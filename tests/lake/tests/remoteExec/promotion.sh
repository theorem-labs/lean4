# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A and I finish locally. W brings the service back during its own local compile,
# so M's service request has to promote A, I and W instead of reusing their local files.
make_promotion() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! A dependency with intentionally different local and service outputs. -/
elab "promotionValue" : term => do
  let localBuild ← IO.getEnv "FAKE_DOWN_FILE"
  return Lean.mkNatLit (if localBuild.isSome then 1 else 2)
def a : Nat := promotionValue
LEAN
  cat > "$1/T/I.lean" <<'LEAN'
import T.A
/-! Its input and its output change when `A` is promoted. -/
elab "reduceA" : term => do
  let value ← Lean.Meta.whnf (Lean.mkConst ``a)
  return value
def i : Nat := reduceA
LEAN
  cat > "$1/T/W.lean" <<'LEAN'
import T.I
/-! Finish the outage only after `I` has compiled locally, then wait for a successful probe. -/
#eval show IO Unit from do
  let some down ← IO.getEnv "FAKE_DOWN_FILE" | return
  let down : System.FilePath := down
  if !(← down.pathExists) then return
  let some tree ← IO.getEnv "PROMOTION_TREE" | throw (IO.userError "missing PROMOTION_TREE")
  let some snapshot ← IO.getEnv "PROMOTION_SNAPSHOT" | throw (IO.userError "missing PROMOTION_SNAPSHOT")
  let some log ← IO.getEnv "FAKE_LOG" | throw (IO.userError "missing FAKE_LOG")
  let out := System.FilePath.mk tree / ".lake/build/lib/lean/T"
  if let some link ← IO.getEnv "PROMOTION_HARDLINK" then
    discard <| IO.Process.run {cmd := "ln", args := #[(out / "A.olean").toString, link]}
  for (src, dst) in [("A.olean", "T.A.olean"), ("I.olean", "T.I.olean"),
                     ("I.trace", "I.trace"), ("I.usepack", "I.usepack")] do
    let bytes ← IO.FS.readBinFile (out / src)
    IO.FS.writeBinFile (System.FilePath.mk snapshot / dst) bytes
  IO.FS.removeFile down
  for _ in [0:1200] do
    if ((← IO.FS.readFile log).splitOn "\"reachable\": true").length > 1 then
      -- Let Lake process the hello answer before the importer starts.
      IO.sleep 2000
      return
    IO.sleep 100
  throw (IO.userError "the service did not come back")
def w : Nat := i
LEAN
  cat > "$1/T/M.lean" <<'LEAN'
import T.I
import T.W
/-! The service must compile the importer against the promoted value of `i`. -/
example : i = 2 := rfl
def m : Nat := i + w
LEAN
}
