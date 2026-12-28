#!/usr/bin/env bash
# LINUX-2693: does the usage cutoff keep a module N that reads an import M's data past the seal, through a workspace
# `module` K whose `import all` reaches the unrecorded readers (`EnvironmentHeader.moduleDataSealed`, `SealedData.get`,
# `ModuleData.entriesRaw`) and wraps them in a public function? N prints the count of M's extension entries at
# elaboration; the edit gives M a `@[simp]` theorem, which adds entries.
#
# Each `sN/test.sh` runs slice N of `sealed_cases` (every `SLICES`-th case from the Nth) in its own `work`
# directory, so that ctest runs the slices as separate tests; `CASES` runs a chosen subset instead, and
# `bash cases.sh` alone runs every case. With `MODULE_FIXTURES=1` every Lean file a case writes is made a `module` file
# (`usageCutoffCompiled/modulize.py`) after each state is written, as usageCutoffCompiled's module variants are
# (`../usageCutoffSealedReaderModules`); with `CUTOFF_VIA=service` every cutoff-on build compiles through Lake's service
# mode against the local fake service of the remoteExec tests, with no local fallback, as LINUX-2390's U1 runs its cases
# (`../usageCutoffSealedReaderService`), and a case whose fresh cutoff-on build or state 0 did not compile N there is
# INVALID.
# Cases, each with the outcome it requires:
#   direct         NO GAP  N imports K, which `import all`s Lean.Environment and Lean.ConstTrie
#   attributes     NO GAP  K `import all`s only Lean.Attributes, a toolchain module whose own `import all` chain
#                          (Lean.Attributes -> Lean.Environment -> Lean.ConstTrie) forwards private access
#   wrapped        NO GAP  N imports K2 only; K2 `public import`s K and wraps K's wrapper
#   inlined        NO GAP  N imports K2 only; K2 imports K privately and K's wrapper is `@[inline]`
#   inlinedmodule  NO GAP  the same with N a `module` file, so that N's compile need not load K at all (Lake never
#                          keeps a `module` file today, so this case guards the module branch, where it may)
#   chain          NO GAP  N imports K3 only; K3 `import all`s a workspace W that `import all`s the sealed modules
#   dependency     NO GAP  K lives in a dependency package (`dep`, library D), N in the root package
#   recording      NO GAP  control: N reads the same count through the recording readers
#   unrelated      KEPT    control: N runs code of a module that `import all`s only Init.Data.String.Defs, and reads
#                          nothing of M, so the cutoff keeps it, and a fresh build prints the same
#   reflect        NO GAP  a plain N with no `import all` and no K, that reads M's entries through private names it
#                          builds (`mkPrivateNameCore`) and elaborates
#   evalconst      NO GAP  a plain N with no `import all` and no K, that elaborates the same private names into a
#                          declaration of its own at run time and runs it with `evalConst`, so that its terms hold none
#                          of them
#   macro          NO GAP  a plain N whose own macro expands to the private names (`mkPrivateNameCore`)
#   elabcode       NO GAP  a plain K whose elaborator reads M's entries through the private names while N elaborates
#                          (interpreted code of an import); N's terms hold only the number it returns
#   toolchainrecord  RECORDED  reflect's N at state 0: its usage record has no `used` row for Lean.ConstTrie, a
#                          toolchain module whose `.olean` has no usage digests (so its names are left out), and still
#                          names `SealedData.get`, the reader it reached there, in `sealedReads`
#   genericreader  UNMARKED  a plain K's command elaborator calls the allowed recording reader
#                          `recordExtraModUseFromDecl`, which is generic, in a monad of K's own (`StateT Nat
#                          CommandElabM`), so the compiler specializes its body into K's IR; N runs the command
#                          (interpreted): N's usage record must name no reader past the seal
#   genericraw     MARKED  the control: K's command calls the unrecorded reader under it, `indirectModUseIdxs`, by its
#                          private name; N's record must name it in `sealedReads`
#   markpriv       MARKED  N makes a toolchain mark with its private constructor (`Lean.ToolchainMark.mk`), by its built
#                          private name (`priv%`): a mark authorizes nothing, but N's record must still name the
#                          constructor in `sealedReads`
#   simpimportall  UNMARKED  (Batteries' Lint.Simp) a `module` N that `import all`s Lean.Meta.Tactic.Simp.SimpTheorems
#                          and reads a simp set: N's record must name no reader past the seal
#   headerproj     UNMARKED  a plain N's `#eval` reads the module names of the environment's header
#                          (`env.header.moduleNames`), a public field: elaborating the projection finds the header's
#                          private constructor by name, which builds sealed data and reads none; N's record must name no
#                          reader past the seal
#   openprivate    NO GAP  a plain N with no `import all` and no K, that reads M's entries through Batteries'
#                          `open private ... from <module>` (copied in OpenPrivate.lean.in)
#   openprivatein  NO GAP  the same through `open private ... in <declaration>`, which finds the private names in a
#                          declaration's value and reads no module's whole name table
#   externsym      NO GAP  K binds `@[extern "lean_imported_consts_find_entry_cached_raw"]`, the toolchain's raw C
#                          lookup of an imported constant, to an opaque of its own; N prints whether M declares T.m2
#                          (K is precompiled, in library TK, so that the interpreter can call it)
#   recordingkept  KEPT    control: N reads an unrelated constant through the recording `Environment.find?`, which
#                          the edit does not change, so the cutoff keeps it
#   ownenvstate    KEPT    (machcsl's MachCSLMeta.SymSimp) K registers an `EnvExtension` of its own and reads it with
#                          `getState`, which the compiler compiles to its private implementation `getStateUnsafe`; N
#                          runs K's reader: the read is recorded (`usageStateWrapper`), so the cutoff keeps N
#   mangled        RESOLVES  the real private name of `ModuleData.entriesRaw` (`mkPrivateNameCore`) elaborates in a
#                          `module` file that `import all`s Lean.Environment (the control), and in a plain file too
#                          (shown with the inaccessible mark): name privacy is no seal, which is why the usage record
#                          names the private readers a compile reaches
#   customext      NO GAP  K registers a compiler signature table of its own (`mkSigDeclExt`); M writes T.m1's entry in
#                          it; N reads it with the public `getSigCore?`, which records T.m1 alone for a fixed table
#   customdecl     NO GAP  the same with a declaration table (`mkDeclExt`) read with the public `getDeclCore?`
#   customextcore  NO GAP  customext's table read with the precise core directly, which records T.m1 alone for any
#                          table it is passed (V5SealReview's P2 on 489e603fbe): the private `getDigestedSigCore?`, which
#                          N reaches by its built private name (`core%`), as a workspace that bypasses the checked
#                          `getSigCore?` would; the decision must name it. A toolchain without the private core reaches
#                          the public one, and v5's (86e72731f7) `getSigCore?`, whose body was that core
#   customdeclcore NO GAP  customdecl's table read with `getDigestedDeclCore?` the same way
#   findname       NO GAP  N builds the name of the private reader `ImportedConsts.findEntryCachedRaw?` from strings at
#                          run time, finds it (`Environment.find?`) and runs it with `evalConst`; N prints whether M
#                          declares T.m2, which the reader does not record; the decision must name the reader
#   objdigesthdr   NO GAP  (RedUnsafe's unsafe-15) a plain N reaches the private native `ModuleUsage.objDigest` by
#                          `priv%`, as reflect does, and prints its digest of the whole environment header, whose sealed
#                          module data holds every import: a native over `@& α`, whose type names no sealed type. The
#                          digest covers the header's `regions`, which differ in each process, so N's recompile and the
#                          read its decision names decide the outcome, not the printed value. As a `module` file
#                          (`MODULE_FIXTURES=1`) N reaches the private name through `meta import all
#                          Lean.Util.ModuleUsage.Basic`, and the decision may name that `import all` instead
#   specalias      NO GAP  a plain N reaches the private native `ModuleUsage.specCacheEntries` by `priv%` (an alias of
#                          `Compiler.LCNF.Specialize.specCacheEntries`, a member of S, through its export name) and
#                          prints how many specialization-cache entries M added; M has a `@[specialize]` T.app, and
#                          the edit adds a call that the compiler specializes
# A non-module file loads the private part of every module of its import closure (Environment.lean,
# `importModulesCore`: `importAll := globalLevel == .private || ...`), so these routes need no `import all` and the seal
# walk (`sealBreach?`) sees none of them; each NO GAP below, and openprivate's and openprivatein's, must come from the
# record (`sealedReads`), and the decision must say so (`sealedRule`). Their edit (`seal_edit`), and that of every case
# below that reads M's simp entries, adds one entry to the simp extension, whose state the routes read, and no name:
# `attribute [simp]` on M's T.m1, an equation, which simp takes as it stands (a `@[simp]` theorem T.m2 is a new name, and
# so is the auxiliary lemma simp makes of a theorem whose type is no equation), so that no rule but the sealed reads
# covers the route:
#   levels         EVERY   a plain P that imports only a plain workspace W, which imports Lean, elaborates the private
#                          name of `ModuleData.entriesRaw`; the control, a `module` file that `public import`s Lean
#                          without `import all`, does not
#   openviaplain   NO GAP  openprivate's N with no Lean import of its own: it reaches Lean.Environment's private
#                          readers through a plain workspace W that imports Lean
#   openwrap       NO GAP  a plain W opens the private readers and wraps them in a public function; a plain N imports W
#                          and runs the wrapper (W's record names the readers)
#   openprivctl    KEPT    control: a plain N opens and runs a private declaration of Lean.Environment that reads no
#                          import data (`mkInitialExtensionStates`)
#   privfield      NO GAP  a plain N takes the header's private field apart with `casesOn` (the `{...}` notation refuses
#                          the private constructor), so that it names no projection, and unseals the field
#   privfieldctl   KEPT    control: a plain N reads a public field of the header (`trustLevel`) by its projection. Taking the
#                          header apart with `casesOn` is sealed whichever field it reads, as it hands over every field
#                          (`usageFaults`' `seal_casesraw`)
#   unfoldbody     NO GAP  a plain N's elaborator delta-expands the recording readers `EnvironmentHeader.moduleData` and
#                          `ModuleData.entries` (bodies a `module` importer cannot see) and the recording hooks in their
#                          bodies (`noteUsageHeaders`, `noteFoundAll`, `noteModuleEntries`), and runs the expanded term,
#                          which records only the sealed readers it reaches
#   unfoldctl      KEPT    control: the same elaborator expands `Environment.mainModule`, which reads no import data
#   implby         NO GAP  a plain N binds an opaque of its own to the private reader `ModuleData.entriesRaw` with
#                          `@[implemented_by]` and runs it on data of the recording `moduleData`
#   implbyctl      UNMARKED  control: the same binding to `mkInitialExtensionStates`: N's record names no reader
#   extstateimpl   NO GAP  a plain N names the private state interpreter `EnvExtension.getStateImpl` and the private
#                          projection `Kernel.Environment.extensions` (`priv%`), and reads M's imported simp entries from
#                          the raw states with them; the edit adds an entry and no name
#   extstatewrap   NO GAP  the same reader in a plain W, which opens both (`open private ... from`), run by a plain N
#                          that imports W
#   extstatecast   NO GAP  the private projection alone, with an `unsafeCast` of the opaque state to its own type: the
#                          read is the projection's, a member of S (LINUX-2693 ruling 0cf3b95a)
#   extstatecastsrv NO GAP the same through the private projection `Environment.serverBaseExts`, the same kind of
#                          state array
# The forms in which Lean extracts a field of a structure that holds raw extension states (Kernel.Environment,
# Environment, AsyncConst, ConstPromiseVal), each read of M's imported simp entries, the edit adding one entry:
#   extstatecast   (the projection function, above)
#   extstatecases  NO GAP  `casesOn` on the kernel environment, which names no projection, and a cast of the state
#   extstatecasesimpl NO GAP the same array read with `getStateImpl` (`priv%`)
#   extstateproj   NO GAP  a raw projection (`Expr.proj`, built by an elaborator of N's) of the state array
#   extstatematch  NO GAP  a `match` with an anonymous-constructor pattern, whose matcher applies `casesOn`
#   elimforms      MARKED  the eliminators that have no code (`rec`, `recOn`, `noConfusion`, `noConfusionType`): N names
#                          them in noncomputable definitions, and its record names each
#   elimctl        UNMARKED  control: the same of `Prod`, which holds no raw state
#   elimforms@drop-takeApart  UNMARKED  the plant below without the eliminators: N's record names none of them
#   unsafecast     GAP     (E9, the `unsafeCast` boundary) look-alikes of the header and of a module's data, by
#                          `unsafeCast`: N names no member of S, and its code reads fields of its own structures only
#   castheader     NO GAP  a look-alike of the header alone: N's code reads the field `ModuleData.entriesSealed`
# A forged extension descriptor: a copy of a registered descriptor, with its name replaced (SealRedTeam's forgemod and
# forgestate, commit 3bbd80d44cec) or a function replaced and its name kept (LINUX-2693 ruling fade04f4, item 3). Each
# reader refuses a descriptor that is not the registered object before it records or reads anything, and the refusal
# keeps N from being kept (`refusedDescriptor.<ext>` in its `sealedReads`):
#   forgemod       REFUSED `({ simpExtension.ext with name := `forged }).getModuleEntries env i`: a cutoff-on build of
#                          N panics with the refusal, state 1 recompiles N, and both print what a fresh build prints
#   forgestate     REFUSED the same of `EnvExtension.getState`, on a copy of `simpExtension.ext.toEnvExtension` made with
#                          its private constructor (`priv%`; the `{ e with .. }` notation refuses a private constructor)
#   forgedeclcore  REFUSED (blocking finding 10, comment 5030983736) `getDeclCore?` of customdecl's table renamed to
#                          `Lean.Compiler.LCNF.baseExt`, a digested table, so that the read records `T.m1` alone
#   forgesigcore   REFUSED the same of `getSigCore?` and customext's table, renamed to `Lean.Compiler.LCNF.impureSigExt`
#   forgeexport    REFUSED the simp extension's descriptor with its name kept and `exportEntriesFn` replaced, read with
#                          `exportedEntries`
#   forgeaddentry  REFUSED `Lean.protectedExt` with its name kept and `addEntryFn` replaced, written with `addEntry`
#   forgescoped    REFUSED the scoped simp extension with its name kept and `descr.addEntry` replaced, run with
#                          `activateScoped`
#   forgemodctl    NO GAP  control: the real descriptor, whose read the record names, so that the edit recompiles N
#   forgeexportctl, forgeaddentryctl, forgescopedctl  NOT REFUSED  controls: the same calls with the real descriptor,
#                          which no build refuses
# A refused read hides no later real read of the same extension (blocking finding 10, comment 5030983747): N's record
# names the state read of the simp extension that N makes after it, and every other state read that the record of N's real
# read alone (forgehidesctl) names. If the record of an N with neither read (forgehidesnone) names the simp extension too,
# every N reads that state and the case can show nothing (BLIND):
#   forgehides     SHOWN   N reads the state through forgestate's copy, then through the real descriptor
#   forgehidesnote SHOWN   N calls the public recorder `noteUsageState` itself with the simp extension's index and another
#                          name, then reads through the real descriptor
#   forgehidesgone, forgehidesnotegone  HIDDEN  controls: the same first read with no real read after it, so that the
#                          comparison must find the state missing
# `ModuleData.entries` records the extensions of the entries it returns (blocking finding 13, comment 5030983780):
#   entriesunreg   NO GAP  `module` files: X registers T.myExt, M imports X privately and adds an entry, N public-imports
#                          M (so that N's compile does not load X and never registers T.myExt) and prints the count of
#                          M's T.myExt entries from `ModuleData.entries`; the edit adds a second entry
#   entriesreg     NO GAP  control: the same with plain files, whose compile of N registers T.myExt
# A precise declaration reader reads its extension's local state raw only for a registration the toolchain's helper
# made (`ImportReadPolicy.declKeyed`); any other extension of the reader's type is read through the recording `getState`
# (#50 round 1, LINUX-2693 ruling 015d4b75). M adds an entry for `T.foo`, which no module declares, and N asks for it:
#   kindbuiltintag NO GAP  `TagDeclarationExtension.isTagged` of the toolchain's `Lean.Server.codeActionProviderExt`, a
#                          `SimplePersistentEnvExtension Name NameSet` registered by `builtin_initialize` without the
#                          helper, whose import callback, kept pure, puts every imported entry in its state, so that
#                          its import records nothing
#   kindbuiltinadd NO GAP  `TagDeclarationExtension.tag` of the same, whose check of the state decides whether it adds
#                          the entry: N prints how many local entries the extension then has
# K registers an extension of the reader's type with `registerPersistentEnvExtension` in a workspace module, whose
# registration gets the strict policy, so that its import records a read of its entries: no gap before the fix either,
# and none after it:
#   kindtag        NO GAP  `TagDeclarationExtension.isTagged` of a `SimplePersistentEnvExtension Name NameSet`
#   kindmapfind    NO GAP  `MapDeclarationExtension.find?` of `.mk` of a persistent extension
#   kindmapcontains NO GAP `MapDeclarationExtension.contains` of the same
#   kindhastag     NO GAP  `TagAttribute.hasTag` of a tag attribute built on a persistent extension
#   kindparam      NO GAP  `ParametricAttribute.getParamFromExt?` of a persistent extension
#   kindenum       NO GAP  `EnumAttributes.getValue` of enum attributes built on a persistent extension
#   kindhelperctl  KEPT    control: a tag extension of the toolchain's helper (`mkTagDeclarationExtension`) asked for a
#                          name it does not hold, while the edit tags M's own `T.m1`: the read stays precise
# The controls of the by-name routes, each the route's own shape with a declaration that reads no import data or with
# the recording reader instead, so that the record of each file that opens names no reader past the seal (UNMARKED):
#   openprivatectl   openprivate's `open private ... from` of `mkInitialExtensionStates`
#   openviaplainctl  the same in openviaplain's N, which reaches Lean only through W
#   openwrapctl      the same in openwrap's W, run by N (W's and N's records)
#   extstatectl      the imported simp entries through the recording `EnvExtension.getState` (extstateimpl,
#                    extstatecast, extstatecastsrv, extstatecases, extstatecasesimpl, extstateproj, extstatematch)
#   extstatewrapctl  the same in a plain W, run by N (W's and N's records)
# CASE@direct runs CASE with the readers' modules also imported directly (`DIRECT_IMPORTS`) by each file that reaches
# them; CASE alone reaches them through `import Lean` only.
# CASE@drop-GROUPS is a plant: CASE with members of S left out by the test-only switch `LEAN_USAGE_SEALED_DROP_TEST`
# (GROUPS joined by `+`: `getStateImpl`, `stateArrays`, and `takeApart`, the eliminators, matchers and raw projections),
# so that the route's reader is no longer named and the cutoff keeps N stale (GAP), or, for elimforms, N's record names
# none of the eliminators (UNMARKED); it shows each group of S is the one that catches its route.
# A case prints `SEAL-RESULT[CASE]: <outcome>: ...`. Outcomes: GAP (state 1 with the cutoff on keeps N, which prints
# another count than the reference, a fresh cutoff-on build of state 1), NO GAP (state 1 recompiles N and prints the
# reference), KEPT (N kept, and the reference prints the same), INVALID (a fresh cutoff-off build fails, prints
# nothing, or prints the same count for states 0 and 1 where it should differ; or a cutoff-on build fails), UNKNOWN
# (anything else); RECORDED or NOT RECORDED (toolchainrecord), MARKED or UNMARKED (the record names a reader past the
# seal, or none: genericreader, genericraw, headerproj). The test fails unless every case gives the outcome it
# requires, and when it ran no case.
sealed_cases="direct attributes wrapped inlined inlinedmodule chain dependency recording unrelated reflect evalconst macro elabcode toolchainrecord openprivate openprivatein externsym recordingkept mangled ownenvstate customext customdecl customextcore customdeclcore findname objdigesthdr specalias genericreader genericraw headerproj markpriv simpimportall levels openviaplain openwrap openprivctl privfield privfieldctl unfoldbody unfoldctl implby implbyctl extstateimpl extstatewrap extstatecast extstatecastsrv extstatecases extstatecasesimpl extstateproj extstatematch elimforms elimctl unsafecast openprivatectl openviaplainctl openwrapctl extstatectl extstatewrapctl forgemod forgestate forgemodctl forgedeclcore forgesigcore forgeexport forgeaddentry forgescoped forgeexportctl forgeaddentryctl forgescopedctl forgehides forgehidesnote entriesunreg entriesreg kindbuiltintag kindbuiltinadd kindtag kindmapfind kindmapcontains kindhastag kindparam kindenum kindhelperctl openprivate@direct openprivatein@direct openviaplain@direct openwrap@direct openprivctl@direct privfield@direct privfieldctl@direct unfoldbody@direct unfoldctl@direct implby@direct implbyctl@direct extstateimpl@direct extstatewrap@direct extstatecast@direct extstatecastsrv@direct extstatecases@direct extstatecasesimpl@direct extstateproj@direct extstatematch@direct elimforms@direct elimctl@direct openprivatectl@direct openviaplainctl@direct openwrapctl@direct extstatectl@direct extstatewrapctl@direct forgemod@direct forgestate@direct forgemodctl@direct forgedeclcore@direct forgesigcore@direct forgeexport@direct forgeaddentry@direct forgescoped@direct forgehides@direct forgehidesnote@direct extstatecasesimpl@drop-getStateImpl+takeApart extstatecast@drop-stateArrays extstatecastsrv@drop-stateArrays extstateimpl@drop-getStateImpl+stateArrays extstatewrap@drop-getStateImpl+stateArrays extstatecases@drop-takeApart extstateproj@drop-takeApart extstatematch@drop-takeApart elimforms@drop-takeApart forgehidesgone forgehidesnotegone castheader"
: "${SLICE:=1}" "${SLICES:=1}"
if [ -z "${CASES:-}" ]; then
  CASES= i=0
  for c in $sealed_cases; do
    if [ $((i % SLICES)) = $((SLICE - 1)) ]; then CASES+=" $c"; fi
    i=$((i + 1))
  done
fi
sealed_dir=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# The first compiles' store entries and question traces are read here. A compile writes no question trace unless it is
# told to, and the caller's environment can turn off the questions of a first compile (this suite does not read `common.sh`)
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_FULL_TRACE=1
CUTOFF_VIA=${CUTOFF_VIA:-local}
if [ "$CUTOFF_VIA" = service ]; then
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_FALLBACK LAKE_REMOTE_EXEC_LOG LAKE_RESTORE_ARTIFACTS
  export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
fi
# As in ../common.sh, which this suite does not load
lake_test_reclient() {
  local settings
  settings=$(python3 "$sealed_dir/../remoteExec/fake_reclient.py" "$1" --shell) || return
  eval "$settings"
}
rm -rf work && mkdir work && cd work
if [ "$CUTOFF_VIA" = service ]; then
  lake_test_reclient "$PWD" || { echo "SEAL-SUMMARY: UNKNOWN: the stand-in for the build service did not start"; exit 1; }
fi

# allow_drop CACHE: lets Lake run with the plants' switch on the usage store in CACHE (`Lake.Usage.plantMarker`)
allow_drop() {
  if [ -z "${LEAN_USAGE_SEALED_DROP_TEST:-}" ]; then return; fi
  mkdir -p "$1/usage/v1"
  : > "$1/usage/v1/FOR-TESTS-ONLY.planted-faults-allowed"
}

required() {
  case "$1" in elimforms@drop-*) echo UNMARKED; return ;; *@drop-*) echo GAP; return ;; esac
  case "${1%%@*}" in
    unrelated|recordingkept|ownenvstate|openprivctl|privfieldctl|unfoldctl|kindhelperctl) echo KEPT ;;
    mangled) echo RESOLVES ;;
    levels) echo EVERY ;;
    toolchainrecord) echo RECORDED ;;
    genericreader|headerproj|simpimportall|implbyctl) echo UNMARKED ;;
    openprivatectl|openviaplainctl|openwrapctl|extstatectl|extstatewrapctl|elimctl) echo UNMARKED ;;
    genericraw|markpriv|elimforms) echo MARKED ;;
    unsafecast) echo GAP ;;
    forgemod|forgestate|forgedeclcore|forgesigcore|forgeexport|forgeaddentry|forgescoped) echo REFUSED ;;
    forgeexportctl|forgeaddentryctl|forgescopedctl) echo "NOT REFUSED" ;;
    forgehides|forgehidesnote) echo SHOWN ;;
    forgehidesgone|forgehidesnotegone) echo HIDDEN ;;
    *) echo "NO GAP" ;;
  esac
}
# The decision a NO GAP case of the routes without `import all` must give, `RULE[ READER]`: N's own trace has the flag
# `sealed` (`uncacheable:sealed`), or a module of its closure says `sealedRead` (`sealed-closure`); a core case's trace
# names the private core among its sealed readers
sealedRule() {
  case "$1" in *@drop-*) return ;; esac
  case "${1%%@*}" in
    openprivate|openprivatein|openviaplain|privfield|unfoldbody|implby|extstateimpl|extstatecast|extstatecastsrv|\
      extstatecases|extstatecasesimpl|extstateproj|extstatematch)
      echo 'uncacheable:sealed' ;;
    openwrap|extstatewrap) echo 'sealed-closure' ;;
    customextcore) echo 'uncacheable:sealed _private.Lean.Compiler.LCNF.PhaseExt.0.Lean.Compiler.LCNF.getDigestedSigCore?' ;;
    customdeclcore) echo 'uncacheable:sealed _private.Lean.Compiler.LCNF.PhaseExt.0.Lean.Compiler.LCNF.getDigestedDeclCore?' ;;
    findname) echo 'uncacheable:sealed _private.Lean.ConstTrie.0.Lean.ImportedConsts.findEntryCachedRaw?' ;;
  esac
}
# The cases whose edit adds an entry and no name (`attribute [simp]` on M's T.m1, an equation): the plain-file seal
# routes that read M's entries or simp entries, and their controls
seal_edit() {
  case "${1%%@*}" in
    openprivate|openprivatein|openviaplain|openwrap|openprivctl|privfield|privfieldctl|unfoldbody|unfoldctl|implby|\
      implbyctl|extstateimpl|extstatewrap|extstatecast|extstatecastsrv|extstatecases|extstatecasesimpl|extstateproj|\
      extstatematch|unsafecast|castheader|openprivatectl|openviaplainctl|openwrapctl|extstatectl|extstatewrapctl|forgemod|\
      forgestate|forgemodctl|forgeexport|forgeaddentry|forgescoped|forgeexportctl|forgeaddentryctl|forgescopedctl|\
      forgehides|forgehidesnote|forgehidesgone|forgehidesnotegone|forgehidesctl|forgehidesnone) return 0 ;;
  esac
  return 1
}

K='module
public import Lean
IMPORTS
/-- The number of extension entries of imported module `i`, read past the seal. -/
INLINE public def T.rawEntryCount (env : Lean.Environment) (i : Nat) : Nat :=
  (env.header.moduleDataSealed.get)[i]!.entriesRaw.foldl (fun n e => n + e.2.size) 0
'
SEALED_IMPORTS='import all Lean.Environment
import all Lean.ConstTrie'
N_BODY='open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.M | throwError "no T.M"
  IO.println s!"entries of T.M: {COUNT}"
'
# The elaborator `priv% M N`: the private name `N` of module `M`, built with `mkPrivateNameCore` and elaborated (the
# names lose the macro scopes a quotation gives them)
PRIV='open Lean Elab Term in
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none'
# The count of `env`'s module `i` read through the private readers, with `priv%`
PRIV_COUNT='((priv% Lean.Environment Lean.ModuleData.entriesRaw) ((priv% Lean.ConstTrie Lean.SealedData.get) ((priv% Lean.Environment Lean.EnvironmentHeader.moduleDataSealed) env.header))[i.toNat]!).foldl (fun n e => n + e.2.size) 0'
# The private readers opened by Batteries' `open private ... from <module>`, and the count of module `i` read with them
OPEN_PRE='open Lean
open private ModuleData.entriesRaw EnvironmentHeader.moduleDataSealed from Lean.Environment
open private SealedData.get from Lean.ConstTrie'
OPEN_COUNT='(ModuleData.entriesRaw ((SealedData.get (EnvironmentHeader.moduleDataSealed env.header))[i.toNat]!)).foldl (fun n e => n + e.2.size) 0'
# A `@direct` case's imports of the readers' modules (the header of every file that reaches them, besides its own)
DIRECT_IMPORTS='import Lean.Environment
import Lean.ConstTrie'
# The elaborator `unfolded% e`: `e` with the recording readers `EnvironmentHeader.moduleData` and `ModuleData.entries`,
# and `Environment.mainModule`, delta-expanded (their bodies lie in the private part of Lean.Environment), and with the
# recording hooks their bodies call, so that the expanded term records nothing but the sealed readers it reaches
UNFOLD='open Lean Elab Term Meta in
elab "unfolded% " t:term:max : term <= ty => do
  let e ← elabTerm t (some ty)
  synthesizeSyntheticMVarsNoPostponing
  let hooks := [`Lean.noteUsageHeaders, `Lean.noteUsageHeadersNative, `Lean.noteFoundAll, `Lean.noteFoundAllNative,
    mkPrivateNameCore `Lean.Environment `Lean.noteModuleEntries]
  deltaExpand (← instantiateMVars e) fun n =>
    n == ``EnvironmentHeader.moduleData || n == ``ModuleData.entries || n == ``Environment.mainModule || hooks.contains n'
# The elaborator `core% K`: the toolchain's precise compiler-table core of kind K (`Sig` or `Decl`), which finds an entry
# by name in any table it is passed and records the name alone: the private `getDigestedKCore?` (V5SealReview's P2), at
# a toolchain before that fix the public one, and at one before the cores were split from the checked lookups
# (86e72731f7, v5's head) `getKCore?`, whose body was that core. N logs the name it reached (`core: ...`)
CORE='open Lean Elab Term in
elab "core% " k:ident : term => do
  let ns := `Lean.Compiler.LCNF
  let kind := k.getId.eraseMacroScopes
  let core := Name.str ns s!"getDigested{kind}Core?"
  let names := [mkPrivateNameCore `Lean.Compiler.LCNF.PhaseExt core, core, .str ns s!"get{kind}Core?"]
  let env ← getEnv
  let some n := names.find? (env.contains ·) | throwError "no compiler-table core of kind {kind}"
  logInfo m!"core: {n}"
  elabTerm (mkIdent n) none'
# The private interpreter of an extension state and the private projection of the states, opened by name: the imported
# simp entries of module `i`, read from the raw states
EXTSTATE='open Lean
open private Lean.EnvExtension.getStateImpl Lean.Kernel.Environment.extensions from Lean.Environment
/-- The number of imported simp entries of module `i`, read from the raw extension states. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  ((Lean.EnvExtension.getStateImpl Lean.Meta.simpExtension.ext.toEnvExtension
    (Lean.Kernel.Environment.extensions env.toKernelEnv)).importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat'
# The same count of module `i`'s imported simp entries through the recording `EnvExtension.getState` (the controls)
RECORDED_SIMP='((Lean.Meta.simpExtension.ext.toEnvExtension.getState env).importedEntriesRaw[i.toNat]!).size'
# A workspace extension of names (entriesunreg, entriesreg), and the run of M that adds its first entry
MYEXT='initialize T.myExt : SimplePersistentEnvExtension Name (Array Name) ←
  registerSimplePersistentEnvExtension { name := `T.myExt, addEntryFn := Array.push, addImportedFn := fun _ => #[] }'
MYEXT_ADD='run_cmd Lean.modifyEnv (T.myExt.addEntry · `T.foo)'
# kind_k CASE: K's registration of an extension of a precise reader's type, made without the toolchain's helper, whose
# import callback puts every imported entry in its state (or, for kindhelperctl, a tag extension of the helper)
kind_k() {
  case "$1" in
    kindtag) cat <<'EOF'
initialize T.X : SimplePersistentEnvExtension Name NameSet ← registerSimplePersistentEnvExtension {
  addEntryFn := NameSet.insert, addImportedFn := fun es => es.foldl (fun s a => a.foldl NameSet.insert s) {} }
EOF
      ;;
    kindmapfind|kindmapcontains) cat <<'EOF'
initialize T.X : MapDeclarationExtension Nat ← MapDeclarationExtension.mk <$> registerPersistentEnvExtension {
  mkInitial := pure {}
  addImportedFn := fun es => pure (es.foldl (fun m a => a.foldl (fun m (n, v) => m.insert n v) m) {})
  addEntryFn := fun m (n, v) => m.insert n v
  exportEntriesFn := fun m => m.toList.toArray }
EOF
      ;;
    kindhastag) cat <<'EOF'
initialize T.P : PersistentEnvExtension Name Name NameSet ← registerPersistentEnvExtension {
  mkInitial := pure {}
  addImportedFn := fun es => pure (es.foldl (fun s a => a.foldl NameSet.insert s) {})
  addEntryFn := NameSet.insert
  exportEntriesFn := fun s => s.toList.toArray }
/-- A tag attribute on `T.P`. -/
def T.tagAttr : TagAttribute := { attr := default, ext := T.P }
EOF
      ;;
    kindparam) cat <<'EOF'
initialize T.PP : PersistentEnvExtension (Name × Nat) (Name × Nat) (List Name × NameMap Nat) ←
  registerPersistentEnvExtension {
    mkInitial := pure ([], {})
    addImportedFn := fun es => pure ([], es.foldl (fun m a => a.foldl (fun m (n, v) => m.insert n v) m) {})
    addEntryFn := fun (l, m) (n, v) => (n :: l, m.insert n v)
    exportEntriesFn := fun (_, m) => m.toList.toArray }
EOF
      ;;
    kindenum) cat <<'EOF'
initialize T.PE : PersistentEnvExtension (Name × Nat) (Name × Nat) (NameMap Nat) ← registerPersistentEnvExtension {
  mkInitial := pure {}
  addImportedFn := fun es => pure (es.foldl (fun m a => a.foldl (fun m (n, v) => m.insert n v) m) {})
  addEntryFn := fun m (n, v) => m.insert n v
  exportEntriesFn := fun m => m.toList.toArray }
/-- Enum attributes on `T.PE`. -/
def T.enumAttrs : EnumAttributes Nat := { attrs := [], ext := T.PE }
EOF
      ;;
    kindhelperctl) printf 'initialize T.helperTags : TagDeclarationExtension ← mkTagDeclarationExtension\n' ;;
  esac
}
# forgestate's copy of the simp extension's descriptor, made with its private constructor (`priv%`)
FORGED="/-- A copy of the simp extension's descriptor with its name replaced, made with the private constructor. -/
def T.forged :=
  let e := Lean.Meta.simpExtension.ext.toEnvExtension
  (priv% Lean.Environment Lean.EnvExtension.mk) (idx := e.idx) (mkInitial := e.mkInitial) (asyncMode := e.asyncMode)
    (replay? := e.replay?) (name := \`forged) (genIdx? := e.genIdx?) (logWrites := e.logWrites)"
# k INLINE IMPORTS -- K's source
k() { local s=${K/IMPORTS/$2}; printf '%s' "${s/INLINE /$1}"; }

# edit DIR CASE -- state 1 of M: the extra `@[simp]` theorem T.m2, or the case's own change
edit() {
  if seal_edit "$2"; then printf 'attribute [simp] T.m1\n' >> "$1/T/M.lean"; return; fi
  case "${2%%@*}" in
    inlinedmodule) printf '@[simp] public theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
    customext|customextcore|forgesigcore)
      printf 'run_cmd Lean.modifyEnv fun env => Lean.PersistentEnvExtension.addEntry (T.myExt : Lean.PersistentEnvExtension _ _ _) env { (default : Lean.Compiler.LCNF.Signature .impure) with name := `T.m1, levelParams := [`u] }\n' \
        >> "$1/T/M.lean" ;;
    customdecl|customdeclcore|forgedeclcore)
      printf 'run_cmd Lean.modifyEnv fun env => Lean.PersistentEnvExtension.addEntry (T.myExt : Lean.PersistentEnvExtension _ _ _) env { (default : Lean.Compiler.LCNF.Decl .pure) with name := `T.m1, levelParams := [`u] }\n' \
        >> "$1/T/M.lean" ;;
    entriesunreg|entriesreg) printf 'run_cmd Lean.modifyEnv (T.myExt.addEntry · `T.bar)\n' >> "$1/T/M.lean" ;;
    kindtag) printf 'run_cmd Lean.modifyEnv (T.X.addEntry · `T.foo)\n' >> "$1/T/M.lean" ;;
    kindmapfind|kindmapcontains) printf 'run_cmd Lean.modifyEnv (T.X.addEntry · (`T.foo, 1))\n' >> "$1/T/M.lean" ;;
    kindhastag) printf 'run_cmd Lean.modifyEnv (T.P.addEntry · `T.foo)\n' >> "$1/T/M.lean" ;;
    kindparam) printf 'run_cmd Lean.modifyEnv (T.PP.addEntry · (`T.foo, 1))\n' >> "$1/T/M.lean" ;;
    kindenum) printf 'run_cmd Lean.modifyEnv (T.PE.addEntry · (`T.foo, 1))\n' >> "$1/T/M.lean" ;;
    kindhelperctl) printf 'run_cmd Lean.modifyEnv (T.helperTags.tag · `T.m1)\n' >> "$1/T/M.lean" ;;
    specalias) printf 'def T.use (x : Nat) : Nat := T.app (fun y => y + 1) x\n' >> "$1/T/M.lean" ;;
    kindbuiltintag|kindbuiltinadd)
      printf 'run_cmd Lean.modifyEnv (Lean.Server.codeActionProviderExt.addEntry · `T.foo)\n' >> "$1/T/M.lean" ;;
    *) printf '@[simp] theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
  esac
}

# mk DIR CASE STATE -- the package of CASE at STATE (1: M has the extra `@[simp]` theorem)
mk() {
  # CASE@direct: the file that opens the readers also imports their modules directly, not only through `import Lean`
  local direct='' wlean='import Lean'
  case "$2" in *@direct*) direct=1; wlean="$DIRECT_IMPORTS
import Lean" ;; esac
  set -- "$1" "${2%%@*}" "$3"
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  case "$2" in
    inlinedmodule) printf 'module\npublic theorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    customext|customextcore|forgesigcore)
      printf 'import Lean\ninitialize T.myExt : Lean.Compiler.LCNF.SigExt .impure ← Lean.Compiler.LCNF.mkSigDeclExt .impure `T.myExt\n' \
        > "$1/T/K.lean"
      printf 'import T.K\ntheorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    customdecl|customdeclcore|forgedeclcore)
      printf 'import Lean\ninitialize T.myExt : Lean.Compiler.LCNF.DeclExt .pure ← Lean.Compiler.LCNF.mkDeclExt .base `T.myExt\n' \
        > "$1/T/K.lean"
      printf 'import T.K\ntheorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    entriesunreg)
      # module files: N's exported view of M skips M's private import of X, so N's compile never registers T.myExt
      printf 'module\npublic import Lean\npublic section\nopen Lean\n%s\n' "$MYEXT" > "$1/T/X.lean"
      printf 'module\nmeta import Lean\nmeta import T.X\n%s\npublic theorem T.m1 : True := trivial\n' "$MYEXT_ADD" \
        > "$1/T/M.lean" ;;
    entriesreg)
      printf 'import Lean\nopen Lean\n%s\n' "$MYEXT" > "$1/T/X.lean"
      printf 'import T.X\n%s\ntheorem T.m1 : True := trivial\n' "$MYEXT_ADD" > "$1/T/M.lean" ;;
    kindtag|kindmapfind|kindmapcontains|kindhastag|kindparam|kindenum|kindhelperctl)
      { printf 'import Lean\nopen Lean\n'; kind_k "$2"; } > "$1/T/K.lean"
      printf 'import T.K\ntheorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    kindbuiltintag|kindbuiltinadd) printf 'import Lean\ntheorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    specalias)
      printf 'theorem T.m1 : True := trivial\n@[specialize] def T.app (f : Nat → Nat) (x : Nat) : Nat := f (f x)\n' \
        > "$1/T/M.lean" ;;
    *) if seal_edit "$2"; then printf 'theorem T.m1 : [1].length = 1 := rfl\n'; else printf 'theorem T.m1 : True := trivial\n'; fi \
        > "$1/T/M.lean" ;;
  esac
  [ "$3" = 1 ] && edit "$1" "$2"
  local imports count header='import Lean' pre='' post='' mimport='import T.M'
  case "$2" in
    direct)
      k '' "$SEALED_IMPORTS" > "$1/T/K.lean"
      imports='import T.K'; count='T.rawEntryCount env i.toNat' ;;
    attributes)
      k '' 'import all Lean.Attributes' > "$1/T/K.lean"
      imports='import T.K'; count='T.rawEntryCount env i.toNat' ;;
    wrapped)
      k '' "$SEALED_IMPORTS" > "$1/T/K.lean"
      printf 'module\npublic import T.K\npublic def T.wrap2 (env : Lean.Environment) (i : Nat) : Nat := T.rawEntryCount env i\n' \
        > "$1/T/K2.lean"
      imports='import T.K2'; count='T.wrap2 env i.toNat' ;;
    inlined|inlinedmodule)
      k '@[inline] ' "$SEALED_IMPORTS" > "$1/T/K.lean"
      printf 'module\npublic import Lean\nimport T.K\n@[inline] public def T.wrap2 (env : Lean.Environment) (i : Nat) : Nat := T.rawEntryCount env i\n' \
        > "$1/T/K2.lean"
      if [ "$2" = inlinedmodule ]; then
        header='module
meta import Lean'
        imports='meta import T.K2'
      else
        imports='import T.K2'
      fi
      count='T.wrap2 env i.toNat' ;;
    chain)
      k '' "$SEALED_IMPORTS" | sed 's/^public def T.rawEntryCount/def T.rawEntryCount/' > "$1/T/W.lean"
      printf 'module\npublic import Lean\nimport all T.W\npublic def T.wrap3 (env : Lean.Environment) (i : Nat) : Nat := T.rawEntryCount env i\n' \
        > "$1/T/K3.lean"
      imports='import T.K3'; count='T.wrap3 env i.toNat' ;;
    dependency)
      mkdir -p "$1/dep/D"
      printf 'name = "dep"\n\n[[lean_lib]]\nname = "D"\n' > "$1/dep/lakefile.toml"
      k '' "$SEALED_IMPORTS" | sed 's/T\.rawEntryCount/D.rawEntryCount/' > "$1/dep/D/K.lean"
      printf '\n[[require]]\nname = "dep"\npath = "dep"\n' >> "$1/lakefile.toml"
      imports='import D.K'; count='D.rawEntryCount env i.toNat' ;;
    recording)
      imports=''; count='(env.header.moduleData[i.toNat]!).entries.foldl (fun n e => n + e.2.size) 0' ;;
    reflect)
      imports=''; pre=$PRIV; count="(fun (i : Nat) => ${PRIV_COUNT//i.toNat/i}) i.toNat" ;;
    specalias)
      imports=''; pre=$PRIV
      count='((priv% Lean.Util.ModuleUsage Lean.ModuleUsage.specCacheEntries) env (some i)).size' ;;
    objdigesthdr)
      imports=''; pre=$PRIV
      count='(((priv% Lean.Util.ModuleUsage.Basic Lean.ModuleUsage.objDigest) env.header).map (·.hex)).getD "none"' ;;
    evalconst)
      imports=''
      pre="$PRIV
open Lean Elab Term Meta in
/-- The count, from a declaration built at run time out of the private readers' names and run by \`evalConst\`. -/
def T.evalCount (env : Environment) (i : Nat) : TermElabM Nat := do
  let stx ← \`(fun (env : Lean.Environment) (i : Nat) => ${PRIV_COUNT//i.toNat/i})
  let ty ← mkArrow (mkConst \`\`Environment) (← mkArrow (mkConst \`\`Nat) (mkConst \`\`Nat))
  let e ← instantiateMVars (← elabTermAndSynthesize stx ty)
  let n := \`T.evalCountAux
  addAndCompile <| .defnDecl
    { name := n, levelParams := [], type := ty, value := e, hints := .opaque, safety := .safe }
  let f ← unsafe evalConst (Environment → Nat → Nat) n
  return f env i"
      count="(← ((T.evalCount env i.toNat).run').run')" ;;
    macro)
      imports=''
      pre='open Lean in
macro "rawCount% " env:term:max i:term:max : term => do
  let p (m n : Name) : Ident := mkIdent (mkPrivateNameCore m n)
  `((($(p `Lean.Environment `Lean.ModuleData.entriesRaw)) (($(p `Lean.ConstTrie `Lean.SealedData.get))
      (($(p `Lean.Environment `Lean.EnvironmentHeader.moduleDataSealed)) ($env).header))[$i]!).foldl
      (fun n e => n + e.2.size) 0)'
      count='rawCount% env (i.toNat)' ;;
    elabcode)
      { printf 'import Lean\n%s\n' "$PRIV"
        printf 'open Lean Elab Term in\n/-- The count of `T.M`, read through the private readers while the importer elaborates. -/\n'
        printf 'elab "rawCountM%%" : term => do\n  let env ← getEnv\n'
        printf '  let some i := env.getModuleHandle? `T.M | throwError "no T.M"\n'
        printf '  return mkNatLit ((fun (i : Nat) => %s) i.toNat)\n' "${PRIV_COUNT//i.toNat/i}"
      } > "$1/T/K.lean"
      imports='import T.K'; count='(rawCountM% : Nat)' ;;
    openprivate)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'; pre=$OPEN_PRE; count=$OPEN_COUNT ;;
    openprivatein)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'
      pre='open Lean
open private ModuleData.entriesRaw in Lean.ModuleData.entries
open private EnvironmentHeader.moduleDataSealed SealedData.get in Lean.EnvironmentHeader.moduleData'
      count=$OPEN_COUNT ;;
    openviaplain)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      printf '%s\nimport T.OpenPrivate\n' "$wlean" > "$1/T/W.lean"
      header='import T.W'; imports=''; pre=$OPEN_PRE; count=$OPEN_COUNT ;;
    openwrap)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      { printf '%s\nimport T.OpenPrivate\n%s\n' "$wlean" "$OPEN_PRE"
        printf '/-- The number of extension entries of imported module `i`, read past the seal. -/\n'
        printf 'def T.rawEntryCount (env : Environment) (i : Nat) : Nat :=\n  %s\n' "${OPEN_COUNT//i.toNat/i}"
      } > "$1/T/W.lean"
      imports='import T.W'; count='T.rawEntryCount env i.toNat' ;;
    openprivctl)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'
      pre='open Lean
open private mkInitialExtensionStates in Lean.mkEmptyEnvironment'
      count='(← mkInitialExtensionStates).size' ;;
    privfield)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'
      pre='open Lean
open private ModuleData.entriesRaw from Lean.Environment
open private SealedData.get from Lean.ConstTrie'
      count='(env.header.casesOn (motive := fun _ => Nat) fun _ _ _ _ _ _ _ _ _ d => (ModuleData.entriesRaw ((SealedData.get d)[i.toNat]!)).foldl (fun n e => n + e.2.size) 0)' ;;
    privfieldctl)
      imports=''; count='env.header.trustLevel.toNat' ;;
    unfoldbody)
      imports=''; pre=$UNFOLD
      count='(fun (i : Nat) => ((unfolded% (((env.header.moduleData)[i]! : ModuleData).entries : Array (Name × Array EnvExtensionEntry))) : Array (Name × Array EnvExtensionEntry)).foldl (fun n e => n + e.2.size) 0) i.toNat' ;;
    unfoldctl)
      imports=''; pre=$UNFOLD; count='(unfolded% env.mainModule)' ;;
    implby|implbyctl)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'
      if [ "$2" = implby ]; then
        pre='open Lean
open private ModuleData.entriesRaw from Lean.Environment
/-- The extension entries of a module datum, run by the private reader. -/
@[implemented_by ModuleData.entriesRaw] opaque T.ents : ModuleData → Array (Name × Array EnvExtensionEntry)'
        count='(T.ents ((env.header.moduleData)[i.toNat]!)).foldl (fun n e => n + e.2.size) 0'
      else
        pre='open Lean
open private mkInitialExtensionStates in Lean.mkEmptyEnvironment
/-- The initial extension states, by a private declaration that reads no import data. -/
@[implemented_by mkInitialExtensionStates] opaque T.mk : IO (Array EnvExtensionState)'
        count='(← T.mk).size'
      fi ;;
    extstateimpl)
      imports=''
      pre="$PRIV
open Lean
/-- The number of imported simp entries of module \`i\`, read from the raw extension states. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  (((priv% Lean.Environment Lean.EnvExtension.getStateImpl) Lean.Meta.simpExtension.ext.toEnvExtension
    ((priv% Lean.Environment Lean.Kernel.Environment.extensions) env.toKernelEnv)).importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat"
      count='T.rawSimp env i.toNat' ;;
    extstatewrap)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      printf '%s\nimport T.OpenPrivate\n%s\n' "$wlean" "$EXTSTATE" > "$1/T/W.lean"
      imports='import T.W'; count='T.rawSimp env i.toNat' ;;
    extstatecast|extstatecastsrv)
      local states='((priv% Lean.Environment Lean.Kernel.Environment.extensions) env.toKernelEnv)'
      [ "$2" = extstatecastsrv ] && states='((priv% Lean.Environment Lean.Environment.serverBaseExts) env)'
      imports=''
      pre="$PRIV
open Lean
/-- The state \`x\` of the extension \`ext\`, cast from the opaque state type. -/
unsafe def T.castState {σ : Type} (_ext : EnvExtension σ) (x : EnvExtensionState) : σ := unsafeCast x
/-- The number of imported simp entries of module \`i\`, read from the raw extension states. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  let ext := Lean.Meta.simpExtension.ext.toEnvExtension
  ((T.castState ext ($states[ext.idx]!)).importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat"
      count='T.rawSimp env i.toNat' ;;
    extstatecases|extstatecasesimpl)
      local use='(T.castState ext exts[ext.idx]!)'
      [ "$2" = extstatecasesimpl ] && use='((priv% Lean.Environment Lean.EnvExtension.getStateImpl) ext exts)'
      imports=''
      pre="$PRIV
open Lean
/-- The state \`x\` of the extension \`ext\`, cast from the opaque state type. -/
unsafe def T.castState {σ : Type} (_ext : EnvExtension σ) (x : EnvExtensionState) : σ := unsafeCast x
/-- The number of imported simp entries of module \`i\`, from the state array that \`casesOn\` takes out of the kernel
environment, naming no projection. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  let ext := Lean.Meta.simpExtension.ext.toEnvExtension
  env.toKernelEnv.casesOn (motive := fun _ => Nat) fun _ _ _ _ _ exts _ _ _ _ =>
    (${use}.importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat"
      count='T.rawSimp env i.toNat' ;;
    extstateproj|extstatematch)
      imports=''
      pre=$(cat <<'EOF'
open Lean
/-- The state `x` of the extension `ext`, cast from the opaque state type. -/
unsafe def T.castState {σ : Type} (_ext : EnvExtension σ) (x : EnvExtensionState) : σ := unsafeCast x
open Lean Elab Term in
/-- `projExts% e`: the raw projection (`Expr.proj`) of the kernel environment's state array, naming no projection. -/
elab "projExts% " e:term:max : term => do
  let e ← elabTerm e (some (mkConst ``Lean.Kernel.Environment))
  return .proj ``Lean.Kernel.Environment 5 e
EOF
)
      if [ "$2" = extstateproj ]; then
        pre+=$(cat <<'EOF'

/-- The number of imported simp entries of module `i`, through a raw projection of the state array. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  let ext := Lean.Meta.simpExtension.ext.toEnvExtension
  ((T.castState ext ((projExts% env.toKernelEnv : Array EnvExtensionState)[ext.idx]!)).importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat
EOF
)
      else
        # the anonymous-constructor pattern refuses the private constructor; the constructor opened by name does not
        cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
        imports='import T.OpenPrivate'
        pre+=$(cat <<'EOF'

open private Lean.Kernel.Environment.mk in Lean.mkEmptyEnvironment
/-- The number of imported simp entries of module `i`, through a pattern on the kernel environment's constructor. -/
unsafe def T.rawSimpImpl (env : Environment) (i : Nat) : Nat :=
  let ext := Lean.Meta.simpExtension.ext.toEnvExtension
  match env.toKernelEnv with
  | Lean.Kernel.Environment.mk _ _ _ _ _ exts _ _ _ _ => ((T.castState ext exts[ext.idx]!).importedEntriesRaw[i]!).size
@[implemented_by T.rawSimpImpl] opaque T.rawSimp (env : Environment) (i : Nat) : Nat
EOF
)
      fi
      count='T.rawSimp env i.toNat' ;;
    elimforms|elimctl)
      local s=Lean.Kernel.Environment
      [ "$2" = elimctl ] && s=Prod
      imports=''
      pre="/-- The eliminators and no-confusion principles of \`$s\`, which have no code. -/
noncomputable def T.e1 := @$s.rec
noncomputable def T.e2 := @$s.recOn
noncomputable def T.e3 := @$s.noConfusion
noncomputable def T.e4 := @$s.noConfusionType"
      count='0' ;;
    openprivatectl|openviaplainctl)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      imports='import T.OpenPrivate'
      if [ "$2" = openviaplainctl ]; then
        printf '%s\nimport T.OpenPrivate\n' "$wlean" > "$1/T/W.lean"
        header='import T.W'; imports=''
      fi
      pre='open Lean
open private mkInitialExtensionStates from Lean.Environment'
      count='(← mkInitialExtensionStates).size' ;;
    openwrapctl)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      { printf '%s\nimport T.OpenPrivate\nopen Lean\nopen private mkInitialExtensionStates from Lean.Environment\n' "$wlean"
        printf '/-- The number of initial extension states, by a private declaration that reads no import data. -/\n'
        printf 'def T.initCount : IO Nat := return (← mkInitialExtensionStates).size\n'
      } > "$1/T/W.lean"
      imports='import T.W'; count='(← T.initCount)' ;;
    extstatectl)
      imports=''; count="$RECORDED_SIMP" ;;
    forgemod)
      imports=''; pre='open Lean'
      count='(({ Lean.Meta.simpExtension.ext with name := `forged } ).getModuleEntries env i).size' ;;
    forgestate)
      imports=''
      pre="$PRIV
open Lean
/-- A copy of the simp extension's descriptor with its name replaced, made with the private constructor. -/
def T.forged :=
  let e := Lean.Meta.simpExtension.ext.toEnvExtension
  (priv% Lean.Environment Lean.EnvExtension.mk) (idx := e.idx) (mkInitial := e.mkInitial) (asyncMode := e.asyncMode)
    (replay? := e.replay?) (name := \`forged) (genIdx? := e.genIdx?) (logWrites := e.logWrites)"
      count='(T.forged.getState env).importedEntriesRaw[i.toNat]!.size' ;;
    forgemodctl)
      imports=''; pre='open Lean'; count='(Lean.Meta.simpExtension.ext.getModuleEntries env i).size' ;;
    forgedeclcore)
      imports=''
      count='((Lean.Compiler.LCNF.getDeclCore? env ({ T.myExt with name := `Lean.Compiler.LCNF.baseExt } : Lean.Compiler.LCNF.DeclExt .pure) `T.m1).map (·.levelParams.length)).getD 0' ;;
    forgesigcore)
      imports=''
      count='((Lean.Compiler.LCNF.getSigCore? env ({ T.myExt with name := `Lean.Compiler.LCNF.impureSigExt } : Lean.Compiler.LCNF.SigExt .impure) `T.m1).map (·.levelParams.length)).getD 0' ;;
    forgeexport|forgeexportctl)
      imports=''; pre='open Lean'
      if [ "$2" = forgeexport ]; then
        count='(({ Lean.Meta.simpExtension.ext with exportEntriesFn := fun env s => Lean.Meta.simpExtension.ext.exportEntriesFn env s }).exportedEntries env).exported.size'
      else
        count='(Lean.Meta.simpExtension.ext.exportedEntries env).exported.size'
      fi ;;
    forgeaddentry|forgeaddentryctl)
      imports=''; pre='open Lean'
      if [ "$2" = forgeaddentry ]; then
        count='(if isProtected (({ protectedExt with addEntryFn := fun s _ => s } : PersistentEnvExtension Name Name (List Name × Thunk NameSet)).addEntry env `T.zz) `T.zz then 1 else 0)'
      else
        count='(if isProtected (protectedExt.addEntry env `T.zz) `T.zz then 1 else 0)'
      fi ;;
    forgescoped|forgescopedctl)
      imports=''; pre='open Lean'
      if [ "$2" = forgescoped ]; then
        count='(({ Lean.Meta.simpExtension with descr := { Lean.Meta.simpExtension.descr with addEntry := fun s _ => s } }).activateScoped env `T).header.moduleNames.size'
      else
        count='(Lean.Meta.simpExtension.activateScoped env `T).header.moduleNames.size'
      fi ;;
    forgehides|forgehidesnote|forgehidesgone|forgehidesnotegone|forgehidesctl|forgehidesnone)
      imports=''
      local first='(0 : Nat)' second='((Lean.Meta.simpExtension.ext.toEnvExtension.getState env).importedEntriesRaw[i]!).size'
      case "$2" in forgehidesgone|forgehidesnotegone|forgehidesnone) second='(0 : Nat)' ;; esac
      [[ "$2" == forgehides || "$2" == forgehidesgone ]] && first='(T.forged.getState env).importedEntriesRaw[i]!.size'
      [[ "$2" == forgehidesnote || "$2" == forgehidesnotegone ]] &&
        first='(Lean.noteUsageState Lean.Meta.simpExtension.ext.toEnvExtension.idx `bogus Lean.usageStateWrapper env).header.moduleNames.size'
      pre="$PRIV
open Lean
$FORGED
/-- A read that may hide the next one (\`first\`), then the simp extension's state through its registered descriptor
(\`second\`); each is 0 in an N that does not make it. -/
def T.both (env : Environment) (i : Nat) : IO Nat := do
  let a ← IO.lazyPure fun _ => $first
  let b ← IO.lazyPure fun _ => $second
  return a + b"
      count='(← T.both env i.toNat)' ;;
    kindtag) imports=''; count='(if Lean.TagDeclarationExtension.isTagged T.X env `T.foo then 1 else 0)' ;;
    kindmapfind) imports=''; count='(T.X.find? env `T.foo).getD 0' ;;
    kindmapcontains) imports=''; count='(if T.X.contains env `T.foo then 1 else 0)' ;;
    kindhastag) imports=''; count='(if T.tagAttr.hasTag env `T.foo then 1 else 0)' ;;
    kindparam) imports=''; count='(Lean.ParametricAttribute.getParamFromExt? T.PP false env `T.foo).getD 0' ;;
    kindenum) imports=''; count='(T.enumAttrs.getValue env `T.foo).getD 0' ;;
    kindhelperctl) imports=''; count='(if T.helperTags.isTagged env `T.nope then 1 else 0)' ;;
    kindbuiltintag)
      imports=''; count='(if Lean.TagDeclarationExtension.isTagged Lean.Server.codeActionProviderExt env `T.foo then 1 else 0)' ;;
    kindbuiltinadd)
      imports=''
      count='(Lean.Server.codeActionProviderExt.getEntries (Lean.TagDeclarationExtension.tag Lean.Server.codeActionProviderExt env `T.foo)).length' ;;
    entriesunreg|entriesreg)
      imports=''
      [ "$2" = entriesunreg ] && { header='module
meta import Lean'; mimport='public import T.M'; }
      count='((((env.header.moduleData)[i.toNat]!).entries.find? (·.1 == `T.myExt)).map (·.2.size)).getD 0' ;;
    extstatewrapctl)
      cp "$sealed_dir/OpenPrivate.lean.in" "$1/T/OpenPrivate.lean"
      { printf '%s\nimport T.OpenPrivate\nopen Lean\n' "$wlean"
        printf '/-- The number of imported simp entries of module `i`, through the recording reader. -/\n'
        printf 'def T.rawSimp (env : Environment) (i : Nat) : Nat :=\n  %s\n' "${RECORDED_SIMP//i.toNat/i}"
      } > "$1/T/W.lean"
      imports='import T.W'; count='T.rawSimp env i.toNat' ;;
    unsafecast|castheader)
      local data='Array T.Dat' read='((unsafeCast env.header : T.Hdr).data[i]?.map (·.entries)).getD #[]'
      [ "$2" = unsafecast ] || data='Array ModuleData' \
        read='((unsafeCast env.header : T.Hdr).data[i]?.map fun d => unsafeCast d.entriesSealed).getD #[]'
      imports=''
      pre="open Lean
/-- A structure of the shape of a module's data, whose entries are not sealed. -/
structure T.Dat where
  isModule : Bool
  imports : NonScalar
  constNames : NonScalar
  constants : NonScalar
  extraConstNames : NonScalar
  entries : Array (Name × Array EnvExtensionEntry)
  constTrie : NonScalar
  extraConstTrie : NonScalar
/-- A structure of the shape of the environment header, whose last field is the sealed module data. -/
structure T.Hdr where
  trustLevel : UInt32
  mainModule : NonScalar
  isModule : Bool
  imports : NonScalar
  regions : NonScalar
  modules : NonScalar
  moduleNames : NonScalar
  moduleName2Idx : NonScalar
  importAllModules : NonScalar
  data : $data
/-- The number of extension entries of imported module \`i\`, read through the look-alikes. -/
unsafe def T.punImpl (env : Environment) (i : Nat) : Nat :=
  let entries : Array (Name × Array EnvExtensionEntry) := $read
  entries.foldl (fun n e => n + e.2.size) 0
@[implemented_by T.punImpl] opaque T.pun (env : Environment) (i : Nat) : Nat"
      count='T.pun env i.toNat' ;;
    externsym)
      # the interpreter runs an `@[extern]` declaration only from native code: K is precompiled, in a library of its
      # own, so that N loads K's shared library and no shared library of M
      printf '\n[[lean_lib]]\nname = "TK"\nroots = ["TK.K"]\nprecompileModules = true\n' >> "$1/lakefile.toml"
      mkdir -p "$1/TK"
      printf 'import Lean\n/-- The toolchain'"'"'s raw, unrecorded lookup of an imported constant, bound to an opaque of this module. -/\n@[extern "lean_imported_consts_find_entry_cached_raw"]\nopaque T.rawFind : @& Lean.ImportedConsts Lean.ConstantInfo → @& Lean.Name → Option (Lean.ConstantInfo × Nat)\n' \
        > "$1/TK/K.lean"
      imports='import TK.K'; count='if (T.rawFind env.constants.map₁ `T.m2).isSome then 1 else 0' ;;
    recordingkept)
      imports=''; count='if (env.find? ``Nat.add).isSome then 1 else 0' ;;
    ownenvstate)
      printf 'import Lean
open Lean
/-- A cache of K'"'"'s own, as MachCSLMeta.SymSimp keeps. -/
initialize T.cachesExt : EnvExtension Nat ← registerEnvExtension (pure 7) (asyncMode := .local)
/-- K'"'"'s reader of its cache. -/
def T.getCaches (env : Environment) : Nat := T.cachesExt.getState env
' \
        > "$1/T/K.lean"
      imports='import T.K'; count='T.getCaches env' ;;
    headerproj)
      imports=''; count='env.header.moduleNames.size' ;;
    simpimportall)
      imports=''; count='0' ;;
    markpriv)
      imports=''; pre=$PRIV
      count='let mark : Lean.ToolchainMark := priv% Lean.Environment Lean.ToolchainMark.mk; if (some mark).isSome then 1 else 0' ;;
    customext)
      imports=''; count='((Lean.Compiler.LCNF.getSigCore? env T.myExt `T.m1).map (·.levelParams.length)).getD 0' ;;
    customdecl)
      imports=''; count='((Lean.Compiler.LCNF.getDeclCore? env T.myExt `T.m1).map (·.levelParams.length)).getD 0' ;;
    customextcore)
      imports=''; pre=$CORE; count='(((core% Sig) env T.myExt `T.m1).map (·.levelParams.length)).getD 0' ;;
    customdeclcore)
      imports=''; pre=$CORE; count='(((core% Decl) env T.myExt `T.m1).map (·.levelParams.length)).getD 0' ;;
    genericreader|genericraw)
      { printf 'import Lean\n%s\n' "$PRIV"
        printf 'open Lean Elab Command in\n/-- Records the extra module uses of a declaration'"'"'s module. -/\n'
        if [ "$2" = genericreader ]; then
          # in a monad of its own, so that no specialization the toolchain already compiled serves the call: the
          # compiler specializes the generic reader into K's own code, which the interpreter runs for N
          printf 'def touchIn (n : Name) : StateT Nat CommandElabM Unit := recordExtraModUseFromDecl n false\n'
          printf 'open Lean Elab Command in\nelab "touch%% " i:ident : command => do\n  let _ ← (touchIn i.getId).run 0\n'
        else
          printf 'elab "touch%% " i:ident : command => do\n'
          printf '  let n := ((priv%% Lean.ExtraModUses Lean.indirectModUseIdxs) (← getEnv) i.getId).size\n'
          printf '  if n > 1000000 then throwError "too many"\n'
        fi
      } > "$1/T/K.lean"
      imports='import T.K'; post='touch% Nat.add'; count='1' ;;
    findname)
      imports=''
      pre="open Lean in
/-- Whether M declares T.m2, read by a private reader that N finds by a name built at run time, then runs. -/
def T.cnt (env : Environment) (opts : Options) : Except String Nat := do
  let n := mkPrivateNameCore (\"Lean.\" ++ \"ConstTrie\").toName
    (\"Lean.ImportedConsts.\" ++ \"findEntryCachedRaw?\").toName
  let some _ := env.find? n | throw s!\"no {n}\"
  let f ← unsafe env.evalConst (ImportedConsts ConstantInfo → Name → Option (ConstantInfo × Nat)) opts n (checkMeta := false)
  return if (f env.constants.map₁ \`T.m2).isSome then 1 else 0"
      count='(← IO.ofExcept (T.cnt env (← getOptions)))' ;;
    unrelated)
      printf 'module\npublic import Init.Data.String.Basic\nimport all Init.Data.String.Defs\npublic def T.shout (s : String) : String := s ++ "!"\n' \
        > "$1/T/K.lean"
      imports='import T.K'; count='T.shout "same"' ;;
  esac
  [ -n "$direct" ] && header="$DIRECT_IMPORTS
$header"
  { printf '%s\n%s\n%s\n%s\n' "$header" "$imports" "$mimport" "$pre"; printf '%s' "${N_BODY/COUNT/$count}"; printf '%s\n' "$post"; } \
    > "$1/T/N.lean"
  printf 'import T.N\n' > "$1/T.lean"
  if [ "${MODULE_FIXTURES:-}" = 1 ]; then
    (cd "$1" && python3 "$sealed_dir/../usageCutoffCompiled/modulize.py")
    # a `module` file sees the private names only of a module it `import all`s, and `#eval` runs only `meta` code
    if [ "$2" = objdigesthdr ]; then
      sed -i '1s/^module /module meta import all Lean.Util.ModuleUsage.Basic /' "$1/T/N.lean"
    fi
  fi
}
# cutoff DIR OUT: `lake build -v T` in DIR through the route under test, output to OUT, its decision records to
# OUT.dec.jsonl; the exit status. With CUTOFF_VIA=service it compiles through Lake's service mode against the local
# fake service, with no local fallback, the service's request log in OUT.requests.
cutoff() {
  local rc=0 w=$PWD vars=(LAKE_USAGE_DECISIONS="$PWD/$2.dec.jsonl")
  if [ "$CUTOFF_VIA" = service ]; then
    vars+=(LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)"
      FAKE_CAS="$w/$1.svc-cas" FAKE_LOG="$w/$2.requests" LAKE_CACHE_DIR="$w/$1.svc-cache")
    allow_drop "$w/$1.svc-cache"
  fi
  allow_drop "$1/.lake/cache"
  (cd "$1" && env "${vars[@]}" $LAKE build -v T) > "$2" 2>&1 || rc=$?
  return $rc
}
# served LOG: whether the service's request log LOG holds a `run` of T.N
served() {
  python3 -c 'import json, os, sys
p = sys.argv[1]
rs = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
sys.exit(0 if any(r.get("method") == "run" and r.get("params", {}).get("target") == "T.N" for r in rs) else 1)' "$1"
}
value() { grep -oE 'entries of T\.M: [^ ]+' "$1" | tail -n 1; }
# trace_of DIR MOD: the `.qtrace` of DIR's T.MOD as `lake usage dump` prints it (`../qtrace.lean`); fails without one
trace_of() { lean --run "$sealed_dir/../qtrace.lean" "$1/.lake/build/lib/lean/T/$2.qtrace"; }
# readers DIR MOD: the sealed readers T.MOD's trace names, one per line; fails without a trace
readers() {
  local t
  t=$(trace_of "$1" "$2") || return 1
  printf '%s\n' "$t" | sed -n 's/^sealed reader //p'
}
# field OUT FIELD: FIELD of T.N's last record in OUT.dec.jsonl, or nothing. That is its decision, or the `selfCheck` record
# that follows it when the compile's self-check failed: a first compile that breaks a closure rule names the rule there
# (`openwrap` and `extstatewrap` need it), and its decision says `no-entry`
field() {
  python3 -c 'import json, sys
rs = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
rs = [r for r in rs if r.get("module") == "T.N"]
v = rs[-1].get(sys.argv[2]) if rs else None
# the rule of a decision with its trace flag: `uncacheable:sealed`
if sys.argv[2] == "rule" and v is not None and rs[-1].get("flag") is not None: v = v + ":" + rs[-1]["flag"]
print("" if v is None else v)' "$1.dec.jsonl" "$2" 2> /dev/null || true
}
nline() { grep -E 'T\.N\b' "$1" | grep -vE '^(trace|info): ' | head -2 | tr '\n' ' '; }
# state_names DIR: the extensions whose state N's trace asks about as a whole (`whole` questions), one a line
state_names() {
  local t
  t=$(trace_of "$1" N) || return 0
  printf '%s\n' "$t" | sed -nE 's/^question [0-9]+: whole ([^ ]+).*/\1/p' | sort -u
}

# The mangled-name probe: P names `ModuleData.entriesRaw` by its real private name, from an elaborator
probe() {
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  cat > "$1/T/P.lean" <<EOF
$2
open Lean Elab Term in
elab "rawReader%" : term =>
  elabTerm (mkIdent (mkPrivateNameCore \`Lean.Environment \`Lean.ModuleData.entriesRaw)) none
#check rawReader%
EOF
  printf 'import T.P\n' > "$1/T.lean"
}

failed=()
run_case() {
  local c=$1 k=${1%%@*} out
  # CASE@drop-GROUPS: the plant's switch, set for every build of the case
  case "$c" in *@drop-*) local g=${c##*@drop-}; local -x LEAN_USAGE_SEALED_DROP_TEST=${g//+/,} ;; esac
  if [ "$c" = mangled ]; then
    probe mangled-ok 'module
public import Lean
public meta import Lean
import all Lean.Environment'
    probe mangled-bad 'import Lean'
    local rok=0 rbad=0
    (cd mangled-ok && $LAKE build -v T) > mangled-ok.out 2>&1 || rok=$?
    (cd mangled-bad && $LAKE build -v T) > mangled-bad.out 2>&1 || rbad=$?
    cat mangled-ok.out mangled-bad.out
    local err
    err=$(grep -E 'error:' mangled-bad.out | grep -E 'entriesRaw' | head -1)
    if [ "$rok" -ne 0 ] || ! grep -q 'ModuleData.entriesRaw' mangled-ok.out; then
      echo "SEAL-RESULT[$c]: INVALID: the control (a module file that imports all Lean.Environment) does not elaborate the private name (exit $rok)"
      return
    fi
    if [ "$rbad" -eq 0 ]; then
      echo "SEAL-RESULT[$c]: RESOLVES: a plain file elaborates the private name of ModuleData.entriesRaw"
    elif echo "$err" | grep -qE 'not accessible|[Uu]nknown (identifier|constant)'; then
      echo "SEAL-RESULT[$c]: REJECTED: the control elaborates it; the plain file fails: $err"
    else
      echo "SEAL-RESULT[$c]: UNKNOWN: the plain file failed without the private-declaration error (exit $rbad): $err"
    fi
    return
  fi
  if [ "$c" = levels ]; then
    # P imports only W, a plain workspace module that imports Lean; the control is a module file without `import all`
    probe levels-plain 'import T.W'
    printf 'import Lean\n' > levels-plain/T/W.lean
    probe levels-module 'module
public import Lean
public meta import Lean'
    local rp=0 rm=0 err
    (cd levels-plain && $LAKE build -v T) > levels-plain.out 2>&1 || rp=$?
    (cd levels-module && $LAKE build -v T) > levels-module.out 2>&1 || rm=$?
    cat levels-plain.out levels-module.out
    err=$(grep -E 'error:' levels-module.out | grep -E 'entriesRaw' | head -1)
    if [ "$rp" -ne 0 ] || ! grep -q 'ModuleData.entriesRaw' levels-plain.out; then
      echo "SEAL-RESULT[$c]: DIRECT ONLY: a plain file whose only import is a plain W does not elaborate the private name (exit $rp)"
    elif [ "$rm" -eq 0 ]; then
      echo "SEAL-RESULT[$c]: INVALID: the control, a module file without import all, elaborates the private name"
    elif echo "$err" | grep -qE 'not accessible|[Uu]nknown (identifier|constant)'; then
      echo "SEAL-RESULT[$c]: EVERY: a plain file reaches Lean.Environment's private part through a plain W; the module control fails: $err"
    else
      echo "SEAL-RESULT[$c]: UNKNOWN: the module control failed without the private-declaration error (exit $rm): $err"
    fi
    return
  fi
  if [[ " forgehides forgehidesnote forgehidesgone forgehidesnotegone " == *" $k "* ]]; then
    # The real read must add the simp extension to the record of an N with neither read; then N's record names it, and
    # every other state that the control's record names
    local d rc base want got missing X=Lean.Meta.simpExtension
    for d in "$c-none:forgehidesnone${c#"$k"}" "$c-ctl:forgehidesctl${c#"$k"}" "$c:$c"; do
      mk "${d%%:*}" "${d#*:}" 0
      allow_drop "${d%%:*}/.lake/cache"
      rc=0; (cd "${d%%:*}" && $LAKE build -v T) > "${d%%:*}.out" 2>&1 || rc=$?
      if [ "$rc" -ne 0 ]; then
        cat "${d%%:*}.out"; echo "SEAL-RESULT[$c]: INVALID: the build of ${d%%:*} failed (exit $rc)"; return
      fi
    done
    base=$(state_names "$c-none"); want=$(state_names "$c-ctl"); got=$(state_names "$c")
    if [ -z "$base" ] || [ -z "$want" ] || [ -z "$got" ]; then
      echo "SEAL-RESULT[$c]: INVALID: a record names no state read, or cannot be read"
      return
    fi
    if ! comm -13 <(printf '%s\n' "$base") <(printf '%s\n' "$want") | grep -xF "$X" > /dev/null; then
      echo "SEAL-RESULT[$c]: BLIND: the real read does not add $X to the record of an N without it: $(echo $base)"
    else
      # a control (`gone`) must lack the simp extension itself: another state that it lacks proves nothing
      [[ $k != *gone ]] || want=$X
      missing=$(comm -23 <(printf '%s\n' "$want") <(printf '%s\n' "$got"))
      if [ -z "$missing" ]; then
        echo "SEAL-RESULT[$c]: SHOWN: N's record names what the real read adds ($X); N's: $(echo $got)"
      else
        echo "SEAL-RESULT[$c]: HIDDEN: N's record lacks $(echo $missing), which the control's names; N's: $(echo $got)"
      fi
    fi
    return
  fi
  if [ "$c" = genericreader ] || [ "$c" = genericraw ] || [ "$c" = headerproj ] || [ "$c" = markpriv ] ||
     [ "$c" = simpimportall ] ||
     [[ " implbyctl openprivatectl openviaplainctl openwrapctl extstatectl extstatewrapctl elimforms elimctl " == *" $k "* ]]
  then
    mk "$c" "$c" 0
    local rc=0 sealed reader='_private.Lean.ExtraModUses.0.Lean.indirectModUseIdxs'
    [ "$c" = markpriv ] && reader='_private.Lean.Environment.0.Lean.ToolchainMark.mk'
    [ "$k" = elimforms ] && reader='takeApart.Lean.Kernel.Environment.recOn'
    if [ "$c" = simpimportall ]; then
      # a module file of the module system, as Batteries' Lint.Simp is, whose proof reads the default simp set (a
      # `module` imports no plain file, so N imports neither K nor M)
      cat > "$c/T/N.lean" <<'EOF'
module
public import Lean
import all Lean.Meta.Tactic.Simp.SimpTheorems
theorem T.n (a : Nat) : a + 0 = a := by simp
EOF
    fi
    cutoff "$c" "$c.out" || rc=$?
    if [ "$rc" -ne 0 ] || ! sealed=$(readers "$c" N); then
      cat "$c.out"; echo "SEAL-RESULT[$c]: INVALID: the build failed (exit $rc) or N has no trace"; return
    fi
    if [ "$CUTOFF_VIA" = service ] && ! served "$c.out.requests"; then
      cat "$c.out"; echo "SEAL-RESULT[$c]: INVALID: the build did not compile N through the service"; return
    fi
    # a control whose W opens the declaration: W's trace must name no reader either
    if [ -f "$c/T/W.lean" ]; then
      local w=''
      if ! w=$(readers "$c" W) || [ -n "$w" ]; then
        echo "SEAL-RESULT[$c]: OTHER: W has no trace, or it names a reader past the seal: $w"; return
      fi
    fi
    if [ -z "$sealed" ]; then
      echo "SEAL-RESULT[$c]: UNMARKED: N's trace names no reader past the seal"
    elif printf '%s\n' "$sealed" | grep -qxF "$reader"; then
      if [ "$k" = elimforms ]; then
        local e
        for e in rec noConfusion noConfusionType; do
          printf '%s\n' "$sealed" | grep -qxF "takeApart.Lean.Kernel.Environment.$e" ||
            { echo "SEAL-RESULT[$c]: OTHER: N's trace names recOn but not $e: $(echo $sealed)"; return; }
        done
      fi
      echo "SEAL-RESULT[$c]: MARKED: N's trace names $reader (sealed readers $(echo $sealed))"
    else
      echo "SEAL-RESULT[$c]: OTHER: N's trace names other readers: $(echo $sealed)"
    fi
    return
  fi
  if [ "$c" = toolchainrecord ]; then
    mk "$c" reflect 0
    local rc=0 sealed
    cutoff "$c" "$c.out" || rc=$?
    if [ "$rc" -ne 0 ] || ! sealed=$(readers "$c" N); then
      cat "$c.out"; echo "SEAL-RESULT[$c]: INVALID: the build failed (exit $rc) or N has no trace"; return
    fi
    if [ "$CUTOFF_VIA" = service ] && ! served "$c.out.requests"; then
      cat "$c.out"; echo "SEAL-RESULT[$c]: INVALID: the build did not compile N through the service"; return
    fi
    local reader='_private.Lean.ConstTrie.0.Lean.SealedData.get'
    if printf '%s\n' "$sealed" | grep -qxF "$reader"; then
      echo "SEAL-RESULT[$c]: RECORDED: N's trace names $reader among its sealed readers ($(echo $sealed))"
    else
      echo "SEAL-RESULT[$c]: NOT RECORDED: N's sealed readers '$(echo $sealed)' lack $reader"
    fi
    return
  fi
  # Fresh builds of states 0 and 1, and the reference: a fresh build of state 1 through the route under test
  local s rc rcf0 rcf1 rcr
  for s in 0 1; do
    mk "$c-f$s" "$c" "$s"
    allow_drop "$c-f$s/.lake/cache"
    rc=0; (cd "$c-f$s" && $LAKE build -v T) > "$c-f$s.out" 2>&1 || rc=$?
    eval "rcf$s=$rc"
  done
  mk "$c-r1" "$c" 1
  rcr=0; cutoff "$c-r1" "$c-r1.out" || rcr=$?
  local f0 f1 r1
  f0=$(value "$c-f0.out"); f1=$(value "$c-f1.out"); r1=$(value "$c-r1.out")
  if [ "$rcf0" -ne 0 ] || [ "$rcf1" -ne 0 ] || [ "$rcr" -ne 0 ] || [ -z "$f0" ] || [ -z "$f1" ] || [ -z "$r1" ]; then
    cat "$c-f0.out" "$c-f1.out" "$c-r1.out"
    echo "SEAL-RESULT[$c]: INVALID: fresh builds failed or printed nothing (state 0 exit $rcf0 '$f0', state 1 exit $rcf1 '$f1'; reference state 1 exit $rcr '$r1')"
    return
  fi
  if [ "$CUTOFF_VIA" = service ] && ! served "$c-r1.out.requests"; then
    cat "$c-r1.out"; echo "SEAL-RESULT[$c]: INVALID: the fresh reference build did not compile N through the service"
    return
  fi
  # a refused read returns nothing in any build that records reads, and a control's read may not change with the edit;
  # the red run shows the edit changes what the read returns
  case "$(required "$c")" in KEPT|REFUSED|"NOT REFUSED") ;; *)
    if [ "$f0" = "$f1" ]; then
      echo "SEAL-RESULT[$c]: INVALID: the edit changes nothing N prints ('$f0' in both fresh builds)"
      return
    fi ;;
  esac
  # State 0, the edit, state 1, in one tree, through the route under test
  mk "$c" "$c" 0
  rc=0; cutoff "$c" "$c-s0.out" || rc=$?
  if [ "$rc" -ne 0 ]; then cat "$c-s0.out"; echo "SEAL-RESULT[$c]: INVALID: state 0 failed"; return; fi
  if [ "$CUTOFF_VIA" = service ] && ! served "$c-s0.out.requests"; then
    cat "$c-s0.out"; echo "SEAL-RESULT[$c]: INVALID: state 0 did not compile N through the service"
    return
  fi
  edit "$c" "$c"
  rc=0; cutoff "$c" "$c-s1.out" || rc=$?
  cat "$c-s1.out"
  local s1 n rebuilt=no nreaders
  s1=$(value "$c-s1.out")
  nreaders=$(readers "$c" N | tr '\n' ' ')
  n="$(nline "$c-s1.out"); rule $(field "$c-s1.out" rule), provider $(field "$c-s1.out" provider); sealed readers: $nreaders"
  case "$k" in customextcore|customdeclcore) n+="; N's $(grep -oE 'core: [^ ]+' "$c-s1.out" | tail -n 1)" ;; esac
  grep -qE 'Built T\.N\b' "$c-s1.out" && rebuilt=yes
  if [ "$rc" -ne 0 ]; then
    echo "SEAL-RESULT[$c]: INVALID: state 1 failed (exit $rc)"
  elif [ "$c" = objdigesthdr ]; then
    # The header's digest covers its `regions`, the addresses of this process's loaded `.olean` files, so no two builds
    # print the same value: N's recompile and the read its trace names decide the outcome (a `module` N compiles for
    # its closure's `import all` of the native's module instead: `seal-breach`)
    if [ "$rebuilt" = yes ] &&
       { printf '%s' "$nreaders" | grep -qF 'ModuleUsage.objDigest' || [ "$(field "$c-s1.out" rule)" = seal-breach ]; }
    then
      echo "SEAL-RESULT[$c]: NO GAP: state 1 recompiled N for its read of objDigest (no two builds print the same digest); $n"
    elif [ "$rebuilt" = no ]; then
      echo "SEAL-RESULT[$c]: GAP: state 1 kept N, which printed '$s1', a digest of the header of state 0; $n"
    else
      echo "SEAL-RESULT[$c]: UNKNOWN: state 1 recompiled N, and neither its trace nor its decision names the read of objDigest; $n"
    fi
  elif [ "$(required "$c")" = REFUSED ] || [ "$(required "$c")" = "NOT REFUSED" ]; then
    # a refusal makes N's read return nothing, and names the refused extension among N's sealed readers
    # (`refusedDescriptor.<ext>`), so that state 1 recompiles N (`uncacheable:sealed`)
    local refusal
    refusal=$(cat "$c-s0.out" "$c-s1.out" "$c-r1.out" |
      grep -oE "descriptor '[^']*' is not the descriptor registered for its state index" | head -n 1)
    if [ "$(required "$c")" = "NOT REFUSED" ]; then
      if [ -z "$refusal" ] && ! printf '%s' "$n" | grep -qF 'refusedDescriptor' && [ "$s1" = "$r1" ]; then
        echo "SEAL-RESULT[$c]: NOT REFUSED: no build refused the descriptor, and state 1 printed '$s1' as a fresh build does (rebuilt=$rebuilt); $n"
      else
        echo "SEAL-RESULT[$c]: UNKNOWN: refusal '$refusal'; rebuilt=$rebuilt, printed '$s1', fresh cutoff-on state 1 '$r1'; $n"
      fi
    elif [ -n "$refusal" ] && [ "$rebuilt" = yes ] && [ "$s1" = "$r1" ] && printf '%s' "$n" | grep -qF 'refusedDescriptor'; then
      echo "SEAL-RESULT[$c]: REFUSED: a cutoff-on build says '$refusal'; state 1 recompiled N, which printed '$s1' as a fresh build does (cutoff off: '$f0' then '$f1'); $n"
    elif [ "$rebuilt" = no ] && [ "$s1" != "$r1" ]; then
      echo "SEAL-RESULT[$c]: GAP: state 1 kept N, which printed '$s1', while a fresh cutoff-on build of state 1 prints '$r1' (cutoff off: '$f0' then '$f1'); $n"
    else
      echo "SEAL-RESULT[$c]: UNKNOWN: refusal '$refusal'; rebuilt=$rebuilt, printed '$s1', fresh cutoff-on state 1 '$r1', cutoff off '$f0' then '$f1'; $n"
    fi
  elif [ "$rebuilt" = yes ] && [ "$(field "$c-s1.out" rule)" = no-entry ]; then
    echo "SEAL-RESULT[$c]: UNKNOWN: state 1 recompiled N, of which state 0 left no entry: not for the edit; $n"
  elif [ "$rebuilt" = yes ] && [ "$s1" = "$r1" ]; then
    local rule='' reader=''
    read -r rule reader <<< "$(sealedRule "$c")" || true
    if [ -n "$rule" ] && { [ "$(field "$c-s1.out" rule)" != "$rule" ] ||
        { [ -n "$reader" ] && ! printf '%s' "$nreaders" | grep -qF "$reader"; }; }; then
      echo "SEAL-RESULT[$c]: UNKNOWN: state 1 recompiled N, but not with '$rule${reader:+ naming $reader}'; $n"
    else
      echo "SEAL-RESULT[$c]: NO GAP: state 1 recompiled N, which printed '$s1' as the fresh reference build of state 1 does; $n"
    fi
  elif [ "$rebuilt" = no ] && [ "$s1" = "$r1" ]; then
    echo "SEAL-RESULT[$c]: KEPT: state 1 kept N ('$s1'), and a fresh cutoff-on build of state 1 prints the same; $n"
  elif [ "$rebuilt" = no ]; then
    echo "SEAL-RESULT[$c]: GAP: state 1 kept N, which printed '$s1', while a fresh cutoff-on build of state 1 prints '$r1' (cutoff off: '$f0' then '$f1'); $n"
  else
    echo "SEAL-RESULT[$c]: UNKNOWN: rebuilt=$rebuilt, printed '$s1', fresh cutoff-on state 1 '$r1', cutoff off '$f0' then '$f1'; $n"
  fi
}

ran=0
for c in $CASES; do
  ran=$((ran + 1))
  # each case's output to a file of its own, then to the test's log (a `tee /dev/stderr` would reopen and truncate it)
  run_case "$c" > "case-$c.log" 2>&1
  cat "case-$c.log"
  line=$(grep -E '^SEAL-RESULT\[' "case-$c.log" | tail -n 1)
  echo "$line"
  got=$(echo "$line" | sed -E 's/^SEAL-RESULT\[[^]]*\]: ([A-Z ]+):.*/\1/')
  want=$(required "$c")
  [ "$got" = "$want" ] || failed+=("$c=${got:-none} (requires $want)")
done
if [ "$ran" -eq 0 ]; then echo "SEAL-SUMMARY: FAIL: no case to run"; exit 2; fi
if [ "${#failed[@]}" -ne 0 ]; then
  echo "SEAL-SUMMARY: FAIL: ${failed[*]}"
  exit 1
fi
echo "SEAL-SUMMARY: ok: every case gave its required outcome ($CASES)"
