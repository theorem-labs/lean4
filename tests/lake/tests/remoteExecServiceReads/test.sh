#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A compile on the build service is keyed by the rule of a local one (LINUX-2693, layer 1; `ModuleReads.classify`):
# an observation is keyed only if its spelling, normalized lexically against the record's `cwd` (the action's input
# root), is a file Lake handed the action, whose bytes the action's input digests hold; what the compile allocates in
# its output directories is scratch; anything else leaves the module with no key, so the next build in service mode
# sends its request again. Each module of library T is one case, with its
# own classification of what the compiler observed. CASES selects groups:
# groups of rows to run (all by default):
#   undeclared  T.D's formerly out-of-band dependency is now a typed need.
#               Its changed bytes produce a new Action and a known read record.
#   metadata    T.Mt calls `System.FilePath.metadata` on the handed `data/keyed.txt`: no key (NO KEY), else KEPT
#   listing     T.L lists `data`: no key (NO KEY), else KEPT
#   lookup      T.F probes `data/absent.txt`, which is not there: no key (NO KEY), else KEPT
#   handed      (control) T.R reads the handed `data/keyed.txt`: its verdict is known and the second build sends
#               nothing for it (KEPT), else RESENT or NOT KNOWN
#   scratch     (control) T.S writes and reads a file of its own (`IO.FS.withTempFile`): KEPT, else RESENT
#   tmp         T.Tm reads a file at a fixed name under /tmp, made before the first build: NO KEY, else KEPT
#   realpath    T.Rp takes the real path of the handed `data/keyed.txt`: NO KEY, else KEPT
#   create      T.Cr creates `data/made.txt` with `.writeNew` and removes it: NO KEY, else KEPT
#   init        T.In imports T.Ii, whose `initialize` code searches the search path for `Zz.M`: NO KEY, else KEPT
# r4: a tree of its own, with no `needs` (v5's service stages no declared input), whose artifacts are restored into the
# build directory (without the restore, v5's service mode sends T.Q again after the change, so that its control shows
# no stale keep). T.Q prints the size of its import T.Qa's `.olean`, which it reads at
# compile time (seal-red R4). After the first build only T.Qa changes, by a definition that T.Q does not use, and the
# next build runs. Rows:
#   r4          T.Q is sent again and prints the size of T.Qa's new `.olean` (NO KEY); a kept T.Q replays the old
#               size (GAP)
#   r4-cached   the same, in a copy of the tree with a Lake cache of its own, whose first build the fake answers from
#               its action cache, so that T.Q's read record is restored, not compiled (INVALID otherwise)
# renamed: a tree of its own. T.Rn lists a directory it made with `IO.FS.createTempDir` after a writer outside the
# compile renamed an entry into it (the runtime holds the compile between the two): NO KEY, else KEPT
# hook: the hold hook changes a service request only when it is set (SAME, else DIFFERS).
# A no-key row also requires that the module was sent again, that its warning names its path, that the usage store holds
# no entry of it, and that Lake's cache holds nothing of its outputs (else KEYED OR PUBLISHED).
# The script exits 0 when it ran a row, undeclared is NO GAP, the other no-key rows are NO KEY, the controls are KEPT
# and the hook check is SAME.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/typed-needs.sh
# Lake's cache records what it publishes, which the no-key rows check
export LAKE_ARTIFACT_CACHE=true
: "${CASES=main r4 renamed hook}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
results=()

# no_key_published_nothing TREE MOD: the usage store has no entry of T.MOD, and Lake's cache (the store's blobs
# included) holds no file with the bytes of its `.olean`
no_key_published_nothing() {
  local lib="$1/$OUT" f entries
  if [ -d "$(usage_store)/idx" ]; then
    entries=$(usage_entries "$(usage_store)" "T.$2") || { echo "$entries"; return 1; }
    if [ -n "$entries" ]; then echo "ENTRY: the usage store holds entries of T.$2: $entries"; return 1; fi
  fi
  [ -d "$LAKE_CACHE_DIR" ] || return 0
  while IFS= read -r -d '' f; do
    if cmp -s "$f" "$lib/$2.olean"; then echo "PUBLISHED: $f has the bytes of $2.olean"; return 1; fi
  done < <(find "$LAKE_CACHE_DIR" -type f -print0)
}

if want main; then
  TMPFILE=$(mktemp /tmp/lake-remoteExecServiceReads-XXXXXX)
  trap 'rm -f "$TMPFILE"' EXIT
  printf 'tmp\n' > "$TMPFILE"

  tree="$W/svc"
  make_pkg "$tree" svc
  cat >> "$tree/lakefile.toml" <<'TOML'
roots = ["T.Mt", "T.L", "T.F", "T.R", "T.S", "T.Tm", "T.Rp", "T.Cr", "T.In", "T.Ii"]
needs = ["keyed"]

[[input_file]]
name = "keyed"
path = "data/keyed.txt"
text = false

[[input_file]]
name = "declaredInput"
path = "data/input.txt"

[[lean_lib]]
name = "FileReader"
roots = ["T.D"]
needs = ["declaredInput"]
TOML
  mkdir -p "$tree/data"
  printf 'one\n' > "$tree/data/input.txt"
  printf 'keyed\n' > "$tree/data/keyed.txt"
  cat > "$tree/T/D.lean" <<'LEAN'
/-! Reads the bytes of a typed input handed to this action. -/
#eval show IO Unit from do
  IO.println s!"SVC-VALUE: {(← IO.FS.readFile "data/input.txt").trimAscii.copy}"
def svcD : Nat := 1
LEAN
  cat > "$tree/T/Mt.lean" <<'LEAN'
/-! Looks up the metadata of the handed `data/keyed.txt`. -/
#eval show IO Unit from do discard <| System.FilePath.metadata "data/keyed.txt"
def svcMt : Nat := 1
LEAN
  cat > "$tree/T/L.lean" <<'LEAN'
/-! Lists `data`. -/
#eval show IO Unit from do discard <| System.FilePath.readDir "data"
def svcL : Nat := 1
LEAN
  cat > "$tree/T/F.lean" <<'LEAN'
/-! Probes `data/absent.txt`, which is not there. -/
#eval show IO Unit from do discard <| System.FilePath.pathExists "data/absent.txt"
def svcF : Nat := 1
LEAN
  cat > "$tree/T/R.lean" <<'LEAN'
/-! Reads the handed `data/keyed.txt`. -/
#eval show IO Unit from do IO.println s!"SVC-KEYED: {(← IO.FS.readFile "data/keyed.txt").trimAscii.copy}"
def svcR : Nat := 1
LEAN
  cat > "$tree/T/Tm.lean" <<LEAN
/-! Reads a file at a fixed name under /tmp. -/
#eval show IO Unit from do IO.println s!"SVC-TMP: {(← IO.FS.readFile "$TMPFILE").trimAscii.copy}"
def svcTm : Nat := 1
LEAN
  cat > "$tree/T/Rp.lean" <<'LEAN'
/-! Takes the real path of the handed `data/keyed.txt`. -/
#eval show IO Unit from do discard <| IO.FS.realPath "data/keyed.txt"
def svcRp : Nat := 1
LEAN
  cat > "$tree/T/Cr.lean" <<'LEAN'
/-! Creates `data/made.txt` and removes it. -/
#eval show IO Unit from do
  let h ← IO.FS.Handle.mk "data/made.txt" .writeNew
  h.putStr "x"
  h.flush
  IO.FS.removeFile "data/made.txt"
def svcCr : Nat := 1
LEAN
  cat > "$tree/T/Ii.lean" <<'LEAN'
import Lean
/-! Searches the search path for `Zz.M` in its initializer. -/
initialize svcSearch : String ← do
  return toString (← Lean.SearchPath.findModuleWithExt (← Lean.searchPathRef.get) "olean" `Zz.M)
LEAN
  cat > "$tree/T/In.lean" <<'LEAN'
import T.Ii
/-! Loads T.Ii, whose initializer searches. -/
#eval IO.println s!"SVC-INIT: {svcSearch}"
def svcIn : Nat := 1
LEAN
  cat > "$tree/T/S.lean" <<'LEAN'
/-! Writes and reads a file of its own. -/
#eval show IO Unit from do
  IO.FS.withTempFile fun h p => do
    h.putStrLn "scratch"; h.flush
    discard <| IO.FS.readFile p
def svcS : Nat := 1
LEAN

  targets=(T.D T.Mt T.L T.F T.R T.S T.Tm T.Rp T.Cr T.In)
  LAKE_USAGE_FIRST_QUESTIONS=1 remote_build b1 "$tree" "${targets[@]}"  # T.R's entry is looked for
  match_text 'SVC-VALUE: one' "$W/b1.out"
  first_key=$(typed_action b1 "$tree" T.D data/input.txt -src/data/input.txt)
  test_cmd typed_reads "$tree/$OUT/D.reads.json" known
  usage_has_entry "$(usage_store)" T.R
  test_cmd_fails no_key_published_nothing "$tree" R
  printf 'two\n' > "$tree/data/input.txt"
  rc=0
  remote_build b2 "$tree" "${targets[@]}" || rc=$?
  test_exp $rc = 0
  sent=$(run_targets b2 | sort -u | tr '\n' ' ')
  echo "second build sent: $sent"
  was_sent() { case " $sent " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }

  match_text 'SVC-VALUE: two' "$W/b2.out"
  next_key=$(typed_action b2 "$tree" T.D data/input.txt -src/data/input.txt)
  test_exp "$first_key" != "$next_key"
  test_cmd typed_reads "$tree/$OUT/D.reads.json" known
  usage_has_entry "$(usage_store)" T.D
  results+=("undeclared: NO GAP")
  # nokey_row NAME MOD PATH-PART: a no-key row's result (see the header)
  nokey_row() {
    local name=$1 mod=$2 part=$3 m=${2#T.}
    if ! was_sent "$mod"; then results+=("$name: KEPT"); return; fi
    if grep -q "$mod: its compile observed '[^']*$part" "$W/b2.out" && no_key_published_nothing "$tree" "$m"; then
      results+=("$name: NO KEY")
    else results+=("$name: KEYED OR PUBLISHED"); fi
  }
  nokey_row metadata T.Mt data/keyed.txt
  nokey_row listing T.L "data'"
  nokey_row lookup T.F data/absent.txt
  nokey_row tmp T.Tm "$TMPFILE"
  nokey_row realpath T.Rp data/keyed.txt
  nokey_row create T.Cr data/made.txt
  nokey_row init T.In "Zz"
  if was_sent T.R; then results+=("handed: RESENT")
  elif ! grep -q '"known":true' "$tree/$OUT/R.reads.json"; then results+=("handed: NOT KNOWN")
  else results+=("handed: KEPT"); fi
  if was_sent T.S; then results+=("scratch: RESENT"); else results+=("scratch: KEPT"); fi
  for m in D Mt L F R S; do echo "verdict T.$m: $(cat "$tree/$OUT/$m.reads.json" 2>/dev/null)"; done
fi

if want r4; then
  export LAKE_RESTORE_ARTIFACTS=true
  q="$W/svcq"
  make_pkg "$q" svc
  printf '/-! An import that T.Q reads. -/\ndef svcQa : Nat := 1\n' > "$q/T/Qa.lean"
  cat > "$q/T/Q.lean" <<'LEAN'
import Lean
import T.Qa
/-! Reads the `.olean` of its import T.Qa at compile time. -/
open Lean in
#eval show CoreM Unit from do
  -- T.Qa's `.olean` by its name in the action's input root. `LEAN_PATH` and `findOLean`'s search are observations of their
  -- own, which not even the action's key holds: the action would run past the service's action cache (r4-cached)
  let f : System.FilePath := "lib/svc/T/Qa.olean"
  IO.println s!"SVC-R4: {(← IO.FS.readBinFile f).size}"
def svcQ : Nat := svcQa
LEAN
  cp -r "$q" "$W/svcq2"
  qa_edit() { printf '\ndef svcQaUnused : Nat := 0\n' >> "$1/T/Qa.lean"; }
  # r4_row NAME TREE FIRST NEXT: T.Q's row, from the builds FIRST and NEXT of TREE, between which only T.Qa changed
  r4_row() {
    local name=$1 tree=$2 v1 v2 now
    v1=$(grep -oE 'SVC-R4: [0-9]+' "$W/$3.out" | tail -n 1 || true)
    v2=$(grep -oE 'SVC-R4: [0-9]+' "$W/$4.out" | tail -n 1 || true)
    now="SVC-R4: $(wc -c < "$tree/$OUT/Qa.olean")"
    if [ -z "$v1" ] || [ -z "$v2" ] || [ "$v1" = "$now" ]; then
      results+=("$name: INVALID (T.Q printed '$v1' then '$v2'; T.Qa's .olean now gives '$now')")
    elif ! grep -qx T.Q <<< "$(run_targets "$4")"; then
      if [ "$v2" != "$now" ]; then results+=("$name: GAP (T.Q kept, replaying '$v2' where T.Qa now gives '$now')")
      else results+=("$name: KEPT"); fi
    elif [ "$v2" = "$now" ] && grep -q "T.Q: its compile observed '[^']*Qa.olean" "$W/$4.out" &&
        no_key_published_nothing "$tree" Q; then
      results+=("$name: NO KEY")
    else results+=("$name: KEYED OR PUBLISHED"); fi
  }
  remote_build q1 "$q" T.Q
  qa_edit "$q"
  remote_build q2 "$q" T.Q
  r4_row r4 "$q" q1 q2
  # r4-cached: the copy has a Lake cache of its own, so that its first build restores nothing the first tree published
  # and gets every module from the service, which answers it from its action cache
  export LAKE_CACHE_DIR="$W/cache-q2"
  remote_build c1 "$W/svcq2" T.Q
  if ! grep -qE 'remote: ok; [1-9][0-9]* cached \([0-9]+ from manifest\), 0 executed' "$W/c1.out"; then
    results+=("r4-cached: INVALID (the service did not answer every module of the copy's first build from its cache)")
  else
    qa_edit "$W/svcq2"
    remote_build c2 "$W/svcq2" T.Q
    r4_row r4-cached "$W/svcq2" c1 c2
  fi
  export LAKE_CACHE_DIR="$W/cache"
  unset LAKE_RESTORE_ARTIFACTS
fi

if want renamed; then
  # renamed: a tree of its own, with its temporary directories in `rn-tmp` (declared, so the service gets it)
  rn="$W/rn"
  make_pkg "$rn" svc
  mkdir -p "$W/rn-tmp"
  {
    printf '/-! Lists a directory it made after a writer outside the compile renamed an entry into it. -/\n'
    printf '#eval show IO Unit from do\n  let d ← IO.FS.createTempDir\n  IO.FS.writeFile (d / "mine.txt") "m"\n'
    printf '  discard (System.FilePath.pathExists r#"%s/bin/lake-test-hold-svcrn"#)\n' "$LAKE_REMOTE_EXEC_SYSROOT"
    printf '  let names := ((← d.readDir).map (·.fileName)).qsort (· < ·)\n  IO.println s!"SVC-RN: {names.toList}"\n'
    printf 'def svcRn : Nat := 1\n'
  } > "$rn/T/Rn.lean"
  printf 'e' > "$W/rn-entry.txt"
  ( for _ in $(seq 1 3000); do
      if [ -e "$W/rn-gate.waiting" ]; then
        # the compile's own directory, which holds its `mine.txt` (the fake's input roots are under `rn-tmp` too)
        for dd in "$W/rn-tmp"/*/ "$W/rn-tmp"/*/*/; do
          if [ -e "$dd/mine.txt" ]; then mv "$W/rn-entry.txt" "$dd/entry.txt"; break; fi
        done
        touch "$W/rn-gate"
        exit 0
      fi
      sleep 0.05
    done ) &
  TMPDIR="$W/rn-tmp" LAKE_LEAN_ENV=TMPDIR LAKE_TEST_HOLD_AFTER="lake-test-hold-svcrn=$W/rn-gate" \
    remote_build rn1 "$rn" T.Rn
  # the first build's compile listed the renamed entry, so it has no key (the second's lists none, and is keyed)
  rn_clean=no
  if no_key_published_nothing "$rn" Rn; then rn_clean=yes; fi
  TMPDIR="$W/rn-tmp" LAKE_LEAN_ENV=TMPDIR remote_build rn2 "$rn" T.Rn
  if ! grep -q 'SVC-RN: .*entry.txt' "$W/rn1.out"; then results+=("renamed: INVALID (no entry renamed in)")
  elif ! grep -qx T.Rn <<< "$(run_targets rn2)"; then results+=("renamed: KEPT")
  elif grep -q "T.Rn: its compile observed '[^']*rn-tmp" "$W/rn1.out" && [ $rn_clean = yes ]; then
    results+=("renamed: NO KEY")
  else results+=("renamed: KEYED OR PUBLISHED"); fi
fi

if want hook; then
  # The test hook that holds a compile (`LAKE_TEST_HOLD_AFTER`) changes a service request only when it is set: the same
  # module, in two trees, without it and with a hold that matches no path. The variables are the launcher's first
  # arguments, and the action's own `env` is empty. Without the hook they have `LEAN_PATH`, and none names the trees'
  # directory; with it, the action without `LEAN_TEST_HOLD_AFTER` is byte-identical to the one without the hook
  # (`<FAKE_LOG>.actions` names no path of this machine).
  for h in 0 1; do
    make_pkg "$W/hold$h" svc
    printf 'def held : Nat := 1\n' > "$W/hold$h/T/H.lean"
  done
  # (with the artifact cache off and a store of its own for the second tree: it would restore or keep T.H from the
  # first's outputs, and send nothing)
  LAKE_ARTIFACT_CACHE=false remote_build hold0 "$W/hold0" T.H
  LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$W/hold1-cache" LAKE_TEST_HOLD_AFTER="lake-test-hold-none=$W/no-such-gate" \
    remote_build hold1 "$W/hold1" T.H
  if "$PYTHON" - "$W/hold0.requests.actions" "$W/hold1.requests.actions" "$W" <<'PY'
import json, sys
def action(path):
    lines = [a for a in map(json.loads, open(path)) if "./T/H.lean" in a["argv"]]
    assert len(lines) == 1, f"{path}: {len(lines)} module actions"
    act, argv = lines[0], lines[0]["argv"]
    assert argv[0].endswith("lake-launch") and act["env"] == {}, (argv[0], act["env"])
    end = argv.index("--require-compiler" if "--require-compiler" in argv else "--messages")
    return {**act, "env": dict(a.split("=", 1) for a in argv[1:end]), "argv": argv[:1] + argv[end:]}
a0, a1 = action(sys.argv[1]), action(sys.argv[2])
assert "LEAN_PATH" in a0["env"] and "LEAN_TEST_HOLD_AFTER" not in a0["env"], a0["env"]
assert not any(sys.argv[3] in v for v in a0["env"].values()), f"env names the trees' directory: {a0['env']}"
assert a1["env"].pop("LEAN_TEST_HOLD_AFTER", None) is not None, "the hook did not reach the request"
assert json.dumps(a0, sort_keys=True) == json.dumps(a1, sort_keys=True), "the hook changed more than its variable"
PY
  then results+=("hook-request: SAME")
  else results+=("hook-request: DIFFERS"); fi
fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
[ "${#results[@]}" -gt 0 ] || { echo "no row ran (CASES='$CASES')"; ok=0; }
for r in "${results[@]}"; do
  case "$r" in
    "undeclared: NO GAP"|"metadata: NO KEY"|"listing: NO KEY"|"lookup: NO KEY"|"handed: KEPT"|"scratch: KEPT") ;;
    "hook-request: SAME"|"tmp: NO KEY"|"realpath: NO KEY"|"create: NO KEY"|"init: NO KEY"|"renamed: NO KEY") ;;
    "r4: NO KEY"|"r4-cached: NO KEY") ;;
    *) ok=0 ;;
  esac
done
[ "$ok" = 1 ]
