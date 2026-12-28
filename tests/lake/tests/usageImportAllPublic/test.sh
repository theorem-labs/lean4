#!/usr/bin/env bash
source ../common.sh

# A `module` file that imports a `module` file both with `import all` (its private part, which the loader then builds
# its constants from) and through a `public import` chain (so its effective import is exported) reads that module's
# public constants while exporting, as a public signature or an exposed body does: the trace asks
# `resolve <name> @publicConst`, which that module's exported view answers. The writer's answer and the one Lake computes
# from the closure's records must agree (Lake's self-check: no `it gets no store entry`, which r27's stage 2 build logged
# for `resolve Decidable.isTrue @publicConst` in Init.Meta.Defs and `resolve Lean.Name.rec @publicConst` in
# Lake.Util.Name, both of which `import all Init.Prelude`).
#
# `D` does so with the toolchain's Init.Prelude (and the public `import Init` a `module` file has); `C` with the
# workspace's `A`, which it also reaches through `B`'s `public import A`.
./clean.sh
mkdir -p work && cd work
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
export LAKE_CACHE_DIR=

# dumpq MOD: the question lines of `lake usage dump` of MOD's trace
dumpq() {
  local t
  t=$(find .lake -name "$1.qtrace" | head -n 1)
  [ -n "$t" ] || { echo "UNKNOWN: no trace of $1"; return 1; }
  "$LAKE" usage dump "$t" | grep '^question ' || true
}
echo "# TEST: what \`import Lean\` costs a recording compile: peak RSS and time, the median of 5 runs. With"
echo "# BASE_IMPORT_RSS_KB and BASE_IMPORT_MS (another tree's numbers from this row) it fails above 1.03 and 1.10 times"
echo "# them: the header keeps the exported parts' data the loader read, and reads nothing again"
printf 'import Lean\n' > Cost.lean
python3 - "$(command -v lean)" <<'EOF' > cost.txt
import statistics, subprocess, sys
# each compile under a wrapper process of its own, whose RUSAGE_CHILDREN maximum is that compile's peak RSS
wrap = ("import resource,subprocess,sys,time;t=time.monotonic();p=subprocess.run(sys.argv[1:],capture_output=True);"
        "print(p.returncode,resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss,int((time.monotonic()-t)*1000))")
rss, ms = [], []
for k in range(5):
    out = subprocess.run([sys.executable, "-c", wrap, sys.argv[1], "--root=.", "-o", f"cost{k}.olean",
                          f"--qtrace=cost{k}.qtrace", f"--qcontrib=cost{k}.qcontrib", "--qtrace-identity=" + "0" * 64,
                          "Cost.lean"], capture_output=True, text=True).stdout.split()
    if len(out) != 3 or out[0] != "0":
        print("UNKNOWN", out)
        sys.exit(0)
    rss.append(int(out[1]))
    ms.append(int(out[2]))
print(int(statistics.median(rss)), int(statistics.median(ms)))
EOF
read -r rss_kb t_ms < cost.txt
echo "import Lean, recording: peak RSS $rss_kb KiB, time $t_ms ms (medians of 5)"
test_exp "$rss_kb" != UNKNOWN
if [ -n "${BASE_IMPORT_RSS_KB:-}" ]; then
  test_exp "$(python3 -c "print(int($rss_kb <= 1.03 * $BASE_IMPORT_RSS_KB))")" = 1
  test_exp "$(python3 -c "print(int($t_ms <= 1.10 * $BASE_IMPORT_MS))")" = 1
fi

printf 'name = "test"\ndefaultTargets = ["C", "D"]\n' > lakefile.toml
for l in A B C D; do printf '[[lean_lib]]\nname = "%s"\n' "$l" >> lakefile.toml; done
printf 'module\n\npublic inductive A.T where\n  | mk\n\npublic def A.f : Nat := 1\n' > A.lean
printf 'module\n\npublic import A\n' > B.lean
printf 'module\n\nimport all Init.Prelude\n\n@[expose] public def d : Decidable True := Decidable.isTrue trivial\n\n@[expose] public noncomputable def dn (n : Lean.Name) : Nat :=\n  Lean.Name.rec (motive := fun _ => Nat) 0 (fun _ _ k => k + 1) (fun _ _ k => k + 1) n\n\n@[expose] public def dk : Subtype (fun n : Nat => n = n) := ⟨0, congrArg id rfl⟩\n\ndef dp : Subtype (fun n : Nat => n = n) := ⟨0, congrArg id rfl⟩\n' > D.lean
printf 'module\n\nimport all A\npublic import B\n\n@[expose] public def c : A.T := A.T.mk\n\n@[expose] public def cf : Nat := A.f\n' > C.lean

echo "# TEST: the writer's answers agree with the records' for publicConst reads through an import-all module"
lake_out build -v C D || true
for m in C D; do
  dumpq "$m" > "$m.q"
  echo "$m's questions of the import-all module's names:"
  grep -E ' (A\.T|A\.T\.mk|A\.f|Decidable|Decidable\.isTrue|Lean\.Name\.rec|congrArg) ' "$m.q" | grep -E '^question [0-9]+: (const|resolve) ' || true
done
# the controls: the traces ask the reads this test is about
match_text 'resolve Decidable.isTrue @publicConst' D.q
match_text 'resolve A.T.mk @publicConst' C.q
no_match_text 'it gets no store entry' produced.out

echo "# TEST: D's publicConst answer is Init.Prelude's exported part's: the theorem congrArg, which that part holds as an"
echo "# axiom, has another signature there than through the private part (D's private def dp), and neither is absent. Only a"
echo "# read of its value or proof asks for more than the signature"
pub=$(grep -F 'const congrArg sig @publicConst [publicConst] = ' D.q | sed 's/.* = //; s/ classes.*//')
priv=$(grep -F 'const congrArg sig [privateConst] = ' D.q | sed 's/.* = //; s/ classes.*//')
echo "publicConst: '$pub', privateConst: '$priv'"
test_exp -n "$pub"
test_exp -n "$priv"
test_exp "$pub" != absent
test_exp "$priv" != absent
test_exp "$pub" != "$priv"
