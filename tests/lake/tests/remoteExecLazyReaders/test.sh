#!/usr/bin/env bash
source ../common.sh
./clean.sh
# The untraced-retrace row's fixture calls Lake's own functions, so it runs as the test lakefile's `untracedRetrace`
# executable, which links Lake.
UNTRACED_RETRACE=$("$LAKE" -d ../.. query untracedRetrace)
source ../remoteExec/lazy.sh

# Each row notes the facet of facets.txt that it runs. A row that this toolchain cannot run notes its facet and why in
# facet-not-run instead. The check after the rows prints those notes and fails on a listed facet that has neither.
row() { echo "$1" >> "$W/facet-rows"; }
not_run() { echo "$1: $2" >> "$W/facet-not-run"; }
no_bitcode='the toolchain makes no bitcode (the eager seed has no ir/M.bc)'

# Check the built-in reader inventory in both directions before running the readers.
new_chain inventory
cp inventory.lean "$W/inventory/"
lake_at facets "$W/inventory" env lean --run inventory.lean
cut -d ' ' -f 1,2 facets.txt | grep -v '^#' | sort > "$W/expected-facets"
sort "$W/facets.stdout" > "$W/actual-facets"
test_cmd diff -u "$W/expected-facets" "$W/actual-facets"

help_commands() {
  "$PYTHON" -c 'import re, sys
prefix = sys.argv[1]
listing = False
for line in sys.stdin:
    if re.fullmatch(r"(?:STAGING )?COMMANDS:\s*", line): listing = True
    elif line.strip() and not line.startswith(" "): listing = False
    elif listing and line.strip(): print(prefix + line.split()[0])' "$1"
}
{
  "$LAKE" help | help_commands ''
  "$LAKE" cache help | help_commands cache:
  "$LAKE" help script | help_commands script:
  for name in query-kind upgrade resolve-deps setup-file exec reservoir-config version-tags self-check help cache:help script:help; do
    if [ "$name" != help ]; then
      args=()
      IFS=: read -r -a args <<< "$name"
      lake_at "dispatch-$name" "$W/inventory" "${args[@]}" >&2 || true
      no_match_text "unknown command" "$W/dispatch-$name.stderr" >&2
    fi
    printf '%s\n' "$name"
  done
} | sort -u > "$W/actual-commands"
# `help` is also invoked above to obtain the top-level listing.
grep -v '^#' commands.txt | cut -d ' ' -f 1 | sort > "$W/expected-commands"
test_cmd diff -u "$W/expected-commands" "$W/actual-commands"
# Each command's mode: `reader` when it reads a held output and the old Lake starts no build for it (the reader matrix,
# ../remoteExecLazyReaderMatrix, runs these rows), `build` when the old Lake builds for it, `none` when it reads no held
# output.
grep -v '^#' commands.txt | while read -r command reads mode extra; do
  [[ -z $extra && $mode =~ ^(reader|build|none)$ ]] || echo "$command"
done > "$W/commands-without-mode"
test_cmd_eq '' cat "$W/commands-without-mode"

seed_chain
fresh_chain held
export LAKE_REMOTE_EXEC_LAZY=1
clone_held() {
  cp -r "$W/${2:-held}" "$W/$1"
  export LAKE_CACHE_DIR="$W/$1-cache"
}
assert_imports() {
  test_cmd_eq '' requests "$1" run
  test_cmd_eq $'lib/lean/T/A.olean\nlib/lean/T/B.olean' materialized "$1"
  files_match "$W/seed" "$W/$1" "${imports[@]}"
  held_only "$W/$1" T.A olean
  held_only "$W/$1" T.B olean
  held_only "$W/$1" T.C
}

# E-1: an unlisted by-path read can work even before any build in this invocation.
clone_held env-read
LAKE_REMOTE_EXEC_LAZY=0 service_at env-eager "$W/seed" env lean T/C.lean
service_at env-read "$W/env-read" env lean T/C.lean
match_command env-eager "$W/seed" env-read "$W/env-read"
assert_imports env-read

# Invocations of env with no existing Lean source argument do not need the service.
clone_held env-no-file
service_at env-no-file "$W/env-no-file" env printf '%s\n' missing.lean
test_cmd_eq '' requests env-no-file
held_only "$W/env-no-file" T.A

# E-2/E-3: use the editor's header input, both with and without --no-build --no-cache.
for mode in setup setup-no-build; do
  args=()
  if [ "$mode" = setup-no-build ]; then args=(--no-build --no-cache); fi
  clone_held "$mode"
  LAKE_REMOTE_EXEC_LAZY=0 service_at "$mode-eager" "$W/seed" setup-file T/C.lean - "${args[@]}" <<< "$C_HEADER"
  service_at "$mode" "$W/$mode" setup-file T/C.lean - "${args[@]}" <<< "$C_HEADER"
  match_command "$mode-eager" "$W/seed" "$mode" "$W/$mode"
  assert_imports "$mode"
  lazy_check setup-paths "$W/$mode.stdout" "$W/$mode"
done

clone_held lean-read
LAKE_REMOTE_EXEC_LAZY=0 service_at lean-eager "$W/seed" lean T/C.lean
service_at lean-read "$W/lean-read" lean T/C.lean
match_command lean-eager "$W/seed" lean-read "$W/lean-read"
assert_imports lean-read

clone_held lint
LAKE_REMOTE_EXEC_LAZY=0 service_at lint-eager "$W/seed" lint --builtin-only T.C
service_at lint "$W/lint" lint --builtin-only T.C
match_command lint-eager "$W/seed" lint "$W/lint"
test_cmd_eq '' requests lint run
test_cmd_eq $'lib/lean/T/A.olean\nlib/lean/T/B.olean\nlib/lean/T/C.olean' materialized lint
files_match "$W/seed" "$W/lint" "${imports[@]}" T.C:olean
for mod in "${chain[@]}"; do held_only "$W/lint" "$mod" olean; done

# Shake accepts only module-system sources. It loads the root and its imports.
for mode in 0 1; do
  tree="$W/shake-$mode"
  make_records "$tree"
  printf '\n[[lean_lib]]\nname = "ShakeRoot"\n' >> "$tree/lakefile.toml"
  printf 'module\nimport M\n/-! A module for Shake to inspect. -/\npublic def root : Nat := m\n' > "$tree/ShakeRoot.lean"
  export LAKE_CACHE_DIR="$W/shake-$mode-cache"
  LAKE_REMOTE_EXEC_LAZY=$mode remote_build "shake-seed-$mode" "$tree" ShakeRoot:elabArts
  LAKE_REMOTE_EXEC_LAZY=$mode service_at "shake-$mode" "$tree" shake --force ShakeRoot
done
match_command shake-0 "$W/shake-0" shake-1 "$W/shake-1"
test_cmd_eq '' requests shake-1 run
shake_parts=("${module_imports[@]}" ShakeRoot:olean ShakeRoot:olean.server ShakeRoot:olean.private ShakeRoot:ir.sig ShakeRoot:ir)
files_match "$W/shake-0" "$W/shake-1" "${shake_parts[@]}"
for mod in M ShakeRoot; do held_only "$W/shake-1" "$mod" olean olean.server olean.private ir.sig ir; done

make_records "$W/facet-seed"
make_records "$W/facet-held"
LAKE_REMOTE_EXEC_LAZY=0 remote_build facet-seed "$W/facet-seed" M:elabArts P:elabArts
remote_build facet-held "$W/facet-held" M:elabArts P:elabArts

# A compiled module outside the workspace imports a held workspace root. A second
# copy of that root on LEAN_PATH must not take precedence over the held copy.
external="$W/external-lean"
mkdir "$external"
cat > "$external/ReaderExternal.lean" <<'LEAN'
module
public import M
/-! A module compiled outside Lake that uses a workspace import. -/
public def externalValue : Nat := m
LEAN
printf 'module\npublic def m : Nat := 17\n' > "$external/M.lean"
(
  cd "$external"
  LEAN_PATH="$W/facet-seed/.lake/build/lib/lean" test_cmd lean -o ReaderExternal.olean ReaderExternal.lean
  test_cmd lean -o M.olean M.lean
)
for command in env shake; do
  label="$command-external"
  clone_held "$label" facet-held
  tree="$W/$label"
  if [ "$command" = env ]; then
    printf 'module\nimport ReaderExternal\n#check externalValue\n' > "$tree/Read.lean"
    LEAN_PATH="$external" service_at "$label" "$tree" env lean Read.lean
    match_text 'externalValue : Nat' "$W/$label.stdout"
  else
    LEAN_PATH="$external" LEAN_SRC_PATH="$external" \
      service_at "$label" "$tree" shake --force --keep-public ReaderExternal
  fi
  test_cmd_eq '' requests "$label" run
  test_cmd_eq $'lib/lean/M.ir\nlib/lean/M.ir.sig\nlib/lean/M.olean\nlib/lean/M.olean.private\nlib/lean/M.olean.server' \
    materialized "$label"
  files_match "$W/facet-seed" "$tree" "${module_imports[@]}"
  held_only "$W/$label" M olean olean.server olean.private ir.sig ir
  held_only "$W/$label" P
done
test_cmd rm -f "$W/shake-external/.lake/build.lock"
LAKE_KEPT_CHECKER=true LEAN_PATH="$external" LEAN_SRC_PATH="$external" \
  service_at shake-no-fetch "$W/shake-external" shake --force --keep-public ReaderExternal
test_cmd_eq '' requests shake-no-fetch
test_exp ! -e "$W/shake-external/.lake/build.lock"

# Public file facets of build and query must write only the file the caller requested.
while read -r kind facet reader; do
  [[ $kind = module && ( $reader = file || $reader = bitcode ) ]] || continue
  if [[ $reader = bitcode && ! -f "$W/facet-seed/.lake/build/ir/M.bc" ]]; then
    not_run "$facet" "$no_bitcode"
    continue
  fi
  row "$facet"
  ext=${facet#module.}
  dir=lib/lean
  if [[ $ext = c || $ext = bc ]]; then dir=ir; fi
  for command in build query; do
    label="$command-$ext"
    clone_held "$label" facet-held
    LAKE_REMOTE_EXEC_LAZY=0 service_at "$label-eager" "$W/facet-seed" "$command" "+M:$ext"
    service_at "$label" "$W/$label" "$command" "+M:$ext"
    if [ "$command" = query ]; then match_command "$label-eager" "$W/facet-seed" "$label" "$W/$label"; fi
    test_cmd_eq '' requests "$label" run
    test_cmd_eq "$dir/M.$ext" materialized "$label"
    held_only "$W/$label" M "$ext"
    held_only "$W/$label" P
    files_match "$W/facet-seed" "$W/$label" "M:$ext"
  done
done < facets.txt

# An editor outside the package can import a module-system module's full set of artifacts.
for mode in 0 1; do
  if [ "$mode" = 0 ]; then tree="$W/facet-seed"; else clone_held setup-module facet-held; tree="$W/setup-module"; fi
  cat > "$tree/Read.lean" <<'LEAN'
module
import all M
/-! An external editor file whose import is held by the service. -/
example : m = 2 := rfl
LEAN
  LAKE_REMOTE_EXEC_LAZY=$mode service_at "setup-module-$mode" "$tree" setup-file Read.lean --no-build --no-cache
done
match_command setup-module-0 "$W/facet-seed" setup-module-1 "$W/setup-module"
test_cmd_eq $'lib/lean/M.ir\nlib/lean/M.ir.sig\nlib/lean/M.olean\nlib/lean/M.olean.private\nlib/lean/M.olean.server' \
  materialized setup-module-1
test_cmd_eq '' requests setup-module-1 run
files_match "$W/facet-seed" "$W/setup-module" "${module_imports[@]}"
held_only "$W/setup-module" M olean olean.server olean.private ir.sig ir
held_only "$W/setup-module" P

# A records tree with N, a module-system importer of M, and an editor file that imports both.
make_importer_tree() {
  make_records "$1"
  printf '\n[[lean_lib]]\nname = "N"\n' >> "$1/lakefile.toml"
  printf 'module\npublic import M\n/-! A module-system importer of `M`. -/\npublic def n : Nat := m + 1\n' > "$1/N.lean"
  cat > "$1/Read.lean" <<'LEAN'
module
import all M
import all N
/-! An editor file that imports `M` and `N`. -/
example : m = 2 := rfl
example : n = 3 := rfl
LEAN
}

# With the usage cutoff on, a source sent by path leaves a result with no trace to name its
# record, so lazy mode writes all of its outputs: a later command can import it.
(
  label=untraced-by-path
  tree="$W/$label"
  export LAKE_USAGE_CUTOFF=1 FAKE_INLINE_SOURCE_PATH=0 LAKE_CACHE_DIR="$tree-cache"
  make_importer_tree "$tree"
  remote_build "$label" "$tree" M:elabArts N:elabArts
  lazy_check untraced "$W/$label.requests" "$FAKE_CAS" "$tree" M N
  service_at "$label-env" "$tree" env lean Read.lean
  test_cmd_eq '' requests "$label-env" run materialize
)

# A result whose inputs Lake could not retrace is untraced in the same way. The fixture builds N with Lake's build path
# and, after the service ran N's action and before it answers, publishes a promotion of M that names no
# `.olean.server`: N's retrace then cannot make M's export info again.
(
  label=untraced-retrace
  tree="$W/$label"
  export LAKE_USAGE_CUTOFF=1 LAKE_CACHE_DIR="$tree-cache"
  make_importer_tree "$tree"
  echo '$' "$UNTRACED_RETRACE" "$tree"
  LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$label.requests" LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl" \
    FAKE_ANSWER_BARRIER="$W/$label.barrier" FAKE_ANSWER_BARRIER_TARGET=N \
    "$UNTRACED_RETRACE" "$tree" > "$W/$label.out" 2>&1 || { cat "$W/$label.out"; exit 1; }
  cat "$W/$label.out"
  match_text 'N: not tracing its service outputs: M:' "$W/$label.out"
  lazy_check untraced "$W/$label.requests" "$FAKE_CAS" "$tree" N
  test_exp -f "$tree/.lake/build/lib/lean/M.trace"
  service_at "$label-env" "$tree" env lean Read.lean
  test_cmd_eq '' requests "$label-env" run
  no_match_pat '^lib/lean/N\.' <(materialized "$label-env")
)

# The postponed IR compiler is local. It reads P's own olean and creates the IR and C outputs.
while read -r kind facet reader; do
  [[ $kind = module && $reader = ir-step ]] || continue
  row "$facet"
  ext=${facet#module.}
  label="postponed-$ext"
  clone_held "$label" facet-held
  LAKE_REMOTE_EXEC_LAZY=0 service_at "$label-eager" "$W/facet-seed" build "+P:$ext"
  service_at "$label" "$W/$label" build "+P:$ext"
  match_text lib/lean/P.olean <(materialized "$label")
  test_cmd_eq '' requests "$label" run
  files_match "$W/facet-seed" "$W/$label" P:ir P:ir.sig P:c
  held_only "$W/$label" M
done < facets.txt

# Source, metadata and dependency facets can replay the build graph without fetching any module bytes.
while read -r kind facet reader; do
  [[ $kind = module && ( $reader = metadata || $reader = dependencies ) ]] || continue
  row "$facet"
  target="+T.C:${facet#module.}"
  label="query-${facet#module.}"
  clone_held "$label"
  service_at "$label" "$W/$label" query "$target"
  test_cmd_eq '' requests "$label" run materialize
  for mod in "${chain[@]}"; do held_only "$W/$label" "$mod"; done
done < facets.txt

# The archive facet and lake pack read the outputs they put in an archive.
while read -r kind facet reader; do
  [[ $kind = module && $reader = archive ]] || continue
  row "$facet"
  ext=${facet#module.}
  for command in build query; do
    label="$command-$ext"
    clone_held "$label" facet-held
    service_at "$label" "$W/$label" "$command" "+M:$ext"
    lazy_check all-fetched "$W/$label.requests" "$W/$label" M
    test_exp -f "$W/$label/.lake/build/ir/M.$ext"
    held_only "$W/$label" P
  done
done < facets.txt
clone_held pack
# Creating a real directory symlink from the shell is portable on Unix.
if [ "$OS" != Windows_NT ]; then
  test_cmd ln -s . "$W/pack/.lake/build/lib/lean/loop"
fi
LAKE_KEPT_CHECKER=true LAKE_REMOTE_EXEC_LAZY=0 service_at pack-eager "$W/seed" pack "$W/eager.tar.gz"
test_cmd_eq '' requests pack-eager
service_at pack "$W/pack" pack "$W/lazy.tar.gz"
lazy_check all-fetched "$W/pack.requests" "$W/pack" "${chain[@]}"
lazy_check same-outputs "$W/seed" "$W/pack" "${chain[@]}"
mkdir "$W/eager-archive" "$W/lazy-archive"
tar -xf "$W/eager.tar.gz" -C "$W/eager-archive"
tar -xf "$W/lazy.tar.gz" -C "$W/lazy-archive"
if [ "$OS" != Windows_NT ]; then
  test_exp -L "$W/lazy-archive/lib/lean/loop"
  test_cmd rm "$W/lazy-archive/lib/lean/loop"
fi
# Traces list the source path of the tree that built them; all other bytes must match.
for entry in eager:seed lazy:held; do
  for mod in "${chain[@]}"; do
    trace="$W/${entry%:*}-archive/lib/lean/${mod//.//}.trace"
    lazy_check text "$trace" "$W/${entry#*:}" "$LAKE_REMOTE_EXEC_SYSROOT" > "$trace.normalized"
    test_cmd mv "$trace.normalized" "$trace"
  done
done
test_cmd diff -r "$W/eager-archive/lib" "$W/lazy-archive/lib"
clone_held upload
mkdir "$W/bin"
printf '%s\n' '#!/usr/bin/env bash' 'test "$1 $2 $3" = "release upload fixture-tag" && test -s "$4"' > "$W/bin/gh"
chmod +x "$W/bin/gh"
PATH="$W/bin:$PATH" service_at upload "$W/upload" upload fixture-tag
lazy_check all-fetched "$W/upload.requests" "$W/upload" "${chain[@]}"

# The cache commands read an existing mapping, not that module's held service files.
# Copy a map with real archives into a tree whose cache does not contain the archives.
clone_held map-source
LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  service_at map-source "$W/map-source" build T.C -o .lake/outputs.jsonl
clone_held map-missing
cp "$W/map-source/.lake/outputs.jsonl" "$W/map-missing/.lake/outputs.jsonl"
status_is 1 service_at stage-missing "$W/map-missing" cache stage .lake/outputs.jsonl staged
match_text 'artifact not found in cache' "$W/stage-missing.stderr"
(cd "$W/map-missing" && printf '.lake/\n' > .gitignore && init_git)
LAKE_CACHE_KEY=test:test LAKE_CACHE_ARTIFACT_ENDPOINT=http://127.0.0.1:1/artifacts \
  LAKE_CACHE_REVISION_ENDPOINT=http://127.0.0.1:1/revisions \
  status_is 1 service_at put-missing "$W/map-missing" cache put .lake/outputs.jsonl --scope=fixture
match_text 'artifact not found in cache' "$W/put-missing.stderr"
for label in stage-missing put-missing; do test_cmd_eq '' requests "$label" run materialize; done
for mod in "${chain[@]}"; do held_only "$W/map-missing" "$mod"; done

# Native C compilation takes the input by digest on the service. On local fallback it
# fetches just the C input. Alias facets use the same paths as the explicit object facets.
export LAKE_REMOTE_EXEC_CC="$(command -v cc)"
if command -v ld.lld >/dev/null; then
  export LAKE_REMOTE_EXEC_PATH="$(dirname "$(command -v ld.lld)"):/usr/bin:/bin"
fi
while read -r kind facet reader; do
  [[ $kind = module && $reader = native ]] || continue
  row "$facet"
  ext=${facet#module.}
  label="native-$ext"
  clone_held "$label"
  service_at "$label" "$W/$label" query "+T.A:$ext"
  c_target=T.A:c.o.export
  if [[ $ext = *.noexport || ( $OS = Windows_NT && ( $ext = c.o || $ext = o || $ext = linkInfoNoExport ) ) ]]; then
    c_target=T.A:c.o.noexport
  fi
  lazy_check by-digest "$W/$label.requests" "$W/$label" "$c_target" T.A c
  held_only "$W/$label" T.A
  held_only "$W/$label" T.B
  held_only "$W/$label" T.C
done < facets.txt
clone_held native-local
FAKE_UNAVAILABLE_TARGET=T.A:c.o.export LAKE_REMOTE_EXEC_FALLBACK=local \
  service_at native-local "$W/native-local" build +T.A:c.o.export
test_cmd_eq 'ir/T/A.c' materialized native-local
files_match "$W/seed" "$W/native-local" T.A:c
held_only "$W/native-local" T.A c
while read -r kind facet reader; do
  [[ $kind = module && $reader = bitcode-native ]] || continue
  if [ ! -f "$W/facet-seed/.lake/build/ir/M.bc" ]; then
    not_run "$facet" "$no_bitcode"
    continue
  fi
  row "$facet"
  ext=${facet#module.}
  label="native-$ext"
  clone_held "$label" facet-held
  service_at "$label" "$W/$label" build "+M:$ext"
  test_cmd_eq 'ir/M.bc' materialized "$label"
  files_match "$W/facet-seed" "$W/$label" M:bc
  held_only "$W/$label" M bc
done < facets.txt

# A module in a precompiled library supplies both module and native inputs to its importer.
# Only native outputs need local paths here, not the precompiled module's Lean artifacts.
(
  # This fixture needs Lake's plugin to be under the Lean sysroot.
  with_toolchain precompiled-toolchain
  for mode in 0 1; do
    tree="$W/precompiled-$mode"
    mkdir "$tree"
    cp -r "$REMOTE_FIXTURES/native/." "$tree/"
    chmod -R u+w "$tree"
    LAKE_REMOTE_EXEC_LAZY=$mode LAKE_CACHE_DIR="$W/precompiled-$mode-cache" \
      remote_build "precompiled-$mode" "$tree" Use2 Nat0:shared
  done
)
for mod in Nat0 Nat0.Tac Nat0.Use Use2; do held_only "$W/precompiled-1" "$mod"; done
lazy_check by-digest "$W/precompiled-1.requests" "$W/precompiled-1" Use2 Nat0 olean

# The driver and native library facets need object files, but the resulting executable
# and archives do not consume the held Lean outputs. Run the executable both ways.
clone_held drivers
cat > "$W/drivers/lakefile.toml" <<'TOML'
name = "cutoff"
testDriver = "Driver"
defaultTargets = ["T"]
[[lean_lib]]
name = "T"
[[lean_exe]]
name = "Driver"
TOML
cat > "$W/drivers/T.lean" <<'LEAN'
import T.C
/-! The root of the library used by the facet inventory. -/
LEAN
cat > "$W/drivers/Driver.lean" <<'LEAN'
import T.C
/-! A test driver whose result uses the native build of its imports. -/
def main : IO Unit := IO.println s!"native result: {c}"
LEAN
service_at driver-prime "$W/drivers" build T Driver
for command in exe exec test; do
  args=()
  [ "$command" = test ] || args=(Driver)
  service_at "driver-$command" "$W/drivers" "$command" "${args[@]}"
  match_text 'native result: 3' "$W/driver-$command.stdout"
  test_cmd_eq '' requests "driver-$command" run materialize
done
cp "$HERE/../samply/mock-samply.py" "$W/bin/samply"
chmod +x "$W/bin/samply"
PATH="$W/bin:$PATH" service_at driver-samply "$W/drivers" samply --raw -o profile.json.gz Driver \
  -- --rate 123 -- 'an argument with spaces' --flag
test_exp -s "$W/drivers/profile.json.gz"
test_cmd_eq '' requests driver-samply run materialize
while read -r kind facet reader; do
  name=${facet#*.}
  case $kind in
    lean_lib) target=T ;;
    lean_exe) target=Driver ;;
    package) [ "$reader" != cache ] || continue; target='' ;;
    *) continue ;;
  esac
  row "$facet"
  label="aggregate-$kind-$name"
  service_at "$label" "$W/drivers" query "$target:$name"
  for mod in "${chain[@]}" T Driver; do held_only "$W/drivers" "$mod"; done
done < facets.txt

# Package archive facets use their own transport, not a module's service record.
while read -r kind facet reader; do
  [[ $kind = package && $reader = cache ]] || continue
  row "$facet"
  name=${facet#package.}
  label="aggregate-package-$name"
  clone_held "$label"
  if [ "$name" = autoCache ]; then
    status_is 1 service_at "$label-build" "$W/$label" build ":$name"
    test_cmd_eq '' requests "$label-build" run materialize
  fi
  case $name in
    opt*|autoCache) status=0 ;;
    *) status=1 ;;
  esac
  RESERVOIR_API_URL=http://127.0.0.1:1 status_is "$status" \
    service_at "$label" "$W/$label" query ":$name"
  test_cmd_eq '' requests "$label" run materialize
  for mod in "${chain[@]}"; do held_only "$W/$label" "$mod"; done
done < facets.txt

# Local input and external-library facets do not use module artifacts.
clone_held externals
cp "$REMOTE_FIXTURES/ext/lakefile.lean" "$REMOTE_FIXTURES/ext/ext.c" "$W/externals/"
chmod u+w "$W/externals/lakefile.lean"
cat >> "$W/externals/lakefile.lean" <<'LEAN'

input_file anInput where
  path := "ext.c"

input_dir inputs where
  path := "T"
LEAN
while read -r kind facet _; do
  case $kind in
    extern_lib) target=libleanext ;;
    input_file) target=anInput ;;
    input_dir) target=inputs ;;
    *) continue ;;
  esac
  row "$facet"
  name=${facet#*.}
  label="$kind-$name"
  service_at "$label" "$W/externals" -f lakefile.lean query "$target:$name"
  for mod in "${chain[@]}"; do held_only "$W/externals" "$mod"; done
done < facets.txt

# Every facet that facets.txt lists, and no other, has a row above that ran or a note of why it could not run here.
grep -v '^#' facets.txt | cut -d ' ' -f 2 | sort > "$W/listed-facets"
touch "$W/facet-not-run"
cut -d : -f 1 "$W/facet-not-run" | sort -u - "$W/facet-rows" > "$W/row-facets"
test_cmd diff -u "$W/listed-facets" "$W/row-facets"
sed 's/^/NOT RUN /' "$W/facet-not-run"

# These commands inspect configuration, sources, scripts, or cache metadata,
# not outputs of a module. Each starts with a copy of the held traces.
while read -r command reader _; do
  [ "$reader" = none ] || continue
  label="nonreader-$command"
  clone_held "$label"
  tree="$W/$label"
  status=0
  IFS=: read -r -a args <<< "$command"
  case $command in
    new) args+=(fixture lib.toml --offline) ;;
    init) mkdir "$tree/sample"; args=(-d sample init fixture lib.toml --offline) ;;
    scripts|run|script:*)
      cp "$HERE/../driver/script.lean" "$tree/script.lean"
      chmod u+w "$tree/script.lean"
      printf '\nlean_lib T\n' >> "$tree/script.lean"
      args=(-f script.lean "${args[@]}")
      case $command in
        run|script:run) args+=(driver) ;;
        script:doc) args+=(driver); status=1 ;;
      esac ;;
    unpack) args+=("$W/eager.tar.gz") ;;
    translate-config) args+=(lean translated.lean) ;;
    query-kind) args+=(+T.A:olean) ;;
    check-test|check-lint) status=1 ;;
  esac
  status_is "$status" service_at "$label" "$tree" "${args[@]}"
  test_cmd_eq '' requests "$label" run materialize
done < commands.txt
service_at driver-check-build "$W/drivers" check-build
test_cmd_eq '' requests driver-check-build run materialize

# Other cache metadata operations use the established archive map.
for command in add push unstage get put-staged; do
  label="cache-$command"
  clone_held "$label"
  tree="$W/$label"
  status=0
  args=(cache "$command")
  case $command in
    add) args+=("$W/map-source/.lake/outputs.jsonl") ;;
    unstage)
      mkdir "$tree/staged"
      cp "$W/map-source/.lake/outputs.jsonl" "$tree/staged/outputs.jsonl"
      args+=(staged)
      status=1 ;;
    get) args+=(--scope=fixture --service=not-a-configured-service); status=1 ;;
    put-staged)
      mkdir "$tree/staged"
      cp "$W/map-source/.lake/outputs.jsonl" "$tree/staged/outputs.jsonl"
      args+=(staged --scope=fixture --rev=deadbeef)
      status=1 ;;
  esac
  LAKE_CACHE_KEY=test:test LAKE_CACHE_ARTIFACT_ENDPOINT=http://127.0.0.1:1/artifacts \
    LAKE_CACHE_REVISION_ENDPOINT=http://127.0.0.1:1/revisions \
    status_is "$status" service_at "$label" "$tree" "${args[@]}"
  test_cmd_eq '' requests "$label" run materialize
  for mod in "${chain[@]}"; do held_only "$tree" "$mod"; done
done

# E-4: the real server sees all ileans when it starts, even though its stdin is already closed.
# The wrapper checks the files at process entry, not just after `lake serve` returns.
(
  with_toolchain server-toolchain
  export REAL_LEAN="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean"
  rm "$W/server-toolchain/bin/lean"
  cat > "$W/server-toolchain/bin/lean" <<'SH'
#!/usr/bin/env bash
set -euo pipefail
if [[ ${1:-} = --server ]]; then
  for file in A B C; do
    test -f ".lake/build/lib/lean/T/$file.ilean" || exit 97
  done
fi
exec "$REAL_LEAN" "$@"
SH
  chmod +x "$W/server-toolchain/bin/lean"
  clone_held serve
  LAKE_REMOTE_EXEC_LAZY=0 status_is 1 service_at serve-eager "$W/seed" serve </dev/null
  status_is 1 service_at serve "$W/serve" serve </dev/null
  test_cmd rm -f "$W/serve/.lake/build.lock"
  LAKE_KEPT_CHECKER=true status_is 1 service_at serve-no-fetch "$W/serve" serve </dev/null
  match_text 'Watchdog error' "$W/serve-no-fetch.stderr"
  test_cmd_eq '' requests serve-no-fetch
  test_exp ! -e "$W/serve/.lake/build.lock"
)
match_text 'Watchdog error' "$W/serve.stderr"
match_command serve-eager "$W/seed" serve "$W/serve"
test_cmd_eq '' requests serve run
test_cmd_eq $'lib/lean/T/A.ilean\nlib/lean/T/B.ilean\nlib/lean/T/C.ilean' materialized serve
files_match "$W/seed" "$W/serve" T.A:ilean T.B:ilean T.C:ilean
for mod in "${chain[@]}"; do held_only "$W/serve" "$mod" ilean; done

# S-1/S-2/S-3: the sandbox drops the bridge environment. With no sandbox the
# child replays eagerly, so the exporter sees files without another module run.
if [ "$UNAME" = Linux ]; then
  with_toolchain
  export COMPARATOR_BWRAP="$HERE/../fake-bwrap.sh"
  for command in check comparator; do
    if [ "$command" = check ]; then
      fixture=check-audit args=(check) targets=(Solution) modules=(Solution)
      verdict='Lean default kernel accepts the solution'
    else
      fixture=challenge-def-hole args=(comparator --config config.json) targets=(Challenge Solution) modules=(Challenge Solution)
      verdict='Your solution is okay!'
    fi
    for mode in eager eager-unsandboxed sandbox unsandboxed; do
      label="$command-$mode"
      tree="$W/$label"
      mkdir "$tree"
      cp "$HERE/../$fixture/"*.lean "$HERE/../$fixture/"*.toml "$tree/"
      if [ "$command" = comparator ]; then cp "$HERE/../$fixture/config.json" "$tree/"; fi
      lake_at "$label-manifest" "$tree" resolve-deps
      setting=1
      [[ $mode != eager* ]] || setting=0
      LAKE_REMOTE_EXEC_LAZY=$setting remote_build "$label-build" "$tree" "${targets[@]}"
      [ "$setting" != 1 ] || assert_held "$label-build" "$tree" "${modules[@]}"
      extra=()
      [[ $mode != *unsandboxed ]] || extra=(--inadvisably-no-sandbox)
      LAKE_REMOTE_EXEC_LAZY=$setting service_at "$label" "$tree" "${args[@]}" "${extra[@]}"
      match_text "$verdict" <(cat "$W/$label.stdout" "$W/$label.stderr")
      if [ "$setting" = 1 ]; then
        reference="$W/$command-eager"
        [ "$mode" != unsandboxed ] || reference="$reference-unsandboxed"
        lazy_check sandbox-result "$reference" "$W/$label" "$reference" "$tree" "$LAKE_REMOTE_EXEC_SYSROOT"
        test_cmd_eq '' requests "$label" run
      fi
      if [ "$mode" = sandbox ]; then
        test_cmd_eq '' requests "$label"
        for mod in "${modules[@]}"; do
          match_pat "Built $mod([[:space:]]|$)" <(cat "$W/$label.stdout" "$W/$label.stderr")
          test_exp -f "$tree/.lake/build/lib/lean/$mod.olean"
        done
      elif [ "$mode" = unsandboxed ]; then
        for mod in "${modules[@]}"; do match_text "lib/lean/$mod.olean" <(materialized "$label"); done
        lazy_check same-outputs "$reference" "$tree" "${modules[@]}"
      fi
    done
  done
fi
