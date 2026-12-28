#!/usr/bin/env bash
# The closure readers cost O(1) per step of a loop over the closure (R8), and record what they recorded.
# Rows 1 and 2 (cost.lean): R passes of one accessor over every module of the closure of Init (n1 modules) and of Lean
# (n2 > n1), imported as a compile imports them, with recording on; s = n2 / n1 is the ratio of the reads.
#  1. moduleIdxs[i]!: the time ratio is below 2s (about s when a read costs O(1), about s^2 when each read builds the
#     handles of the whole closure again), and the allocations per read do not grow with the closure (the handles are
#     built once per header and thread, lean_environment_module_idxs).
#  2. moduleData[i]!: the time ratio is below 2s (about s^2 when its recorder compares the whole names array per call).
#  3. The modules question of a module that reads moduleIdxs once, of one that reads moduleIdxs[i]! for every module
#     three times, and of one that reads moduleNames once is one and the same row (recorded once, the first observation
#     kept); a module that reads importAllModules, and one that reads no module list, ask others (the controls that the
#     comparison can differ, and that the row comes from the read).
source ../common.sh
./clean.sh
mkdir -p work
cd work
rc=0
lean --run ../cost.lean "${MODULE_LIST_COST_R_IDXS:-200}" "${MODULE_LIST_COST_R_DATA:-1000}" || rc=1

identity=$(printf '0%.0s' $(seq 64))
# compile MOD: compiles MOD.lean with recording on, its messages to MOD.log
compile() {
  rm -f "$1.olean" "$1.qtrace" "$1.qcontrib"
  LEAN_PATH="$PWD" lean --root=. -o "$1.olean" --qtrace="$1.qtrace" --qcontrib="$1.qcontrib" \
    "--qtrace-identity=$identity" "$1.lean" > "$1.log" 2>&1 || { cat "$1.log"; return 1; }
}
# Row 3: the modules question's rows. These modules read nothing of the closure but what each names.
evalmod() {
  printf 'import Lean\nopen Lean Elab Command\n#eval show CommandElabM Unit from do\n  let env ← getEnv\n%s\n' "$2" \
    > "$1.lean"
}
evalmod once '  logInfo m!"{env.header.moduleIdxs.size}"'
evalmod loop '  let mut acc : Nat := 0
  for _ in [0:3] do
    let mut i := 0
    while i < env.header.moduleIdxs.size do
      acc := acc + (if (env.header.moduleIdxs[i]!).module.isAnonymous then 0 else 1)
      i := i + 1
  logInfo m!"{acc}"'
evalmod names '  logInfo m!"{env.header.moduleNames.size}"'
evalmod importAll '  logInfo m!"{env.header.importAllModules.size}"'
evalmod none '  logInfo m!"{env.mainModule}"'
for m in once loop names importAll none; do compile "$m" || rc=1; done
lean --run ../traces.lean once.qtrace loop.qtrace names.qtrace -- importAll.qtrace none.qtrace || rc=1
exit $rc
