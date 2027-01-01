#!/usr/bin/env bash
# Output that an import callback writes while N imports M (a `dbgTrace` in a fold, a `panic!` on an entry
# it does not expect, a message from a scoped extension's `finalizeImport`) is part of N's compile output, which Lake
# replays for a kept N. Such a callback is the registrant's own code, so the import of an extension registered by a
# workspace records a read of its imported entries, whatever the simple helpers' default policy says: an edit of the
# entries compiles N again, and N's output is a fresh build's. The cases are the red-team group RedChannels'
# (RedChannels-01, -06), with a callback that starts printing and one that stops; each but the controls kept a stale N
# on an earlier form of the toolchain.
#
# The import of a simple extension only keeps its entries: the callback runs when the state is first needed. In the
# cases marked ADDS, N adds an entry of its own (`addEntry`), so the callback runs, and prints, in the middle of N's
# compile. `addEntry` computes the imported state and records no read of it: only the records that the registration's
# strict policy gives, of the import and of the writing of the module, make N depend on M's entries. N must not call
# `getState` there: it records a read itself, so the case would pass with those records missing.
#
# Cases (CASES, default all), each with the outcome it requires:
#   dbgtrace        NO GAP  E's simple extension (`registerSimplePersistentEnvExtension`) has an `addImportedFn` that
#                           writes `EXT-SEEN <count of imported entries>` with `dbgTrace`; M adds entries; N imports M
#                           and ADDS; the edit adds an entry to M
#   panic           NO GAP  ADDS; E's simple scoped extension's `addEntry`, which the imported state runs on every
#                           imported entry, panics on the entry "m2", which the edit adds
#   finalizeimport  NO GAP  ADDS; E's simple scoped extension's `finalizeImport` writes `FIN-SEEN <entry count>`
#   startsprint     NO GAP  ADDS; E's simple extension's callback writes `CB-SAYS loud` only when an imported entry
#                           is "loud", which the edit adds
#   stopsprint      NO GAP  the same callback; M has the entry "loud" and the edit removes it (startsprint and
#                           stopsprint are dbgtrace's two directions)
#   panicstop       NO GAP  ADDS; panic's extension; M has the entry "m2", so N's compile panics, and the edit removes
#                           it
#   finstart        NO GAP  ADDS; E's simple scoped extension's `finalizeImport` writes `FIN-SAYS loud` only when the
#                           state holds "loud", which the edit adds
#   finstop         NO GAP  the same; M has "loud" and the edit removes it
#   genericprint    NO GAP  control: a generic extension, whose callback the import itself runs, writes `GEXT-SEEN`
#   initprint       NO GAP  control: M's `initialize` blocks print at N's import; the edit adds one
#   initchange      NO GAP  control: M's `initialize` prints the value of `T.msg`; the edit changes the value
#   stateread       NO GAP  control: E's simple extension prints nothing; N logs its state
#   precompiled     NO GAP  ADDS; dbgtrace's extension in a precompiled workspace library (TK, `precompileModules`),
#                           whose initializers run when Lake hands the library to `lean` (`--load-dynlib` runs them at
#                           the import, `--plugin` while options load): its registration is the workspace's all the same
#   precompiledctl  NO GAP  control: the generic extension of genericprint in the precompiled library
#   heartbeats      KEPT    N prints `IO.getNumHeartbeats` (RedChannels-04): the edit gives M a `@[simp]` theorem N does
#                           not read. The count starts at the end of the import, so it does not grow with what the
#                           import allocated, and a fresh build prints what the kept N printed. On some machines the
#                           count of one source varies between compiles (CI's aarch64 runner, r27.10: 30767 in one
#                           compile of state 0, 30811 in the fresh builds of both states), so the case builds 3 more
#                           fresh samples of each state (`samples`): a kept N that replays state 0's own value is also
#                           KEPT where a fresh value of state 0 is one of state 1, and GAP where none is
: "${CASES=dbgtrace panic finalizeimport startsprint stopsprint panicstop finstart finstop genericprint initprint initchange stateread precompiled precompiledctl heartbeats}"
here=$(cd "$(dirname "$0")" && pwd)

required() { case "$1" in heartbeats) echo KEPT ;; *) echo "NO GAP" ;; esac; }
# samples CASE: the fresh builds of each state that the harness adds to the one it always makes (see harness.sh)
samples() { case "$1" in heartbeats) echo 3 ;; *) echo 0 ;; esac; }

extract() {
  case "$1" in
    dbgtrace|precompiled) grep -oE 'EXT-SEEN [0-9]+' | sort -t' ' -k2,2n | tail -n 1 ;;
    panic|panicstop) if grep -q 'PANIC-SEEN'; then echo panicked; else echo quiet; fi ;;
    finstart|finstop) if grep -q 'FIN-SAYS loud'; then echo loud; else echo quiet; fi ;;
    finalizeimport) grep -oE 'FIN-SEEN [0-9]+' | sort -t' ' -k2,2n | tail -n 1 ;;
    startsprint|stopsprint) if grep -q 'CB-SAYS loud'; then echo loud; else echo quiet; fi ;;
    genericprint|precompiledctl) grep -oE 'GEXT-SEEN [0-9]+' | sort -t' ' -k2,2n | tail -n 1 ;;
    initprint|initchange) grep -oE 'INIT-SAYS [a-z0-9]+' | sort -u ;;
    stateread) grep -oE 'STATE .*' | tail -n 1 ;;
    heartbeats) grep -oE 'HB [0-9]+' | tail -n 1 ;;
  esac
}

# A precompiled case runs as it should only when Lake built TK's native library for its importers' `lean` (a shared
# library in the package's build directory; Lake builds one for a module only to hand it to an importer's compile)
precondition() {
  case "$1" in
    precompiled*) find "${2%.out}/.lake/build" \( -name '*.so' -o -name '*.dylib' -o -name '*.dll' \) | grep -q . ;;
    *) true ;;
  esac
}

# adds DIR EXT: N imports the extension's module E and M, and adds an entry to the extension EXT
adds() {
  printf 'import T.E\nimport T.M\nrun_cmd Lean.modifyEnv (%s.addEntry · "n1")\ntheorem T.n1 : True := trivial\n' "$2" \
    > "$1/T/N.lean"
}

mk() {
  pkg "$1"
  printf 'import T.M\ntheorem T.n1 : True := trivial\n' > "$1/T/N.lean"
  case "$2" in
    precompiled|precompiledctl)
      # the extension's module E moves to the precompiled library TK
      mk "$1" "$([ "$2" = precompiled ] && echo dbgtrace || echo genericprint)"
      mkdir -p "$1/TK"
      sed 's/^initialize T\./initialize TK./' "$1/T/E.lean" > "$1/TK/E.lean"; rm "$1/T/E.lean"
      local m
      for m in M N; do
        sed -e 's/^import T\.E$/import TK.E/' -e 's/(T\.\(g\?\)ext\.addEntry/(TK.\1ext.addEntry/' "$1/T/$m.lean" \
          > "$1/T/$m.lean.tmp"
        mv "$1/T/$m.lean.tmp" "$1/T/$m.lean"
      done
      printf '\n[[lean_lib]]\nname = "TK"\nroots = ["TK.E"]\nprecompileModules = true\n' >> "$1/lakefile.toml" ;;
    dbgtrace)
      adds "$1" T.ext
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A workspace extension whose import callback writes the count of imported entries to stderr. -/
initialize T.ext : SimplePersistentEnvExtension String (Array String) ←
  registerSimplePersistentEnvExtension {
    name := `T.ext
    addEntryFn := Array.push
    addImportedFn := fun ess => dbgTrace s!"EXT-SEEN {ess.foldl (fun n es => n + es.size) 0}" fun _ => #[]
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.ext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    panic|panicstop)
      adds "$1" T.sext
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A simple scoped workspace extension whose `addEntry`, which the imported state runs on every imported entry,
panics on the entry "m2". -/
initialize T.sext : SimpleScopedEnvExtension String (Array String) ←
  registerSimpleScopedEnvExtension {
    name := `T.sext
    initial := #[]
    addEntry := fun s e => if e == "m2" then panic! "PANIC-SEEN m2" else s.push e
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.sext.addEntry · "m1")\n' > "$1/T/M.lean"
      [ "$2" = panicstop ] && printf 'run_cmd Lean.modifyEnv (T.sext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    finstart|finstop)
      adds "$1" T.fext
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A simple scoped workspace extension whose `finalizeImport` writes a line only when the state holds "loud". -/
initialize T.fext : SimpleScopedEnvExtension String (Array String) ←
  registerSimpleScopedEnvExtension {
    name := `T.fext
    initial := #[]
    addEntry := fun s e => s.push e
    finalizeImport := fun s => if s.contains "loud" then dbgTrace "FIN-SAYS loud" fun _ => s else s
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.fext.addEntry · "m1")\n' > "$1/T/M.lean"
      [ "$2" = finstop ] && printf 'run_cmd Lean.modifyEnv (T.fext.addEntry · "loud")\n' >> "$1/T/M.lean" ;;
    finalizeimport)
      adds "$1" T.fext
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A simple scoped workspace extension whose `finalizeImport` writes the count of imported entries to stderr. -/
initialize T.fext : SimpleScopedEnvExtension String (Array String) ←
  registerSimpleScopedEnvExtension {
    name := `T.fext
    initial := #[]
    addEntry := fun s e => s.push e
    finalizeImport := fun s => dbgTrace s!"FIN-SEEN {s.size}" fun _ => s
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.fext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    startsprint|stopsprint)
      adds "$1" T.ext
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A workspace extension whose import callback writes a line only when an imported entry is "loud". -/
initialize T.ext : SimplePersistentEnvExtension String (Array String) ←
  registerSimplePersistentEnvExtension {
    name := `T.ext
    addEntryFn := Array.push
    addImportedFn := fun ess =>
      if ess.any (·.contains "loud") then dbgTrace "CB-SAYS loud" fun _ => #[] else #[]
  }
EOF
      if [ "$2" = startsprint ]; then
        printf 'import T.E\nrun_cmd Lean.modifyEnv (T.ext.addEntry · "m1")\n' > "$1/T/M.lean"
      else
        printf 'import T.E\nrun_cmd Lean.modifyEnv (T.ext.addEntry · "m1")\nrun_cmd Lean.modifyEnv (T.ext.addEntry · "loud")\n' \
          > "$1/T/M.lean"
      fi ;;
    genericprint)
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A generic workspace extension whose import callback writes the count of imported entries to stderr. -/
initialize T.gext : PersistentEnvExtension String String (Array String) ←
  registerPersistentEnvExtension {
    name := `T.gext
    mkInitial := pure #[]
    addImportedFn := fun ess => do
      IO.eprintln s!"GEXT-SEEN {ess.foldl (fun n es => n + es.size) 0}"
      pure #[]
    addEntryFn := Array.push
    exportEntriesFn := id
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.gext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    initprint)
      printf 'import Lean\ninitialize IO.eprintln "INIT-SAYS m1"\n' > "$1/T/M.lean" ;;
    heartbeats)
      printf 'theorem T.m1 : True := trivial\n' > "$1/T/M.lean"
      printf 'import T.M\n#eval show IO Unit from do IO.println s!"HB {← IO.getNumHeartbeats}"\n' > "$1/T/N.lean" ;;
    initchange)
      printf 'import Lean\ndef T.msg : String := "a"\ninitialize IO.eprintln s!"INIT-SAYS {T.msg}"\n' > "$1/T/M.lean" ;;
    stateread)
      cat > "$1/T/E.lean" <<'EOF'
import Lean
open Lean

/-- A simple workspace extension whose state is every imported entry. -/
initialize T.rext : SimplePersistentEnvExtension String (Array String) ←
  registerSimplePersistentEnvExtension {
    name := `T.rext
    addEntryFn := Array.push
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
EOF
      printf 'import T.E\nrun_cmd Lean.modifyEnv (T.rext.addEntry · "m1")\n' > "$1/T/M.lean"
      cat > "$1/T/N.lean" <<'EOF'
import T.M
open Lean

#eval show CoreM Unit from do
  logInfo m!"STATE {T.rext.getState (← getEnv)}"
EOF
      ;;
  esac
}

edit() {
  case "$2" in
    dbgtrace|startsprint) printf 'run_cmd Lean.modifyEnv (T.ext.addEntry · "%s")\n' \
      "$([ "$2" = dbgtrace ] && echo m2 || echo loud)" >> "$1/T/M.lean" ;;
    stopsprint) printf 'import T.E\nrun_cmd Lean.modifyEnv (T.ext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    panic) printf 'run_cmd Lean.modifyEnv (T.sext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    panicstop) printf 'import T.E\nrun_cmd Lean.modifyEnv (T.sext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    finstart) printf 'run_cmd Lean.modifyEnv (T.fext.addEntry · "loud")\n' >> "$1/T/M.lean" ;;
    finstop) printf 'import T.E\nrun_cmd Lean.modifyEnv (T.fext.addEntry · "m1")\n' > "$1/T/M.lean" ;;
    finalizeimport) printf 'run_cmd Lean.modifyEnv (T.fext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    genericprint) printf 'run_cmd Lean.modifyEnv (T.gext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    precompiled) printf 'run_cmd Lean.modifyEnv (TK.ext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    precompiledctl) printf 'run_cmd Lean.modifyEnv (TK.gext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    initprint) printf 'initialize IO.eprintln "INIT-SAYS m2"\n' >> "$1/T/M.lean" ;;
    initchange) sed -i 's/String := "a"/String := "b"/' "$1/T/M.lean" ;;
    stateread) printf 'run_cmd Lean.modifyEnv (T.rext.addEntry · "m2")\n' >> "$1/T/M.lean" ;;
    heartbeats) printf '@[simp] theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
  esac
}

# A panic prints a backtrace unless LEAN_BACKTRACE=0. In a release toolchain (libc++ and libunwind linked statically),
# glibc's backtrace() then loads libgcc_s.so.1 by search, and the toolchain's own lib/libgcc_s.so.1 leaves that search
# unexplained, so a compile that panics gets no key. The cases read the panic's message only: compiles get
# LEAN_BACKTRACE=0, which their keys hold (LAKE_LEAN_ENV). The message still comes, before where the backtrace was.
export LAKE_LEAN_ENV=LEAN_BACKTRACE LEAN_BACKTRACE=0
. "$here/../usageCutoffExtPolicy/harness.sh"
# shellcheck disable=SC2086
run_all $CASES
# A panic that no case plants fails the test: with no backtrace, a compile that panics gets a key as any other does.
# Every build's output is here, in work/
unplanned=$(cat -- *.out 2> /dev/null | grep -E 'PANIC' | grep -v 'PANIC-SEEN' | sort -u | head -n 5 || :)
if [ -n "$unplanned" ]; then
  echo "SUMMARY: FAIL: a panic that no case plants: $unplanned"
  exit 1
fi
