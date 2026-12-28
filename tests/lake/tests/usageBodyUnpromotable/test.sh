#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# In service mode, once no promotion of this process can rewrite an importee's records, a binding of its `.usekey`
# keeps the key's path and digest, not its bytes: after the importee's own job built it on the service
# (`Module.fetchRemote`), and after `Module.serviceFor` kept the importee's service outputs for an importer's request.
# With `LAKE_USAGE_CUTOFF_TRACE`, each body read says how its binding holds the body (`UsageImport.body`): `record` for
# the path and digest, `kept` for the bytes.
#
# `T.Z` imports `T.W`, which imports `T.X`, and `T.Z` uses a constant of each. After a build of all three on the
# service, `T.W` changes a constant that `T.Z` does not use. The next build replays `T.X`, compiles `T.W` on the
# service, whose request takes `T.X`'s service outputs (`serviceFor`), and then decides `T.Z`, which reads the bodies of
# `T.W` and `T.X` and keeps its outputs. Both bindings hold their key's path and digest.
make_pkg "$W/tree"
printf '/-! An importee that the second build replays. -/\ndef x : Nat := 1\n' > "$W/tree/T/X.lean"
printf 'import T.X\n/-! An importee that the second build compiles. -/\ndef w1 : Nat := 1\ndef w2 : Nat := x\n' \
  > "$W/tree/T/W.lean"
printf 'import T.W\n/-! A user of a constant of `T.W` and one of `T.X`. -/\ndef z : Nat := w2 + x\n' > "$W/tree/T/Z.lean"
remote_build seed "$W/tree" T.Z
test_cmd_eq $'executed T.W\nexecuted T.X\nexecuted T.Z' remote_results seed

sed_i 's/^def w1 : Nat := 1$/def w1 : Nat := 2/' "$W/tree/T/W.lean"
match_text 'def w1 : Nat := 2' "$W/tree/T/W.lean"
LAKE_USAGE_CUTOFF_TRACE=1 remote_build edit "$W/tree" -v T.Z
test_cmd_eq T.W run_targets edit
test_cmd_eq $'executed T.W\nkept T.Z\nlocal-cache T.X' remote_results edit
match_pat 'usage cutoff: decision T\.Z$' "$W/edit.out"

# key_digest MOD: the `moduleDigest` of the importer in MOD's key, the digest of its body lines
key_digest() {
  usepack_part "$W/tree/$OUT/$1.usepack" k |
    "$PYTHON" -c 'import json, sys; print(json.load(sys.stdin)["importer"]["moduleDigest"])'
}
# body_lines LABEL: each distinct digest and form of the body lines of the build LABEL
body_lines() {
  grep -oE 'usage cutoff: body [0-9a-f]+ [a-z]+$' "$W/$1.out" | cut -d' ' -f4- | sort -u
}
test_cmd_eq "$(printf '%s record\n' "$(key_digest W)" "$(key_digest X)" | sort)" body_lines edit

# Not before `Module.serviceFor`'s promotion has returned: a binding made while the promotion runs keeps the key's
# bytes, since the promotion rewrites the importee's records after it. `T.A` and `T.V`, which uses `a`, are built on
# the service. Then `T.A` gains a constant and compiles locally while the service is down (`FAKE_DOWN_FILE`, fallback
# `local`), so it has no service record. Once the service is back, the target `duringPromotion` (`lakefile.lean`)
# fetches `T.M`, whose request promotes `T.A`; the fake holds that promotion's answer (`FAKE_ANSWER_BARRIER`) while the
# target fetches `T.V`, whose check binds `T.A`'s key and reads its body. Each body line of that build says `kept`.
(
  tree="$W/promo"
  export LAKE_CACHE_DIR="$tree/cache" FAKE_CAS="$tree/cas" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  mkdir -p "$tree/T"
  cat > "$tree/lakefile.lean" <<'LEAN'
import Lake
import Lake.Build.RemoteExec
open Lake DSL

/-! `T.V`'s check runs while the promotion of `T.A` for `T.M`'s request waits for its answer. -/
package promo
lean_lib T

target duringPromotion : Unit := do
  let some a ← findModule? `T.A | error "no T.A"
  let some v ← findModule? `T.V | error "no T.V"
  let some m ← findModule? `T.M | error "no T.M"
  let some down ← IO.getEnv "FAKE_DOWN_FILE" | error "no FAKE_DOWN_FILE"
  let some barrier ← IO.getEnv "FAKE_ANSWER_BARRIER" | error "no FAKE_ANSWER_BARRIER"
  discard (← a.elabArts.fetch).await
  IO.FS.removeFile down
  let mut back := false
  for _ in [0:1200] do
    if (← remoteDecision?) matches some .active then
      back := true
      break
    IO.sleep 100
  unless back do error "the service did not come back"
  let job ← m.elabArts.fetch
  let mut held := false
  for _ in [0:200] do
    if ← System.FilePath.pathExists (System.FilePath.mk (barrier ++ ".ran")) then
      held := true
      break
    IO.sleep 100
  unless held do error "the promotion of T.A did not reach the service"
  discard (← v.elabArts.fetch).await
  IO.FS.writeFile (System.FilePath.mk (barrier ++ ".answer")) ""
  return job.map fun _ => ()
LEAN
  write_a "$tree"
  printf 'import T.A\n/-! A user of `a`, checked while `T.A` is promoted. -/\ndef v : Nat := a\n' > "$tree/T/V.lean"
  printf 'import T.A\n/-! The importer whose request promotes `T.A`. -/\ndef m : Nat := a + 1\n' > "$tree/T/M.lean"
  remote_build promo-seed "$tree" T.V
  test_cmd_eq $'executed T.A\nexecuted T.V' remote_results promo-seed

  unused_edit "$tree"
  touch "$tree/down"
  FAKE_DOWN_FILE="$tree/down" LAKE_REMOTE_EXEC_FALLBACK=local FAKE_ANSWER_BARRIER="$W/promo.barrier" \
    FAKE_ANSWER_BARRIER_TARGET=T.A LAKE_USAGE_CUTOFF_TRACE=1 remote_build promo "$tree" -v duringPromotion
  test_cmd_eq $'T.A\nT.M' run_targets promo
  test_cmd_eq $'executed T.M\nkept T.V\nlocal T.A' remote_results promo
  test_cmd_eq kept eval "body_lines promo | cut -d' ' -f2 | sort -u"
)
