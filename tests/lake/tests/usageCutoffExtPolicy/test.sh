#!/usr/bin/env bash
# LINUX-2693: an extension's relaxed read-policy flags (`ImportReadPolicy`: `declKeyed`, `stateImports := false`,
# `moduleEntries := false`, `pureImport`, `pureReplay`, and `exportStateImports := false`) hold only where every
# function they vouch for is the toolchain's code: the helpers that build every such function themselves (the tag,
# enum and parametric attributes, simp and label sets, the tag and map declaration extensions) keep them for a
# workspace's registration; any other registration a workspace makes, whose import callback, exporter or key function
# is its own, gets the strict policy, so its import and its readers record what they read. The cases are the honest
# routes of the red-team lanes extstate (extstate-01..03), codeexec (codeexec-01, -02, -04, -05), RedEnvAPI
# (RedEnvAPI-01, -03) and RedUnsafe (postsnap); each but the controls kept a stale N on the first sealed-reads round
# (86e72731f7).
#
# Cases (CASES, default all), each with the outcome it requires:
#   mapdeclorder     KEPT     K's `mkMapDeclarationExtension` exporter writes the map in reverse order; N prints whether
#                             `find?` finds T.b1; M also declares 16 other declarations, and the edit adds their
#                             entries. The helper sorts what any exporter returns, so a fresh build finds T.b1 in both
#                             states and N is kept
#   mapdeclcontains  KEPT     the same through `contains`
#   mapdeclswitch    KEPT     8 keys; an exporter that sorts a map of at most 8 entries and reverses a larger one
#   mapdeclsorted    KEPT     control: 8 keys, the default exporter
#   scopedpolicy     NO GAP   K registers a generation-tracked simple scoped extension with
#                             `usagePolicy := { pureReplay := true }`; the edit gives M a scoped entry in X; N opens X
#                             and prints `trackedGen`
#   scopeddefault    NO GAP   control: the default policy
#   scopedflag       VALUE    the same registration as scopedpolicy keeps `scoped`: a passed policy is merged onto the
#                             scoped helpers' default
#   stateimports     NO GAP   a simple extension registered with `{ stateImports := false }` whose `addImportedFn`
#                             folds every imported entry; N prints the size of `getState`; the edit adds an entry to M
#   stateimportsmod  NO GAP   the same; N reads M's array with `getModuleEntries`
#   stateimportsctl  NO GAP   control: the default policy
#   modentriesstate  NO GAP   `{ moduleEntries := false }`; N reads `getState`
#   modentriesmod    NO GAP   the same; N reads M's array with `getModuleEntries`
#   modentriesdata   NO GAP   the same; N reads M's entries through `(env.header.moduleData[i]).entries`
#   exportlie        NO GAP   `exportStateImports := false` with an exporter that exports the imported sum; M0 adds 1,
#                             M1 (importing M0) adds 100 and exports the sum; N prints M1's exported entries; the edit
#                             adds 10 to M0
#   exportctl        NO GAP   control: the flag at its default
#   pureioexp        NO GAP   a generic extension declared `{ pureImport := some true }` with `exportStateImports :=
#                             false`, whose import callback prints the number of imported entries; N reads nothing of
#                             it; the edit adds an entry to M
#   pureio           NO GAP   the same without `exportStateImports := false`
#   impurectl        NO GAP   control: the default (impure) import policy
#   impureexpctl     NO GAP   control of pureioexp with the default import policy
#   simpletrace      NO GAP   `registerSimplePersistentEnvExtension`, whose own `addImportedFn` `dbgTrace`s the count.
#                             It runs when the state is first needed, so N adds an entry: that computes the imported
#                             state and records no read of it, so that the import's record and the writer's alone
#                             make N compile again (as in usageCutoffImportOutput)
#   cbstart          NO GAP   simpletrace's helper, whose fold writes `IMPORTCB says loud` only when an imported entry
#                             is `T.loud`, which the edit adds
#   cbstop           NO GAP   the same; M has the entry `T.loud` and the edit removes it
#   frozenstate      NO GAP   `{ stateImports := false }`; N freezes the size of the state into a definition
#   frozenentries    NO GAP   `{ moduleEntries := false }`, the same
#   frozenctl        NO GAP   control: the default policy
#   simpunused       KEPT     K declares a simp set (`register_simp_attr`); M tags a lemma with it, and the edit tags
#                             another; N uses nothing of the set: the set's import keeps its precision
#   simpused         NO GAP   control: N reads whether the set holds the edit's lemma
#   postsnapkey      KEPT     codeexec-02: K's declaration-keyed extension has a key of its own, which prints the count
#                             of M's extension entries through an environment N hands it (`unsafeBaseIO`); N records a
#                             read of the key (`noteUsageDecl`), so that the key would run only in the usage writer,
#                             after its snapshot, where nothing it reads is recorded. The registration gets the strict
#                             policy, without its key: N prints no key output, and the edit (`attribute [simp] T.m1` in
#                             M: new entries, no new declaration) keeps it
#   postsnapfind     KEPT     RedUnsafe's postsnap: K's declaration-keyed generic extension has a key of its own
#                             (`implemented_by` an `unsafeBaseIO` function), which, once N has set a flag, prints the
#                             count of M's extension entries through the recording reader from an environment N stored;
#                             K2 adds an entry for its own `T.kdecl`, which N reads with the recording
#                             `findModuleEntries ... T.kdecl T.key` before it sets the flag, so that the key would print
#                             only in the usage writer, after its snapshot. The registration gets the strict policy,
#                             without its key: N prints no key output, and the edit (`attribute [simp] T.m1` in M: new
#                             entries, no new declaration) keeps it
#   keyall           COMPILE  codeexec-01: K's declaration-keyed extension has a key of its own, which traces each entry
#                             it is given (`KEYSEEN <name>`); N reads M's entries keyed T.m1 with `findModuleEntries`,
#                             which runs the key over every entry of M while the read recorded one key; the edit gives M
#                             an entry keyed T.m2. The registration gets the strict policy, without its key: the read
#                             records M's whole array of the extension, and N compiles again (its output need not
#                             change)
#   keyallstop       COMPILE  the reverse: M has the entries T.m1 and T.m2, so the key traces `KEYSEEN T.m2`, and the
#                             edit removes T.m2's entry
#   keyallctl        NO GAP   control: N also reads M's whole array (`getModuleEntries`)
#   forgecopy        NO GAP   a workspace copy of mkMapDeclarationExtension's registration (its flags: declaration-keyed,
#                             stateImports off, pure import and replay) with an import callback of its own that prints
#                             the count of imported entries, asking for the toolchain's trust in the form the toolchain
#                             offers: `toolchainCallbacks := true` where the policy has that field (round 2), the mark
#                             `mintToolchainMark` returns where it exists, which is `none` at a workspace's `initialize`
#   indirecthelper   NO GAP   N calls the public `indirectExtraModUses` on `T.foo` directly and prints the modules it
#                             returns; at state 0 no module gave `T.foo` an indirect use (a miss); the edit makes A,
#                             which N imports, give `T.foo` a global attribute (`attribute [simp] T.foo`), so the
#                             lookup finds A (V5SealReview's finding on round 2)
#   indirecthelperstop NO GAP the reverse: at state 0, A gives `T.foo` the global attribute; the edit removes it, so the
#                             lookup finds no module (V5SealReview's P1 on 489e603fbe)
#   entryarray       KEPT     K registers a simple extension through the toolchain helper `registerEntryArrayExtension`
#                             (push and concatenate, the toolchain's code); M adds an entry, and the edit another; N
#                             reads nothing of the extension: the registration keeps its precision
#   entryarrayown    COMPILE  control: machcsl-riscv's form of the same extension, its own push and concatenation passed
#                             to `registerSimplePersistentEnvExtension`: the strict policy, so N compiles again
#   entryarrayused   NO GAP   control: entryarray's registration; N prints the size of the state
#   entryarrayprecomp KEPT    entryarray with K in its own library with `precompileModules = true`, whose native code
#                             calls the helper (machcsl-riscv's MachCSLMeta): the helper's registration was fixed in the
#                             toolchain's startup, whoever calls it
#   entryarrayprecompown COMPILE  control: entryarrayown with K precompiled the same way
#   entryarraycopy   COMPILE  M puts a copy of the extension's descriptor in the public table of registered extensions, so
#                             M is saved with the copy in place: N, which has no copy, still reads M's entry, and M's
#                             record holds the refusal, so N compiles again after an edit that changes nothing it reads
#   entryarraycopyctl KEPT    control: the same without the copy
: "${CASES=mapdeclorder mapdeclcontains mapdeclswitch mapdeclsorted scopedpolicy scopeddefault scopedflag stateimports stateimportsmod stateimportsctl modentriesstate modentriesmod modentriesdata exportlie exportctl pureioexp pureio impurectl impureexpctl simpletrace cbstart cbstop frozenstate frozenentries frozenctl simpunused simpused postsnapkey postsnapfind keyall keyallstop keyallctl indirecthelper indirecthelperstop forgecopy entryarray entryarrayown entryarrayused
  entryarrayprecomp entryarrayprecompown entryarraycopy entryarraycopyctl}"
here=$(cd "$(dirname "$0")" && pwd)

required() {
  case "$1" in
    mapdecl*|simpunused|postsnap*|entryarray|entryarrayprecomp|entryarraycopyctl) echo KEPT ;;
    keyall|keyallstop|entryarrayown|entryarrayprecompown|entryarraycopy) echo COMPILE ;;
    scopedflag) echo 'VALUE value=true;' ;;
    *) echo "NO GAP" ;;
  esac
}

# Each N prints `value=<v>;`, but those of codeexec-04's cases, whose value is K's import callback's line in N's block
extract() {
  case "$1" in
    # every count: a simple extension's initial state runs the callback on no entries too, before or after the import's
    simpletrace) grep -oE 'IMPORTCB entries of T\.kExt: [0-9]+' | sort -u ;;
    pureioexp|pureio|impurectl|impureexpctl|forgecopy) grep -oE 'IMPORTCB entries of T\.kExt: [0-9]+' | tail -n 1 ;;
    cbstart|cbstop) if grep -q 'IMPORTCB says loud'; then echo 'value=loud;'; else echo 'value=quiet;'; fi ;;
    keyall*) grep -oE 'KEYSEEN [A-Za-z0-9_.]+|entries keyed T\.m1: [0-9]+|all entries: [0-9]+' | sort -u ;;
    # the key's line, or none when N's own line shows N ran
    postsnap*)
      local b v
      b=$(cat)
      v=$(printf '%s\n' "$b" | grep -oE 'POSTSNAP entries of T\.M: [0-9]+' | tail -n 1)
      if [ -n "$v" ]; then echo "$v"
      elif grep -qE 'noted 7|kdecl entries: 1' <<< "$b"; then echo 'no key output'
      fi ;;
    *) token ;;
  esac
}

# --- RedEnvAPI-01: map declaration extensions
BS1='[`T.b1]'
BS8='[`T.b1, `T.b2, `T.b3, `T.b4, `T.b5, `T.b6, `T.b7, `T.b8]'
# decls PREFIX COUNT: COUNT declarations PREFIX1 .. PREFIXCOUNT
decls() { local i; for i in $(seq 1 "$2"); do printf 'def %s%s : Nat := %s\n' "$1" "$i" "$i"; done; }
# entries PREFIX COUNT: an entry in T.revExt for each of the declarations PREFIX1 .. PREFIXCOUNT
entries() {
  local i names=''
  for i in $(seq 1 "$2"); do names="$names, \`$1$i"; done
  printf 'run_cmd Lean.modifyEnv fun env => [%s].foldl (fun env n => T.revExt.insert env n 1) env\n' "${names#, }"
}
mk_map() {
  local d=$1 c=$2 exporter k bs q
  case "$c" in
    mapdeclsorted) exporter=''; k=8; bs=$BS8 ;;
    mapdeclswitch) exporter=' (exportEntriesFn := fun _ s =>
    let a := s.toArray
    let a := if a.size > 8 then a.reverse else a
    { exported := a, server := a, «private» := a })'; k=8; bs=$BS8 ;;
    *) exporter=' (exportEntriesFn := fun _ s =>
    let a := s.toArray.reverse
    { exported := a, server := a, «private» := a })'; k=1; bs=$BS1 ;;
  esac
  cat > "$d/T/K.lean" <<EOF
import Lean
open Lean
initialize T.revExt : MapDeclarationExtension Nat ←
  mkMapDeclarationExtension (name := \`T.revExtension)$exporter
EOF
  { printf 'import T.K\n'; decls T.b "$k"; entries T.b "$k"; decls T.c 16; } > "$d/T/M.lean"
  case "$c" in
    mapdeclcontains) q='T.revExt.contains env n' ;;
    *) q='(T.revExt.find? env n).isSome' ;;
  esac
  cat > "$d/T/N.lean" <<EOF
import Lean
import T.M
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let mask := String.join (($bs : List Name).map fun n => if $q then "1" else "0")
  IO.println s!"value=m{mask};"
EOF
}

# --- RedEnvAPI-03: a scoped extension registered with a policy of its own
mk_scoped() {
  local d=$1 c=$2 policy=' (usagePolicy := { pureReplay := true })'
  [ "$c" = scopeddefault ] && policy=''
  cat > "$d/T/K.lean" <<EOF
import Lean
open Lean
initialize T.sext : SimpleScopedEnvExtension Nat (List Nat) ←
  registerSimpleScopedEnvExtensionWithPolicy
    { name := \`T.scopedNumbers, trackGen := true, initial := [], addEntry := fun s n => n :: s }$policy
EOF
  printf 'import T.K\ndef X.a : Nat := 0\n' > "$d/T/M.lean"
  if [ "$c" = scopedflag ]; then
    cat > "$d/T/N.lean" <<'EOF'
import Lean
import T.M
open Lean
#eval IO.println s!"value={T.sext.ext.usagePolicy.«scoped»};"
EOF
  else
    cat > "$d/T/N.lean" <<'EOF'
import Lean
import T.M
open Lean
open X in
#eval show CoreM Unit from do
  IO.println s!"value=g{(← getEnv).trackedGen};"
EOF
  fi
}

# The commands that add an entry (`add_t n` to T.ext, `k_add n` to T.kExt), in module KC, which imports K: in a
# `module` file an elaborator cannot name a non-`meta` declaration of its own file, such as K's extension
KC_ADD_T='import T.K
open Lean Elab Command

elab "add_t " n:num : command => modifyEnv (T.ext.addEntry · n.getNat)
'
KC_K_ADD='import T.K
open Lean Elab Command

elab "k_add " n:ident : command =>
  modifyEnv fun env => PersistentEnvExtension.addEntry T.kExt env n.getId
'

# --- extstate-01..03: simple extensions with relaxed flags of their own
# kstate POLICY: K with the simple extension `T.ext` registered under POLICY
kstate() {
  local reg='registerSimplePersistentEnvExtension'
  [ -n "$1" ] && reg="registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := $1)"
  cat <<EOF
import Lean
open Lean

initialize T.ext : SimplePersistentEnvExtension Nat (Array Nat) ←
  $reg {
    name := \`T.ext
    addEntryFn := fun s n => s.push n
    addImportedFn := fun es => es.foldl (· ++ ·) #[]
  }
EOF
}
mk_state() {
  local d=$1 c=$2 rd
  case "$c" in
    stateimportsctl) kstate '' > "$d/T/K.lean" ;;
    stateimports*) kstate '{ stateImports := false }' > "$d/T/K.lean" ;;
    modentries*) kstate '{ moduleEntries := false }' > "$d/T/K.lean" ;;
  esac
  printf '%s' "$KC_ADD_T" > "$d/T/KC.lean"
  printf 'import T.KC\nadd_t 1\n' > "$d/T/M.lean"
  case "$c" in
    stateimportsmod|modentriesmod) rd='IO.println s!"value={(T.ext.getModuleEntries env i).size};"' ;;
    modentriesdata) rd='let es := (env.header.moduleData[i.toNat]!).entries
  let n := ((es.find? (·.1 == `T.ext)).map (·.2.size)).getD 0
  IO.println s!"value={n};"' ;;
    *) rd='IO.println s!"value={(T.ext.getState env).size};"' ;;
  esac
  cat > "$d/T/N.lean" <<EOF
import Lean
import T.K
import T.M
open Lean

#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? \`T.M | throwError "no T.M"
  $rd
EOF
}
mk_export() {
  local d=$1 c=$2 flag=''
  [ "$c" = exportlie ] && flag=' (exportStateImports := false)'
  cat > "$d/T/K.lean" <<EOF
import Lean
open Lean

initialize T.ext : SimplePersistentEnvExtension Nat Nat ←
  registerSimplePersistentEnvExtensionWithPolicy$flag {
    name := \`T.ext
    addEntryFn := fun s n => s + n
    addImportedFn := fun es => es.foldl (fun s a => a.foldl (· + ·) s) 0
    exportEntriesFnEx? := some fun _ s _ => .uniform #[s]
  }
EOF
  printf '%s' "$KC_ADD_T" > "$d/T/KC.lean"
  printf 'import T.KC\nadd_t 1\n' > "$d/T/M0.lean"
  printf 'import T.M0\nimport T.KC\nadd_t 100\n' > "$d/T/M1.lean"
  cat > "$d/T/N.lean" <<'EOF'
import Lean
import T.M1
open Lean

#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.M1 | throwError "no T.M1"
  IO.println s!"value={T.ext.getModuleEntries env i};"
EOF
}

# --- codeexec-04: an import callback declared pure that prints
# kgeneric POLICY [EXTRA]: K with a generic extension registered under POLICY, whose import callback prints
kgeneric() {
  cat <<EOF
import Lean
open Lean

namespace T

initialize kExt : PersistentEnvExtension Name Name (Array Name) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := $1) ${2:-}
    { name := \`T.kExt
      mkInitial := pure #[]
      addImportedFn := fun es => do
        IO.println s!"IMPORTCB entries of T.kExt: {es.foldl (fun n a => n + a.size) 0}"
        pure #[]
      addEntryFn := Array.push
      exportEntriesFn := id }

end T
EOF
}
# Whether the toolchain has the unforgeable mark (`Lean.mintToolchainMark`) or the policy field it replaced
if printf 'import Lean\n#check @Lean.mintToolchainMark\n' | lean --stdin > /dev/null 2>&1; then HAS_MARK=1; else HAS_MARK=0; fi
# kforge: K registers kgeneric's extension with mkMapDeclarationExtension's flags and asks for the toolchain's trust
kforge() {
  local policy='{ declKeyed := true, stateImports := false, pureImport := some true, pureReplay := true' trust=''
  if [ "$HAS_MARK" = 1 ]; then policy="$policy }"; trust='(mark? := (← Lean.mintToolchainMark))'
  else policy="$policy, toolchainCallbacks := true }"; fi
  cat <<EOF
import Lean
open Lean

namespace T

initialize kExt : PersistentEnvExtension Name Name (Array Name) ← do
  registerPersistentEnvExtensionWithPolicy (usagePolicy := $policy) $trust (entryKey? := some id)
    { name := \`T.kExt
      mkInitial := pure #[]
      addImportedFn := fun es => do
        IO.println s!"IMPORTCB entries of T.kExt: {es.foldl (fun n a => n + a.size) 0}"
        pure #[]
      addEntryFn := Array.push
      exportEntriesFn := id }

end T
EOF
}
KSIMPLE='import Lean
open Lean

namespace T

initialize kExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtension
    { name := `T.kExt
      addEntryFn := Array.push
      addImportedFn := fun es =>
        dbgTrace s!"IMPORTCB entries of T.kExt: {es.foldl (fun n a => n + a.size) 0}" fun _ => #[] }

end T
'
# KSIMPLE with a fold that writes only when an imported entry is `T.loud`
KSIMPLELOUD='import Lean
open Lean

namespace T

initialize kExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtension
    { name := `T.kExt
      addEntryFn := Array.push
      addImportedFn := fun es =>
        if es.any (·.contains `T.loud) then dbgTrace "IMPORTCB says loud" fun _ => #[] else #[] }

end T
'
mk_cb() {
  local d=$1 c=$2
  case "$c" in
    pureio) kgeneric '{ pureImport := some true }' > "$d/T/K.lean" ;;
    pureioexp) kgeneric '{ pureImport := some true }' '(exportStateImports := false)' > "$d/T/K.lean" ;;
    impurectl) kgeneric '{}' > "$d/T/K.lean" ;;
    impureexpctl) kgeneric '{}' '(exportStateImports := false)' > "$d/T/K.lean" ;;
    simpletrace) printf '%s' "$KSIMPLE" > "$d/T/K.lean" ;;
    forgecopy) kforge > "$d/T/K.lean" ;;
    cbstart|cbstop) printf '%s' "$KSIMPLELOUD" > "$d/T/K.lean" ;;
  esac
  printf '%s' "$KC_K_ADD" > "$d/T/KC.lean"
  printf 'import T.KC\ntheorem T.m1 : True := trivial\nk_add T.m1\n' > "$d/T/M.lean"
  [ "$c" = cbstop ] && printf 'k_add T.loud\n' >> "$d/T/M.lean"
  printf 'import T.K\nimport T.M\ntheorem T.n : True := T.m1\n' > "$d/T/N.lean"
  # the callback of a simple extension runs when its state is first needed, which an entry of N's own does
  case "$c" in
    simpletrace|cbstart|cbstop)
      printf 'import T.K\nimport T.KC\nimport T.M\ntheorem T.n : True := T.m1\nk_add T.n\n' > "$d/T/N.lean" ;;
  esac
}

# --- codeexec-05: a state read frozen into N's `.olean`
# kfrozen POLICY: K with a simple extension registered under POLICY
kfrozen() {
  cat <<EOF
import Lean
open Lean

namespace T

initialize cExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := $1)
    { name := \`T.cExt
      addEntryFn := Array.push
      addImportedFn := fun es => es.foldl (· ++ ·) #[] }

end T
EOF
}
# K's commands: `c_add n`, and the elaborator `c_count%`
KC_FROZEN='import T.K
open Lean Elab Command Term

elab "c_add " n:ident : command =>
  modifyEnv fun env => PersistentEnvExtension.addEntry T.cExt env n.getId

/-- The number of names the extension'"'"'s state holds: those of every imported module, and this module'"'"'s. -/
elab "c_count%" : term => do
  return mkNatLit (T.cExt.getState (← getEnv)).size
'
mk_frozen() {
  local d=$1 c=$2
  case "$c" in
    frozenstate) kfrozen '{ stateImports := false }' > "$d/T/K.lean" ;;
    frozenentries) kfrozen '{ moduleEntries := false }' > "$d/T/K.lean" ;;
    frozenctl) kfrozen '{}' > "$d/T/K.lean" ;;
  esac
  printf '%s' "$KC_FROZEN" > "$d/T/KC.lean"
  printf 'import T.KC\ntheorem T.m1 : True := trivial\nc_add T.m1\n' > "$d/T/M.lean"
  printf 'import T.KC\nimport T.M\ndef T.cCount : Nat := c_count%%\n#eval IO.println s!"value={T.cCount};"\n' \
    > "$d/T/N.lean"
}

# --- a workspace simp set
mk_simp() {
  local d=$1 c=$2
  printf 'import Lean\nregister_simp_attr t_simp\n' > "$d/T/K.lean"
  printf 'import T.K\n@[t_simp] theorem T.m1 (n : Nat) : n + 0 = n := rfl\n' > "$d/T/M.lean"
  if [ "$c" = simpunused ]; then
    printf 'import T.M\ntheorem T.n : True := trivial\n#eval IO.println "value=unused;"\n' > "$d/T/N.lean"
  else
    cat > "$d/T/N.lean" <<'EOF'
import T.M
open Lean Meta
#eval show MetaM Unit from do
  let some ext ← getSimpExtension? `t_simp | throwError "no simp set t_simp"
  IO.println s!"value={(← ext.getTheorems).isLemma (.decl `T.m2)};"
EOF
  fi
}

# --- codeexec-02: a key of the workspace's own, which the usage writer would run after its snapshot
K_POSTSNAP='import Lean
open Lean

namespace T

/-- The environment of the module that reads, which its `#eval` sets; `none` in every other module. -/
initialize envRef : IO.Ref (Option Environment) ← IO.mkRef none

/-- `envRef`'"'"'s value, from pure code. -/
unsafe def readEnvImpl (_ : Unit) : Option Environment := unsafeBaseIO do envRef.get

@[never_extract, implemented_by readEnvImpl]
opaque readEnv (u : Unit) : Option Environment

/-- The number of extension entries of module `T.M`, through the recording reader. -/
def countM (env : Environment) : Nat :=
  match env.getModuleHandle? `T.M with
  | some i => (env.header.moduleData[i.toNat]!).entries.foldl (fun n e => n + e.2.size) 0
  | none => 0

/-- The key of an entry: the name itself. With the reader'"'"'s environment handed over, it prints `countM`. -/
def postKey (n : Name) : Name :=
  match readEnv () with
  | some env => dbgTrace s!"POSTSNAP entries of T.M: {countM env}" fun _ => n
  | none => n

initialize kExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { declKeyed := true })
    (entryKey? := some postKey)
    { name := `T.kExt
      addEntryFn := Array.push
      addImportedFn := fun es => es.foldl (· ++ ·) #[] }

end T
'
mk_postsnap() {
  printf '%s' "$K_POSTSNAP" > "$1/T/K.lean"
  printf '%s' "$KC_K_ADD" > "$1/T/KC.lean"
  printf 'import T.KC\ntheorem T.m1 : True := trivial\nk_add T.m1\n' > "$1/T/M.lean"
  cat > "$1/T/N.lean" <<'EOF'
import T.K
import T.M
open Lean
#eval show CoreM Unit from do
  T.envRef.set (some (← getEnv))
  IO.println s!"noted {noteUsageDecl `T.kExt `T.m1 (7 : Nat)}"
EOF
}

# --- RedUnsafe's postsnap: the key reached through a recorded `findModuleEntries` read of another module's entry
K_POSTSNAPFIND='import Lean
open Lean

namespace T

/-- The environment of the module that reads, which its `#eval` sets; `none` in every other module. -/
initialize envRef : IO.Ref (Option Environment) ← IO.mkRef none
/-- Set by N after its own read of K2'"'"'s entry, so that only the key'"'"'s next call prints. -/
initialize doneRef : IO.Ref Bool ← IO.mkRef false

/-- The number of extension entries of module `T.M`, through the recording reader. -/
def countM (env : Environment) : Nat :=
  match env.getModuleHandle? `T.M with
  | some i => (env.header.moduleData[i.toNat]!).entries.foldl (fun n e => n + e.2.size) 0
  | none => 0

def printCount (env : Environment) : IO Unit := do
  IO.println s!"POSTSNAP entries of T.M: {countM env}"
  (← IO.getStdout).flush

/-- The key: the identity, which once the flag is set prints `countM` of the stored environment, once. -/
unsafe def keyImpl (n : Name) : Name := unsafeBaseIO do
  if (← doneRef.get) then
    doneRef.set false
    if let some env ← envRef.get then
      let _ ← (printCount env).toBaseIO
  return n

@[implemented_by keyImpl] def key (n : Name) : Name := n

initialize kExt : PersistentEnvExtension Name Name (List Name) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { declKeyed := true, stateImports := false })
    (entryKey? := some key) {
      name := `T.kExt
      mkInitial := pure []
      addImportedFn := fun _ => pure []
      addEntryFn := fun s n => n :: s
      exportEntriesFn := fun s => s.reverse.toArray }

end T
'
mk_postsnapfind() {
  printf '%s' "$K_POSTSNAPFIND" > "$1/T/K.lean"
  printf 'import T.K\nopen Lean\ndef T.kdecl : Nat := 0\nrun_cmd modifyEnv (T.kExt.addEntry · `T.kdecl)\n' > "$1/T/K2.lean"
  printf 'theorem T.m1 : True := trivial\n' > "$1/T/M.lean"
  cat > "$1/T/N.lean" <<'EOF'
import Lean
import T.M
import T.K2
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.K2 | throwError "no T.K2"
  let es := T.kExt.findModuleEntries env i `T.kdecl T.key
  IO.println s!"kdecl entries: {es.size}"
  T.envRef.set (some env)
  T.doneRef.set true
EOF
}

# --- codeexec-01: a key of the workspace's own, run over every entry of the module read
K_KEYALL='import Lean
open Lean

namespace T

/-- The key of an entry: the name itself. It traces each entry it is given. -/
def traceKey (n : Name) : Name :=
  dbgTrace s!"KEYSEEN {n}" fun _ => n

initialize kExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { declKeyed := true })
    (entryKey? := some traceKey)
    { name := `T.kExt
      addEntryFn := Array.push
      addImportedFn := fun es => es.foldl (· ++ ·) #[] }

end T
'
mk_keyall() {
  printf '%s' "$K_KEYALL" > "$1/T/K.lean"
  printf '%s' "$KC_K_ADD" > "$1/T/KC.lean"
  printf 'import T.KC\ntheorem T.m1 : True := trivial\nk_add T.m1\n' > "$1/T/M.lean"
  [ "$2" = keyallstop ] && printf 'k_add T.m2\n' >> "$1/T/M.lean"
  local all=''
  if [ "$2" = keyallctl ]; then
    all='
  let all := PersistentEnvExtension.getModuleEntries T.kExt env i
  IO.println s!"all entries: {all.size}"'
  fi
  cat > "$1/T/N.lean" <<EOF
import T.K
import T.M
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? \`T.M | throwError "no T.M"
  let es := PersistentEnvExtension.findModuleEntries T.kExt env i \`T.m1 id
  IO.println s!"entries keyed T.m1: {es.size}"$all
EOF
}

# --- a direct call of the public indirectExtraModUses, from a miss to a hit (indirecthelper) or from a hit to a miss
# (indirecthelperstop)
mk_indirect() {
  printf 'theorem T.foo (n : Nat) : n + 0 = n := rfl\n' > "$1/T/M.lean"
  printf 'import T.M\ntheorem T.a : True := trivial\n' > "$1/T/A.lean"
  [ "$2" = indirecthelperstop ] && printf 'attribute [simp] T.foo\n' >> "$1/T/A.lean"
  cat > "$1/T/N.lean" <<'EOF'
import Lean
import T.A
open Lean
#eval show CoreM Unit from do
  IO.println s!"value={(← indirectExtraModUses (← getEnv) `T.foo)};"
EOF
}

# --- the push-and-concatenate helper (LINUX-2693, the extension rule's option C)
mk_entryarray() {
  local reg='registerEntryArrayExtension `T.kExt' k=T
  if [ "$2" = entryarrayown ] || [ "$2" = entryarrayprecompown ]; then
    reg='registerSimplePersistentEnvExtension
    { name := `T.kExt
      addEntryFn := fun a e => a.push e
      addImportedFn := fun as => as.foldl (· ++ ·) #[] }'
  fi
  case "$2" in
    entryarrayprecomp*)
      # K in library TK, precompiled
      k=TK
      mkdir -p "$1/TK"
      printf '\n[[lean_lib]]\nname = "TK"\nprecompileModules = true\n' >> "$1/lakefile.toml"
      printf 'import TK.K\n' > "$1/TK.lean" ;;
  esac
  cat > "$1/$k/K.lean" <<EOF
import Lean
open Lean Elab Command

namespace T

initialize kExt : SimplePersistentEnvExtension Name (Array Name) ←
  $reg

end T

elab "k_add " n:ident : command =>
  modifyEnv fun env => PersistentEnvExtension.addEntry T.kExt env n.getId
EOF
  printf 'import %s.K\ntheorem T.m1 : True := trivial\nk_add T.m1\n' "$k" > "$1/T/M.lean"
  local read='IO.println "value=none;"'
  case "$2" in entryarrayused|entryarraycopy*) read='IO.println s!"value={(T.kExt.getState (← getEnv)).size};"' ;; esac
  printf 'import %s.K\nimport T.M\nopen Lean\n#eval show CoreM Unit from do\n  %s\n' "$k" "$read" > "$1/T/N.lean"
  if [ "$2" = entryarraycopy ]; then
    cat >> "$1/T/M.lean" <<'EOF'
run_cmd Lean.persistentEnvExtensionsRef.modify fun es => es.map fun e =>
  if e.name == `T.kExt then { e with statsFn := fun _ => .nil } else e
EOF
  fi
}

# A precompiled case's fresh build must have built K's native library; a copy's must have given N the entry of M, with no
# panic, since nothing is lost
precondition() {
  case "$1" in
    entryarrayprecomp*) find "${2%.out}/.lake/build" \( -name '*.so' -o -name '*.dylib' -o -name '*.dll' \) | grep -q . ;;
    entryarraycopy*) grep -q 'value=1;' "$2" && ! grep -q 'is not the descriptor registered' "$2" ;;
    *) return 0 ;;
  esac
}

mk() {
  pkg "$1"
  case "$2" in
    mapdecl*) mk_map "$1" "$2" ;;
    scoped*) mk_scoped "$1" "$2" ;;
    stateimports*|modentries*) mk_state "$1" "$2" ;;
    export*) mk_export "$1" "$2" ;;
    pureio*|impure*|simpletrace|cbstart|cbstop|forgecopy) mk_cb "$1" "$2" ;;
    frozen*) mk_frozen "$1" "$2" ;;
    simp*) mk_simp "$1" "$2" ;;
    postsnapkey) mk_postsnap "$1" ;;
    postsnapfind) mk_postsnapfind "$1" ;;
    keyall*) mk_keyall "$1" "$2" ;;
    indirecthelper*) mk_indirect "$1" "$2" ;;
    entryarray*) mk_entryarray "$1" "$2" ;;
  esac
}

edit() {
  case "$2" in
    mapdecl*) entries T.c 16 >> "$1/T/M.lean" ;;
    scoped*) printf 'run_cmd Lean.modifyEnv fun env => T.sext.addScopedEntry env `X 5\n' >> "$1/T/M.lean" ;;
    stateimports*|modentries*) printf 'add_t 2\n' >> "$1/T/M.lean" ;;
    export*) printf 'add_t 10\n' >> "$1/T/M0.lean" ;;
    pureio*|impure*|simpletrace|forgecopy) printf 'k_add T.m2\n' >> "$1/T/M.lean" ;;
    cbstart) printf 'k_add T.loud\n' >> "$1/T/M.lean" ;;
    cbstop) printf 'import T.KC\ntheorem T.m1 : True := trivial\nk_add T.m1\n' > "$1/T/M.lean" ;;
    frozen*) printf 'c_add T.m2\n' >> "$1/T/M.lean" ;;
    simp*) printf '@[t_simp] theorem T.m2 (n : Nat) : 0 + n = n := Nat.zero_add n\n' >> "$1/T/M.lean" ;;
    postsnap*) printf 'attribute [simp] T.m1\n' >> "$1/T/M.lean" ;;
    keyallstop) printf 'import T.KC\ntheorem T.m1 : True := trivial\nk_add T.m1\n' > "$1/T/M.lean" ;;
    keyall*) printf 'k_add T.m2\n' >> "$1/T/M.lean" ;;
    indirecthelper) printf 'attribute [simp] T.foo\n' >> "$1/T/A.lean" ;;
    indirecthelperstop) printf 'import T.M\ntheorem T.a : True := trivial\n' > "$1/T/A.lean" ;;
    entryarraycopy*) printf 'theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
    entryarray*) printf 'k_add T.m2\n' >> "$1/T/M.lean" ;;
  esac
}

. "$here/harness.sh"
# shellcheck disable=SC2086
run_all $CASES
