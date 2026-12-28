#!/usr/bin/env bash
# `lake check` and `lake comparator` use what `lake build` made (LINUX-2693, condition A96). Both set
# `LEAN_ABORT_ON_PANIC` for the processes that they start, so that no panic goes on with a default value. A module's key
# holds that variable, so it reaches the compiles only where the user set it (`Lake.panicGuardVar`). Rows:
#   reuse    after `lake build`, neither command replaces an `.olean` or a trace: in the sandbox, without it, and with the
#            variable set by the user for both
#   keyed    control: with the variable set by the user for the command alone, its build compiles the modules again (so
#            the comparison sees a compile, and the variable is still an input of one)
#   fresh    a compile that the command itself makes does not get the variable: in a tree that no `lake build` saw, a module
#            whose `#eval` panics compiles, as under `lake build`. Control: with the variable from the user it does not
#   passed   in the sandbox, each process that builds, exports or checks gets the variable
#   panics   a checker that panics fails the command; the same program, run without the variable, ends with exit code 0
# The sandbox is `../fake-bwrap.sh`: containers cannot be assumed to have user namespaces.
source ../common.sh

./clean.sh

if [ "$UNAME" != Linux ]; then
  echo "Skipping test: lake check and lake comparator need Linux namespaces"
  exit 0
fi

unset LEAN_ABORT_ON_PANIC
W=$PWD/work
mkdir -p "$W"
rows=0 bad=0
row() {  # row NAME WHAT CMD...: one row, green if CMD succeeds
  local name=$1 what=$2; shift 2
  rows=$((rows + 1))
  if "$@"; then echo "ROW $name ok: $what"; else echo "ROW $name BAD: $what"; bad=$((bad + 1)); fi
}

# Every sandboxed command with its environment, one line for each, then the stand-in
cat > "$W/bwrap.sh" <<EOF
#!/usr/bin/env bash
printf '%s\n' "\$*" >> "$W/bwrap.log"
exec "$PWD/../fake-bwrap.sh" "\$@"
EOF
chmod +x "$W/bwrap.sh"
export COMPARATOR_BWRAP="$W/bwrap.sh"

# check: `lake check` reads all that is in scope, so both modules keep `Init` out of it (as in `check-audit`)
check_tree() {
  mkdir -p "$1/Checked"
  printf 'name = "checked"\ndefaultTargets = ["Checked"]\n\n[[lean_lib]]\nname = "Checked"\n' > "$1/lakefile.toml"
  printf 'prelude\nimport Init.Data.Nat.Basic\n\ntheorem comm (n m : Nat) : n + m = m + n := Nat.add_comm n m\n' \
    > "$1/Checked/Dep.lean"
  printf 'prelude\nimport Checked.Dep\n\ntheorem comm2 (n : Nat) : n + 1 = 1 + n := comm n 1\n' > "$1/Checked.lean"
}
# compare: a challenge and its solution
compare_tree() {
  mkdir -p "$1"
  printf 'name = "compared"\n\n[[lean_lib]]\nname = "Solution"\n\n[[lean_lib]]\nname = "Challenge"\n' > "$1/lakefile.toml"
  printf 'theorem foo : 17 + 17 = 34 := sorry\n' > "$1/Challenge.lean"
  printf 'theorem foo : 17 + 17 = 34 := rfl\n' > "$1/Solution.lean"
  config "$1" '{}'
}
config() {  # config TREE KERNELS: the comparator's configuration, with the external checkers KERNELS
  printf '{"challenge_module": "Challenge", "solution_module": "Solution", "theorem_names": ["foo"],
 "definition_names": [], "permitted_axioms": ["propext", "Quot.sound", "Classical.choice"],
 "enable_nanoda": false, "external_kernels": %s}\n' "$2" > "$1/config.json"
}

judge() {  # judge KIND TREE LOG FLAG...: the command of KIND in TREE, its output in LOG
  local kind=$1 tree=$2 log=$3; shift 3
  case $kind in
    check) (cd "$tree" && "$LAKE" check "$@") > "$log" 2>&1 ;;
    compare) (cd "$tree" && "$LAKE" comparator --config config.json "$@") > "$log" 2>&1 ;;
  esac
}
targets() { if [ "$1" = check ]; then echo Checked; else echo Challenge Solution; fi; }
state() {  # state TREE: each `.olean` as a file system object, and each trace's text
  (cd "$1/.lake/build/lib/lean" && find . -name '*.olean' -printf '%P %i %T@ %s\n' && find . -name '*.trace' -exec sha256sum {} +) | sort
}
# reused TREE LOG BEFORE: the command said yes, and the tree has the two modules as they were. A tree without them would
# compare nothing with nothing.
reused() {
  [ "$(grep -c '\.olean ' <<< "$3")" = 2 ] && [ "$(grep -c '\.trace$' <<< "$3")" = 2 ] || { echo "UNKNOWN: not two built modules in $1:"; echo "$3"; return 1; }
  diff <(echo "$3") <(state "$1") || { cat "$2"; return 1; }
}
accepted() { grep -q 'Lean default kernel accepts the solution' "$1" || { cat "$1"; return 1; }; }

# reuse
for kind in check compare; do
  for mode in sandbox no-sandbox; do
    for user in unset set; do
      name=$kind-$mode-$user tree=$W/$kind-$mode-$user log=$W/$kind-$mode-$user.log
      "${kind}_tree" "$tree"
      flags=(); if [ $mode = no-sandbox ]; then flags=(--inadvisably-no-sandbox); fi
      if [ $user = set ]; then export LEAN_ABORT_ON_PANIC=1; fi
      # shellcheck disable=SC2046
      (cd "$tree" && "$LAKE" build $(targets $kind)) > "$W/$name-build.log" 2>&1 || { cat "$W/$name-build.log"; exit 1; }
      before=$(state "$tree")
      row "reuse-$name" "the command accepts the project" judge $kind "$tree" "$log" ${flags[@]+"${flags[@]}"}
      unset LEAN_ABORT_ON_PANIC
      row "reuse-$name" "Lean's kernel had the last word" accepted "$log"
      row "reuse-$name" "both modules are those of the build" reused "$tree" "$log" "$before"
    done
  done
done

# keyed
recompiled() {  # recompiled TREE BEFORE: no trace and no `.olean` of the build is left
  local now; now=$(state "$1")
  [ "$(comm -12 <(echo "$2") <(echo "$now") | grep -c .)" = 0 ] && [ "$(grep -c '\.trace$' <<< "$now")" = 2 ] ||
    { echo "before:"; echo "$2"; echo "now:"; echo "$now"; return 1; }
}
for kind in check compare; do
  tree=$W/keyed-$kind
  "${kind}_tree" "$tree"
  # shellcheck disable=SC2046
  (cd "$tree" && "$LAKE" build $(targets $kind)) > "$tree.build.log" 2>&1 || { cat "$tree.build.log"; exit 1; }
  before=$(state "$tree")
  LEAN_ABORT_ON_PANIC=1 judge $kind "$tree" "$tree.log" || { cat "$tree.log"; exit 1; }
  row "keyed-$kind" "with the variable from the user, both modules compile again" recompiled "$tree" "$before"
done

# fresh
for mode in sandbox no-sandbox; do
  flags=(); if [ $mode = no-sandbox ]; then flags=(--inadvisably-no-sandbox); fi
  for user in unset set; do
    tree=$W/fresh-$mode-$user
    compare_tree "$tree"
    printf '#eval (panic! "the compile panics" : Nat)\n' >> "$tree/Solution.lean"
    # The command wants a manifest, which it cannot write in the sandbox. This makes one and builds nothing
    (cd "$tree" && "$LAKE" resolve-deps) > "$tree-deps.log" 2>&1 || { cat "$tree-deps.log"; exit 1; }
    if [ ! -e "$tree/lake-manifest.json" ] || [ -n "$(find "$tree" -name '*.olean' -path '*/lib/lean/*')" ]; then
      echo "FAILURE: UNKNOWN: $tree has no manifest, or a built module"; exit 1
    fi
  done
  row "fresh-$mode" "a module that panics compiles in the command's own build" \
    judge compare "$W/fresh-$mode-unset" "$W/fresh-$mode-unset.log" ${flags[@]+"${flags[@]}"}
  stopped() {  # the user's variable stops that compile, which names the panic
    ! LEAN_ABORT_ON_PANIC=1 judge compare "$1" "$1.log" ${flags[@]+"${flags[@]}"} && grep -q 'the compile panics' "$1.log" ||
      { cat "$1.log"; return 1; }
  }
  row "fresh-$mode" "with the variable from the user that compile fails" stopped "$W/fresh-$mode-set"
done

# passed: the sandboxed commands of all rows above
passed() {  # passed PATTERN: every call that ends with a command of PATTERN has the variable, and there is one
  local calls; calls=$(grep -E -- "$1" "$W/bwrap.log" || true)
  [ -n "$calls" ] || { echo "UNKNOWN: no sandboxed call matches $1:"; cat "$W/bwrap.log"; return 1; }
  ! grep -v -- '--setenv LEAN_ABORT_ON_PANIC 1 ' <<< "$calls"
}
row passed "the build and export of lake check" passed ' -- [^ ]*lake[^ ]* check$'
row passed "the build of lake comparator" passed ' -- [^ ]*lake[^ ]* build '
row passed "the exporter" passed ' -- [^ ]*leanexport'
row passed "Lean's kernel" passed ' -- [^ ]*leanchecker'

# panics
printf 'def main (_ : List String) : IO Unit := IO.println (panic! "the checker panics" : Nat)\n' > "$W/Panics.lean"
goes_on() { "$1" --run "$W/Panics.lean" > "$W/goes-on.log" 2>&1 && grep -q 'the checker panics' "$W/goes-on.log" || { cat "$W/goes-on.log"; return 1; }; }
row panics "without the variable the checker panics and ends with exit code 0" goes_on lean
for mode in sandbox no-sandbox; do
  tree=$W/panics-$mode log=$W/panics-$mode.log
  compare_tree "$tree"
  config "$tree" "{\"panics\": [\"lean\", \"--run\", \"$W/Panics.lean\"]}"
  (cd "$tree" && "$LAKE" build Challenge Solution) > "$tree-build.log" 2>&1 || { cat "$tree-build.log"; exit 1; }
  flags=(); if [ $mode = no-sandbox ]; then flags=(--inadvisably-no-sandbox); fi
  refused() { ! judge compare "$tree" "$log" ${flags[@]+"${flags[@]}"} && grep -q 'panics kernel rejected the solution' "$log" || { cat "$log"; return 1; }; }
  row "panics-$mode" "a checker that panics fails the command" refused
done

echo "$rows rows, $bad bad"
[ "$rows" = 37 ] || { echo "FAILURE: UNKNOWN: $rows rows ran, not 37"; exit 1; }
[ "$bad" = 0 ] || { echo "FAILURE: a row above is BAD"; exit 1; }
rm -rf work
