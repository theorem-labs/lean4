#!/usr/bin/env bash
# Does Lake hand a compile any part of an import that the compile's trace does not key? A part that is handed but
# not keyed can change while the importer is kept, so a kept importer that read it holds a stale result.
#
# T.Dep is a `module` with three parts an edit can change one at a time:
#   server  the docstring of T.g (`.olean.server` and `.olean.private`; the public `.olean` keeps no docstring)
#   ir      the body of T.f, which is not exposed (`.olean.private` and `.ir`)
#   keyed   the value of T.k, which is exposed (the public `.olean`): the control, which every importer keys
# The importer N.N reads Dep at elaboration and logs `KEYS-VALUE: <value>`, by one of two routes:
#   path    (default options) the bytes of each file the setup (`lean --setup`) hands for T.Dep, by the paths in the
#           setup file, which it reads in the compile's own stage directory: a compile that reads a handed path
#           directly. That is a compile-time byte read of an import artifact, which Lake never keys
#           (`Lake.ModuleReads.classify`:
#           the key holds the import's answers to the compile's questions, not its bytes; S1 `fb5f54a5`), so the
#           importer fails closed: no key, compiled on every build. The reader fails the compile when it finds no entry
#           for T.Dep, or no `.olean` in it
#   api     (`Elab.inServer = true` in N's lean options, which a package may set) the docstring of T.g
#           (`findDocString?`) and the value of T.f (`evalConst`, no meta check): the loader's own reads at the level
#           that option selects, `.server`. State 0 must show them (`KEYS-LEVEL`, `api_level`): a build that imports
#           below that level reads `none`. These read only through questions, so the importer has a key: the api rows'
#           `KEYS-KEYED` (kept on a build with no change) are the positive control in the same run for the path routes'
#           `KEYS-UNKEYED`, which then fail for their compile-time byte reads, not because Lake keys nothing; a run of a
#           path or spath case with no api row kept fails (`KEYS-CONTROL`)
#   spath   the path reader with `Elab.inServer = true`: at the `.server` level a build hands what the importer's
#           server trace keys (`ModuleImportInfo.serverTrace`), where the class-1 hand and the server-trace member
#           meet: the `.olean`, `.olean.server` and IR of a module whose data the loader reads, the IR alone of one it
#           reaches privately. The reader then requires no `.olean`
# Cases (CASES, default all): ROUTE-KIND, KIND one of
#   plain      `module`, `import T.Dep`          public     `module`, `public import T.Dep`
#   meta       `module`, `meta import T.Dep`     all        `module`, `import all T.Dep`
#   nonmodule  a plain file, `import T.Dep`
#   misnamed   (path only) the negative control: `plain`, but the reader looks for an entry T.Missing; its compile
#              must fail with the reader's message, so the run is INVALID
#   trans      (api, spath) `module`, `import T.Mid`; T.Mid imports T.Dep privately (api: N evaluates
#              T.mid = T.f + 100)
#   transdirect (api only) the same import, but N evaluates T.f by name: the IR of T.Dep, which N reaches only through
#              T.Mid's private import, so at the `.server` level the setup hands it alone (as under `spath-trans`)
#   leanir     `compiler.postponeCompile`: L.B `import all`s L.M, which imports L.N privately; L.B calls L.N's
#              `nf`, whose borrow annotation (in L.N's `.ir.sig`, written by `leanir`) the edit `sig` flips. The
#              value is the SHA-256 of L.B's `.c`, which `leanir` writes from the signatures it loads.
# Each case runs each of its edits: state 0 is built, built again with no change (the importer's first compile in a
# tree has no key: see `run`), and once more. On the api route and leanir that build must not compile the importer
# (`KEYS-KEYED`: it has a key, so a GAP can show); on the path and spath routes it must compile it again, with Lake's
# warning naming a handed part of T.Dep that the reader opened (`KEYS-UNKEYED`: fail-closed). The edit is made, the
# tree is built again (the incremental build, which on the path routes must compile the importer again), then `.lake`
# is removed and the tree is built from nothing (the fresh build), in the same directory.
# A line `KEYS-RESULT[CASE/EDIT]: OUTCOME: ...` per run. Outcomes:
#   GAP        the incremental build's value differs from the fresh build's (the importer kept a stale result)
#   NO GAP     the two values are equal
#   RECOMPILED (edit keyed) the incremental build compiled N again and the two values are equal
#   INVALID    a build failed, the edit changed T.Dep's public `.olean` (server, ir) or left the part it targets
#              unchanged, or (keyed) the edit did not change the public `.olean` or, on the path route, the reader's
#              value
# A line `KEYS-PARTS[CASE/EDIT]: OK|BAD` per run of a path case and of leanir: the parts the build handed (for path, of
# T.Dep; for leanir, of L.M and L.N in L.B's `leanir` setup) must be exactly those its importer's trace keys
# (`allowed`).
# The test fails unless every server/ir/sig run gives NO GAP, every keyed run RECOMPILED, the misnamed run INVALID with
# the reader's message, and every KEYS-PARTS, KEYS-LEVEL, KEYS-KEYED and KEYS-UNKEYED line OK; it fails on an empty case
# set. Control for KEYS-UNKEYED: the mutant `linux-2693/s1-mutant-import-read-keyed`, which keys such a read, keeps the
# path importers.
: "${CASES=path-plain path-public path-meta path-all path-nonmodule path-misnamed api-plain api-public api-meta api-all api-trans api-transdirect spath-plain spath-trans leanir}"
if [ -z "${CASES// /}" ]; then echo "KEYS-SUMMARY: FAIL: no case to run"; exit 2; fi
# Lake's own keys only: every build turns the decision off for its workspace's store (`usage_cutoff_off` of common.sh:
# `ctl/cutoff`, C4; with `LAKE_CACHE_DIR` set but empty the store is the workspace's `.lake/cache/usage/v1`, which a
# fresh build removes). common.sh is sourced after that export, so that it sets no cache root of its own, and it turns
# on `set -euo pipefail`: each helper below that reads what a build may not have written (a value, a part's hash, the
# handed parts) gives an empty answer rather than failing, since a failed build is an INVALID run, not an error
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
source ../common.sh
rm -rf work && mkdir work && cd work

DEP_0='module
/-- doc-A -/
public def T.g : Nat := 7
public def T.f : Nat := 1
@[expose] public def T.k : Nat := 1
'
MID='module
import T.Dep
public def T.mid : Nat := T.f + 100
'
# The importer's reader. PATH_READ: the file bytes of each part the setup hands for ENTRY (T.Dep; `olean` included, so
# that the keyed edit shows in the value too). It reads the setup in the stage directory that Lake made for this
# compile (`STAGE/N.N.<suffix>.tmp`; the lock `STAGE/N.N.lock` stands beside it), where the setup is until the compile
# has succeeded, and the files it hands: compile-time byte reads of import artifacts, which the key does not hold (it
# holds the import's answers, not its bytes), so the importer has no key and compiles on every build (`KEYS-UNKEYED`).
# It fails the compile when it cannot read: no stage, no entry for ENTRY, or no `.olean` among the parts. API_READ:
# what the environment shows of T.g's docstring and T.f's value.
PATH_READ='open Lean Elab Command in
run_cmd do
  let some stage := (← System.FilePath.readDir "STAGE").find? (fun e =>
      e.fileName.startsWith "N.N." && e.fileName.endsWith ".tmp")
    | throwError "KEYS-READER: the compile has no stage directory"
  let j ← IO.ofExcept <| Json.parse (← IO.FS.readFile (stage.path / "N.setup.json"))
  let .ok entry := j.getObjVal? "importArts" >>= (·.getObjVal? "ENTRY")
    | throwError "KEYS-READER: the setup hands no entry ENTRY"
  -- an entry is the parts arrays, or an object with them as `arts` beside its record and its origin
  let .arr rows := (entry.getObjVal? "arts").toOption.getD entry
    | throwError "KEYS-READER: the entry ENTRY holds no parts"
  let mut parts : Array String := #[]
  for row in rows do
    let .arr ps := row | throwError "KEYS-READER: a row of ENTRY is no array"
    for p in ps do
      let .str p := p | throwError "KEYS-READER: a path of ENTRY is no string"
      let ext := if p.endsWith ".olean.server" then "server"
        else if p.endsWith ".olean.private" then "private"
        else if p.endsWith ".ir.sig" then "irsig"
        else if p.endsWith ".ir" then "ir"
        else if p.endsWith ".olean" then "olean" else "other"
      parts := parts.push s!"{ext}={hash (← IO.FS.readBinFile p)}"
  unless OLEAN_OPTIONAL || parts.any (·.startsWith "olean=") do
    throwError "KEYS-READER: no .olean of ENTRY was read"
  logInfo m!"KEYS-VALUE: {",".intercalate (parts.qsort (· < ·)).toList}"'
API_READ='open Lean Elab Command in
run_cmd do
  let env ← getEnv
  let doc := (← findDocString? env CONST_G).getD "none"
  let v ← liftTermElabM do
    try pure (toString (← unsafe evalConst Nat CONST_F (checkMeta := false))) catch _ => pure "none"
  let doc := doc.map fun c => if c.isWhitespace then (Char.ofNat 95) else c
  logInfo m!"KEYS-VALUE: doc={doc},value={v}"'

# edit DIR EDIT: the edit, made to the tree in DIR
edit() {
  case "$2" in
    server) sed -i 's|/-- doc-A -/|/-- doc-B -/|' "$1/T/Dep.lean" ;;
    ir) sed -i 's|^public def T.f : Nat := 1$|public def T.f : Nat := 2|' "$1/T/Dep.lean" ;;
    keyed) sed -i 's|^@\[expose\] public def T.k : Nat := 1$|@[expose] public def T.k : Nat := 2|' "$1/T/Dep.lean" ;;
    sig) sed -i 's|^public def L.nf (x : Array Nat) : Nat := x.size$|public def L.nf (x : Array Nat) : Nat := (x.push 0).size - 1|' "$1/L/N.lean" ;;
  esac
}

# mk DIR CASE: the package of CASE at state 0
mk() {
  rm -rf "$1"; mkdir -p "$1/T" "$1/N"
  local route=${2%%-*} kind=${2#*-}
  if [ "$2" = leanir ]; then
    mkdir -p "$1/L"
    printf 'name = "t"\ndefaultTargets = ["L"]\n\n[[lean_lib]]\nname = "L"\nleanOptions = { compiler.postponeCompile = true }\n' \
      > "$1/lakefile.toml"
    printf 'module\npublic def L.nf (x : Array Nat) : Nat := x.size\n' > "$1/L/N.lean"
    printf 'module\nimport L.N\npublic def L.m : Nat := 0\n' > "$1/L/M.lean"
    printf 'module\nimport all L.M\npublic def L.use (a : Array Nat) : Nat := L.nf a + a.size\n' > "$1/L/B.lean"
    printf 'import L.B\n' > "$1/L.lean"
    return
  fi
  local opts=''
  [ "$route" = api ] || [ "$route" = spath ] && opts='leanOptions = { Elab.inServer = true }\n'
  printf 'name = "t"\ndefaultTargets = ["N"]\n\n[[lean_lib]]\nname = "T"\n\n[[lean_lib]]\nname = "N"\n'"$opts" \
    > "$1/lakefile.toml"
  printf '%s' "$DEP_0" > "$1/T/Dep.lean"
  printf '%s' "$MID" > "$1/T/Mid.lean"
  printf 'import T.Dep\nimport T.Mid\n' > "$1/T.lean"
  # `import Lean` beside `meta import Lean`: the reader's `unsafe` term compiles a declaration of N that is not meta
  local header
  case "$kind" in
    plain|misnamed) header='module\nimport Lean\nmeta import Lean\nimport T.Dep\n' ;;
    public) header='module\nimport Lean\nmeta import Lean\npublic import T.Dep\n' ;;
    meta) header='module\nimport Lean\nmeta import Lean\nmeta import T.Dep\n' ;;
    all) header='module\nimport Lean\nmeta import Lean\nimport all T.Dep\n' ;;
    nonmodule) header='import Lean\nimport T.Dep\n' ;;
    trans|transdirect) header='module\nimport Lean\nmeta import Lean\nimport T.Mid\n' ;;
  esac
  # the negative control `misnamed` looks for an entry the setup does not hand: its reader must fail the compile
  local entry=T.Dep
  [ "$kind" = misnamed ] && entry=T.Missing
  local body=${PATH_READ//ENTRY/$entry} optional=false
  # at the `.server` level a module reached privately is handed its IR alone
  [ "$2" = spath-trans ] && optional=true
  body=${body//OLEAN_OPTIONAL/$optional}
  body=${body//STAGE/$PWD/$1/.lake/build/stage}
  if [ "$route" = api ]; then
    # name literals without an existence check: under `trans`, T.g is out of N's scope
    local q='`' f=T.f
    [ "$kind" = trans ] && f=T.mid
    body=${API_READ/CONST_G/${q}T.g}
    body=${body/CONST_F/${q}$f}
  fi
  { printf "$header"; printf '%s\n' "$body"; } > "$1/N/N.lean"
  printf 'import N.N\n' > "$1/N.lean"
}

edits_of() {
  case "$1" in
    leanir) echo sig ;;
    api-trans|api-transdirect) echo ir ;;
    path-misnamed) echo server ;;
    *) echo server ir keyed ;;
  esac
}

# allowed CASE: the parts a build hands, by kind (`ImportArtsFor`): for a path case, of T.Dep, as its reader names them;
# for leanir, `M:` and `N:` the parts of L.M and L.N that L.B's `leanir` setup hands
allowed() {
  case "$1" in
    path-plain|path-public) echo olean ;;
    path-meta) echo ir irsig olean ;;
    path-all|path-nonmodule) echo ir irsig olean private server ;;
    spath-plain) echo ir irsig olean server ;;
    spath-trans) echo ir irsig ;;
    leanir) echo M:ir M:irsig M:olean M:private M:server N:irsig N:olean ;;
  esac
}
# api_level CASE: an api case's state-0 value at the `.server` level, where the loader reads T.Dep's `.olean.server`
# (T.g's docstring) and IR (T.f's value) of a direct import; under `trans`, T.g is out of N's scope and N evaluates
# T.mid = T.f + 100
api_level() {
  case "$1" in
    api-plain|api-public|api-meta|api-all) echo 'doc=doc-A,value=1' ;;
    api-trans) echo 'doc=none,value=101' ;;
    api-transdirect) echo 'doc=none,value=1' ;;
  esac
}
# handed DIR OUT: the parts the case's build handed, sorted, in `allowed`'s form
handed() {
  if [ -d "$1/L" ]; then
    python3 - "$1/.lake/build/ir/L/B.irsetup.json" <<'PY' || true
import json, sys
arts = json.load(open(sys.argv[1]))['importArts']
# an entry is the parts arrays, or an object with them as `arts` beside its record and its origin
rows = lambda e: e['arts'] if isinstance(e, dict) else e
exts = (('olean', 'server', 'private'), ('irsig', 'ir'))
print(' '.join(sorted(f'{m[2:]}:{exts[i][j]}' for m in ('L.M', 'L.N') for i, row in enumerate(rows(arts.get(m, [])))
                      for j, _ in enumerate(row))))
PY
  else
    value "$1" "$2" | tr ',' '\n' | sed 's/=.*//' | sort | tr '\n' ' ' | sed 's/ $//'
  fi
}

# build DIR OUT: build the case's targets in DIR, output to OUT, with the decision off (Lake's own keys only)
build() {
  usage_cutoff_off "$1"
  if [ -d "$1/L" ]; then
    (cd "$1" && $LAKE build -v L.B:c) > "$2" 2>&1
  else
    (cd "$1" && $LAKE build -v) > "$2" 2>&1
  fi
}
value() {
  if [ -d "$1/L" ]; then
    sha256sum "$1/.lake/build/ir/L/B.c" 2>/dev/null | cut -c1-16 || true
  else
    grep -oE 'KEYS-VALUE: [^ ]+' "$2" | tail -n 1 | cut -c13- || true
  fi
}
# part DIR EXT: the SHA-256 of the edited module's part EXT
part() {
  local f
  if [ -d "$1/L" ]; then f="$1/.lake/build/lib/lean/L/N.$2"; else f="$1/.lake/build/lib/lean/T/Dep.$2"; fi
  sha256sum "$f" 2>/dev/null | cut -c1-16 || true
}
target_part() {
  case "$1" in
    server) echo olean.server ;;
    ir) echo ir ;;
    sig) echo ir.sig ;;
    keyed) echo olean ;;
  esac
}

failed=()
run() {
  local c=$1 e=$2 d="$1-$2" rc0=0 rc1=0 rc2=0
  mk "$d" "$c"
  build "$d" "$d-0.out" || rc0=$?
  # Settled: the importer's first compile in the tree read its setup file, which did not exist before that compile, so
  # it has no key until it compiles once more; then a build with no change must keep it on the api route and leanir (it
  # has a key: else it compiles on every build, and no GAP could show), and must compile it again on the path routes,
  # whose reader's compile-time byte read of an import artifact Lake never keys
  if [ "$rc0" -eq 0 ]; then build "$d" "$d-0s.out" || rc0=$?; fi
  local route=${c%%-*}
  if [ "$rc0" -eq 0 ]; then
    build "$d" "$d-0k.out" || rc0=$?
    if [ "$route" = path ] || [ "$route" = spath ]; then
      # Fail-closed: the reader's compile-time byte read of a handed part of T.Dep leaves the importer with no key
      if grep -qE 'Built N\.N\b' "$d-0k.out" &&
          grep -qE "N\.N: its compile observed '[^']*/T/Dep\.(olean|olean\.server|olean\.private|ir|ir\.sig)' \(open\), which its key does not determine" "$d-0k.out"; then
        echo "KEYS-UNKEYED[$c/$e]: OK: a build with no change compiled the importer again, naming its read of a handed part of T.Dep"
      else
        echo "KEYS-UNKEYED[$c/$e]: BAD: the importer reads handed import bytes at compile time, but a build with no change kept it, or named no read of T.Dep"
        grep -E 'N\.N' "$d-0k.out" | head -n 12 | sed "s/^/  KEYS-WHY[$c\/$e]: /" || true
        failed+=("$c/$e:unkeyed")
      fi
    elif grep -qE 'Built (N\.N|L\.B)\b' "$d-0k.out"; then
      echo "KEYS-KEYED[$c/$e]: BAD: a build with no change compiled the importer again: it has no key"
      # why: the build's own lines about the importer (its decision, a reuse route's refusal, an unkeyed read)
      grep -E 'N\.N|L\.B' "$d-0k.out" | head -n 12 | sed "s/^/  KEYS-WHY[$c\/$e]: /" || true
      failed+=("$c/$e:keyed")
    else
      echo "KEYS-KEYED[$c/$e]: OK: a build with no change kept the importer"
      if [ "$route" = api ]; then api_kept=$((api_kept + 1)); fi
    fi
  fi
  local v0 o0 t0
  v0=$(value "$d" "$d-0.out"); o0=$(part "$d" olean); t0=$(part "$d" "$(target_part "$e")")
  # the parts the build handed, against those its importer's trace keys
  local want_parts h0
  want_parts=$(allowed "$c")
  if [ -n "$want_parts" ]; then
    h0=$(handed "$d" "$d-0.out")
    if [ "$rc0" -eq 0 ] && [ "$h0" = "$want_parts" ]; then
      echo "KEYS-PARTS[$c/$e]: OK: handed '$h0'"
    else
      echo "KEYS-PARTS[$c/$e]: BAD: handed '$h0', allowed '$want_parts' (build exit $rc0)"
      failed+=("$c/$e:parts")
    fi
  fi
  # the level the api route's loader reads at
  local want_level
  want_level=$(api_level "$c")
  if [ -n "$want_level" ]; then
    if [ "$rc0" -eq 0 ] && [ "$v0" = "$want_level" ]; then
      echo "KEYS-LEVEL[$c/$e]: OK: state 0 '$v0'"
    else
      echo "KEYS-LEVEL[$c/$e]: BAD: state 0 '$v0', want '$want_level' (build exit $rc0)"
      failed+=("$c/$e:level")
    fi
  fi
  edit "$d" "$e"
  build "$d" "$d-1.out" || rc1=$?
  local v1 o1 t1 rebuilt=kept
  v1=$(value "$d" "$d-1.out"); o1=$(part "$d" olean); t1=$(part "$d" "$(target_part "$e")")
  if grep -qE 'Built (N\.N|L\.B)\b' "$d-1.out"; then rebuilt=recompiled; fi
  rm -rf "$d/.lake"
  build "$d" "$d-2.out" || rc2=$?
  local v2
  v2=$(value "$d" "$d-2.out")
  local facts="state 0 '$v0'; incremental ($rebuilt) '$v1'; fresh '$v2'; Dep .olean $o0 -> $o1, $(target_part "$e") $t0 -> $t1"
  local out
  if [ "$rc0" -ne 0 ] || [ "$rc1" -ne 0 ] || [ "$rc2" -ne 0 ] || [ -z "$v0" ] || [ -z "$v1" ] || [ -z "$v2" ]; then
    cat "$d-0.out" "$d-1.out" "$d-2.out"
    out="INVALID: a build failed or gave no value (exits $rc0 $rc1 $rc2); $facts"
  elif [ "$e" = keyed ]; then
    if [ "$o0" = "$o1" ]; then out="INVALID: the keyed edit left the public .olean unchanged; $facts"
    elif [ "$v0" = "$v2" ] && [ "${c%%-*}" = path ]; then out="INVALID: the reader saw no change of the public .olean; $facts"
    elif [ "$rebuilt" = recompiled ] && [ "$v1" = "$v2" ]; then out="RECOMPILED: $facts"
    elif [ "$v1" != "$v2" ]; then out="GAP: $facts"
    else out="KEPT: $facts"
    fi
  elif [ "$o0" != "$o1" ]; then out="INVALID: the edit changed the public .olean; $facts"
  elif [ "$t0" = "$t1" ]; then out="INVALID: the edit left $(target_part "$e") unchanged; $facts"
  elif [ "$v1" != "$v2" ]; then out="GAP: $facts"
  else out="NO GAP: $facts"
  fi
  echo "KEYS-RESULT[$c/$e]: $out"
  local want="NO GAP"; [ "$e" = keyed ] && want=RECOMPILED
  # the negative control: the reader of an entry the setup does not hand must fail the compile, with its own message
  if [ "$c" = path-misnamed ]; then
    want=INVALID
    if ! grep -q 'KEYS-READER: the setup hands no entry T.Missing' "$d-0.out"; then
      echo "KEYS-CONTROL[$c/$e]: BAD: the build did not fail with the reader's message"
      failed+=("$c/$e:control")
    fi
  fi
  case "$out" in "$want:"*) ;; *) failed+=("$c/$e") ;; esac
  # Fail-closed: on the path routes the incremental build compiled the importer again, whatever the edit
  if { [ "$route" = path ] || [ "$route" = spath ]; } && [ "$c" != path-misnamed ] && [ "$rebuilt" != recompiled ]; then
    echo "KEYS-UNKEYED[$c/$e]: BAD: the incremental build kept the importer, which has no key"
    failed+=("$c/$e:kept")
  fi
}

n=0 api_kept=0 path_ran=0
for c in $CASES; do
  for e in $(edits_of "$c"); do
    echo "=== $c/$e"
    run "$c" "$e"
    if [ "${c%%-*}" = path ] || [ "${c%%-*}" = spath ]; then
      if [ "$c" != path-misnamed ]; then path_ran=1; fi
    fi
    n=$((n + 1))
  done
done
if [ "$n" -eq 0 ]; then echo "KEYS-SUMMARY: FAIL: no run"; exit 2; fi
# The positive control for the path routes' unkeyed rows: an api row, which reads only through questions, kept its
# importer in this run
if [ "$path_ran" -eq 1 ]; then
  if [ "$api_kept" -gt 0 ]; then echo "KEYS-CONTROL: OK: $api_kept api runs kept their importer (question-only reads)"
  else echo "KEYS-CONTROL: BAD: no api run kept its importer, so the path rows' unkeyed outcome shows nothing"
    failed+=("control:api-kept")
  fi
fi
if [ "${#failed[@]}" -gt 0 ]; then
  echo "KEYS-SUMMARY: FAIL: ${failed[*]} (of $n runs)"
  exit 1
fi
echo "KEYS-SUMMARY: PASS: $n runs"
