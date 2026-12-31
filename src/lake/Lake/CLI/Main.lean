/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Util.Exit
public import Lake.Load.Config
public import Lake.CLI.Error
public import Lake.CLI.Shake
public import Lake.CLI.Check
import Lake.Version
import Lake.Build.Run
import Lake.Build.Module
import Lake.Build.Common
import Lake.Build.RemoteExec
import Lake.Build.Infos
import Lake.Build.Targets
import Lake.Build.Target.Fetch
import Lake.Load.Package
import Lake.Load.Workspace
import Lake.Load.Toml
import Lake.Util.IO
import Lake.Util.FilePath
import Lake.Util.Git
import Lake.Util.Proc
import Lake.Util.MainM
import Lake.Util.Cli
import Lake.CLI.Init
import Lake.CLI.Help
import Lake.CLI.Build
import LeanExport.Basic
import Lake.CLI.CachePush
import Lake.Config.PushQueue
import Lake.Config.MountCache
import Lake.CLI.Actions
import Lake.CLI.Translate
import Lake.CLI.Serve
public import Lake.CLI.BuiltinLint
import Std.Async.Signal
import Lake.CLI.Samply
public import Lake.CLI.UsageStore
import Init.Data.String.Modify
import Lean.Elab.ParseImportsFast
import Lean.Environment

-- # CLI

open System
open Lean (Json toJson fromJson? NameMap)

namespace Lake

/-! ## General options for top-level `lake` -/

public structure LakeOptions where
  args : List String := []
  rootDir : FilePath := "."
  configFile : FilePath := defaultConfigFile
  elanInstall? : Option ElanInstall := none
  leanInstall? : Option LeanInstall := none
  lakeInstall? : Option LakeInstall := none
  configOpts : NameMap String := {}
  packageOverrides : Array PackageEntry := #[]
  subArgs : List String := []
  wantsHelp : Bool := false
  verbosity : Verbosity := .normal
  updateDeps : Bool := false
  updateToolchain : Bool := true
  reconfigure : Bool := false
  oldMode : Bool := false
  trustHash : Bool := true
  allowEmpty : Bool := false
  noBuild : Bool := false
  failFast : Bool := false
  noCache : Option Bool := none
  failLv : LogLevel := .error
  outLv? : Option LogLevel := .none
  ansiMode : AnsiMode := .auto
  outFormat : OutFormat := .text
  offline : Bool := false
  outputsFile? : Option FilePath := none
  overwrite? : Option Bool := none
  forceDownload : Bool := false
  mappingsOnly : Bool := false
  service? : Option String := none
  package? : Option String := none
  scope? : Option CacheServiceScope := none
  platform? : Option CachePlatform := none
  toolchain? : Option CacheToolchain := none
  rev? : Option GitRev := none
  maxRevs : Nat := 100
  /-- Whether `lake cache push` waits for a push that is running (via `--wait`). -/
  wait : Bool := false
  /--
  The follow file of the build that `lake cache push` follows (via `--follow`): the push keeps
  reading the queue while that build holds the file's lock (see `pushRemoteCache`).
  -/
  follow? : Option System.FilePath := none
  shake : Shake.Args := {}
  comparatorConfig? : Option FilePath := none
  /-- File received via `lake check --from-export` -/
  checkFromExport? : Option FilePath := none
  /-- File received via `lake comparator --challenge-from-export` -/
  challengeFromExport? : Option FilePath := none
  /-- File received via `lake comparator --solution-from-export` -/
  solutionFromExport? : Option FilePath := none
  /-- Whether `lake check` and `lake comparator` run every bundled checker (via `--paranoid`). -/
  paranoid : Bool := false
  /-- Whether `lake check` and `lake comparator` should disable their sandbox (very insecure) -/
  inadvisablyNoSandbox : Bool := false
  builtinLint : BuiltinLint.Args := {}
  /-- Whether `lake lint` should also run builtin lints (via `--builtin-lint`). -/
  runBuiltinLint : Bool := false
  /-- Whether `lake lint` should skip the lint driver (via `--builtin-only`). -/
  builtinOnly : Bool := false
  samplyRaw : Bool := false
  samplyNoServe : Bool := false
  /-- The options of `lake decide`, `lake usage identity` and `lake usage audit sample`. -/
  usage : Lake.Usage.CliArgs := {}
  /-- The options of `lake cache usage-*` beside those of `lake decide`. -/
  usageStore : Lake.Usage.StoreCliArgs := {}
  /-- Whether the process exits after this command (`main`), so a build may leave its context allocated
  (`BuildConfig.forgetContext`). -/
  oneShot : Bool := false

def LakeOptions.outLv (opts : LakeOptions) : LogLevel :=
  opts.outLv?.getD opts.verbosity.minLogLv

@[inline] def LakeOptions.toLogConfig (opts : LakeOptions) : LogConfig where
  failLv := opts.failLv
  outLv := opts.outLv
  ansiMode := opts.ansiMode
  out := .stderr

/-- Get the Lean installation. Error if missing. -/
def LakeOptions.getLeanInstall (opts : LakeOptions) : Except CliError LeanInstall :=
  match opts.leanInstall? with
  | none => .error CliError.unknownLeanInstall
  | some lean => .ok lean

/-- Get the Lake installation. Error if missing. -/
def LakeOptions.getLakeInstall (opts : LakeOptions) : Except CliError LakeInstall :=
  match opts.lakeInstall? with
  | none => .error CliError.unknownLakeInstall
  | some lake => .ok lake

/-- Get the Lean and Lake installation. Error if either is missing. -/
def LakeOptions.getInstall (opts : LakeOptions) : Except CliError (LeanInstall × LakeInstall) := do
  return (← opts.getLeanInstall, ← opts.getLakeInstall)

/-- Compute the Lake environment based on `opts`. Error if an install is missing. -/
def LakeOptions.computeEnv (opts : LakeOptions) : EIO CliError Lake.Env := do
  Env.compute (← opts.getLakeInstall) (← opts.getLeanInstall) opts.elanInstall?
    opts.noCache |>.adapt fun msg => .invalidEnv msg

/-- Make a `LoadConfig` from a `LakeOptions`. -/
public def LakeOptions.mkLoadConfig (opts : LakeOptions) : EIO CliError LoadConfig := do
  let some wsDir ← resolvePath? opts.rootDir
    | throw <| .missingRootDir opts.rootDir
  return {
    lakeArgs? := opts.args.toArray
    lakeEnv := ← opts.computeEnv
    wsDir
    relConfigFile := opts.configFile
    packageOverrides := opts.packageOverrides
    lakeOpts := opts.configOpts
    leanOpts := Lean.Options.empty
    reconfigure := opts.reconfigure
    updateDeps := opts.updateDeps
    updateToolchain := opts.updateToolchain
  }

/-- Make a `BuildConfig` from a `LakeOptions`. -/
def LakeOptions.mkBuildConfig
  (opts : LakeOptions) (out := OutStream.stderr) (showSuccess := false)
  (outputsPackage? : Option Package := none)
: BuildConfig where
  oldMode := opts.oldMode
  trustHash := opts.trustHash
  noBuild := opts.noBuild
  failFast := opts.failFast
  verbosity := opts.verbosity
  failLv := opts.failLv
  outLv := opts.outLv
  ansiMode := opts.ansiMode
  outputsFile? := opts.outputsFile?.filter fun _ => outputsPackage?.isSome
  outputsIdx := outputsPackage?.elim 0 (·.wsIdx)
  out; showSuccess
  offline := opts.offline

export LakeOptions (mkLoadConfig mkBuildConfig)

/-! ## Monad -/

abbrev CliMainM := ExceptT CliError MainM
abbrev CliStateM := StateT LakeOptions CliMainM
abbrev CliM := ArgsT CliStateM

def CliM.run (self : CliM α) (args : List String) (oneShot := false) : BaseIO ExitCode := do
  let (elanInstall?, leanInstall?, lakeInstall?) ← findInstall?
  let main := self.run' args |>.run' {args, elanInstall?, leanInstall?, lakeInstall?, oneShot}
  let main := main.run >>= fun | .ok a => pure a | .error e => error e.toString
  main.run

def CliStateM.runLogIO (x : LogIO α) : CliStateM α := do
  MainM.runLogIO x (← get).toLogConfig

instance (priority := low) : MonadLift LogIO CliStateM := ⟨CliStateM.runLogIO⟩

def CliStateM.runLoggerIO (x : LoggerIO α) : CliStateM α := do
  MainM.runLoggerIO x (← get).toLogConfig

instance (priority := low) : MonadLift LoggerIO CliStateM := ⟨CliStateM.runLoggerIO⟩

/-! ## Argument Parsing -/

def takeArg (arg : String) : CliM String := do
  match (← takeArg?) with
  | none => throw <| CliError.missingArg arg
  | some arg => pure arg

def takeOptArg (opt arg : String) : CliM String := do
  match (← takeArg?) with
  | none => throw <| CliError.missingOptArg opt arg
  | some arg => pure arg

@[inline] def takeOptArg' (opt arg : String) (f : String → Option α)  : CliM α := do
  if let some a :=  f (← takeOptArg opt arg) then return a
  throw <| CliError.invalidOptArg opt arg

/--
Verify that there are no CLI arguments remaining
before running the given action.
-/
def noArgsRem (act : CliStateM α) : CliM α := do
  let args ← getArgs
  if args.isEmpty then act else
    throw <| CliError.unexpectedArguments args

/-! ## Option Parsing -/

def getWantsHelp : CliStateM Bool :=
  (·.wantsHelp) <$> get

def setConfigOpt (kvPair : String) : CliM PUnit :=
  let pos := kvPair.find '='
  let (key, val) :=
    if h : pos.IsAtEnd then
      (kvPair.toName, "")
    else
      (kvPair.extract kvPair.startPos pos |>.toName, kvPair.extract (pos.next h) kvPair.endPos)
  modifyThe LakeOptions fun opts =>
    {opts with configOpts := opts.configOpts.insert key val}

def lakeShortOption : (opt : Char) → CliM PUnit
| 'q' => modifyThe LakeOptions ({· with verbosity := .quiet})
| 'v' => modifyThe LakeOptions ({· with verbosity := .verbose})
| 'd' => do let rootDir ← takeOptArg "-d" "path"; modifyThe LakeOptions ({· with rootDir})
| 'f' => do let configFile ← takeOptArg "-f" "path"; modifyThe LakeOptions ({· with configFile})
| 'o' => do let outputsFile? ← takeOptArg "-o" "path"; modifyThe LakeOptions ({· with outputsFile?})
| 'K' => do setConfigOpt <| ← takeOptArg "-K" "key-value pair"
| 'U' => do
  logWarning "the '-U' shorthand for '--update' is deprecated"
  modifyThe LakeOptions ({· with updateDeps := true})
| 'R' => modifyThe LakeOptions ({· with reconfigure := true})
| 'h' => modifyThe LakeOptions ({· with wantsHelp := true})
| 'H' => modifyThe LakeOptions ({· with trustHash := false})
| 'J' => modifyThe LakeOptions ({· with outFormat := .json})
| opt => throw <| CliError.unknownShortOption opt

/-- Returns an error if the string is not valid GitHub repository name. -/
-- Limitations derived from https://github.com/dead-claudia/github-limits
def validateRepo? (repo : String) : Option String := Id.run do
  unless repo.all isValidRepoChar do
    return "invalid characters in repository name"
  match repo.split '/' |>.toStringList with
  | [owner, name] =>
    if owner.lengthAssumingAscii > 39 then
      return "invalid repository name; owner must be at most 390 characters long"
    if name.lengthAssumingAscii > 100 then
      return "invalid repository name; owner must be at most 100 characters long"
  | _ => return "invalid repository name; must contain exactly one '/'"
  return none
where
  /-- Returns whether `c` is a valid character in GitHub repository name -/
  isValidRepoChar (c : Char) : Bool :=
    c.isAlphanum || c == '-' || c == '_' || c == '.' || c == '/'

def flushLinterOptions : CliM PUnit := do
  modifyThe LakeOptions fun opts =>
    { opts with builtinLint.linterOverrides := #[] }

def modifyLintOnlyFlag (b : Bool) : CliM PUnit := do
  modifyThe LakeOptions fun opts =>
    { opts with builtinLint := {opts.builtinLint with lintOnly := b} }

/--
Parses a comma-separated list of Boolean-valued `Lean.Option` names.
If the name is prefixed with `-`, this means that option will be set to `false`.
Otherwise, it will be `true`.
-/
def parseLintersSpec (spec : String) : CliM PUnit := do
  let mut entries : Array (Lean.Name × Bool) := #[]
  for raw in spec.split (· == ',') do
    let mut s := raw.trimAscii
    let mut optionValue := true
    if s.isEmpty then continue
    if s.startsWith "-" then
      s := (s.drop 1).trimAscii
      optionValue := false
    if s.startsWith "." then
      s := "linter" ++ s
    entries := entries.push (s.toName, optionValue)
  modifyThe LakeOptions fun opts =>
    { opts with runBuiltinLint := true, builtinLint.linterOverrides :=
        opts.builtinLint.linterOverrides ++ entries }

def setShakeAddDownstream (opt : String) (isExported : Bool) : CliM PUnit := do
  let mod ← takeOptArg opt "module to add"
  if (← getThe LakeOptions).shake.addDownstream?.isSome then
    error "at most one of `--add-downstream` and `--add-public-downstream` can be used, and only once"
  modifyThe LakeOptions fun opts =>
    {opts with shake.addDownstream? := some { module := mod.toName, isExported }}

def lakeLongOption : (opt : String) → CliM PUnit
| "--quiet"       => modifyThe LakeOptions ({· with verbosity := .quiet})
| "--verbose"     => modifyThe LakeOptions ({· with verbosity := .verbose})
| "--update"      => modifyThe LakeOptions ({· with updateDeps := true})
| "--keep-toolchain" => modifyThe LakeOptions ({· with updateToolchain := false})
| "--reconfigure" => modifyThe LakeOptions ({· with reconfigure := true})
| "--old"         => modifyThe LakeOptions ({· with oldMode := true})
| "--text"        => modifyThe LakeOptions ({· with outFormat := .text})
| "--json"        => modifyThe LakeOptions ({· with outFormat := .json})
| "--allow-empty" => modifyThe LakeOptions ({· with allowEmpty := true})
| "--no-build"    => modifyThe LakeOptions ({· with noBuild := true})
| "--fail-fast"   => modifyThe LakeOptions ({· with failFast := true})
| "--no-cache"    => modifyThe LakeOptions ({· with noCache := true})
| "--try-cache"   => modifyThe LakeOptions ({· with noCache := false})
| "--rehash"      => modifyThe LakeOptions ({· with trustHash := false})
| "--offline"     => modifyThe LakeOptions ({· with offline := true})
| "--wfail"       => modifyThe LakeOptions ({· with failLv := .warning})
| "--iofail"      => modifyThe LakeOptions ({· with failLv := .info})
| "--no-overwrite" => modifyThe LakeOptions ({· with overwrite? := some false})
| "--force-overwrite" => modifyThe LakeOptions ({· with overwrite? := some true})
| "--force-download" => modifyThe LakeOptions ({· with forceDownload := true})
| "--download-arts" => modifyThe LakeOptions ({· with mappingsOnly := false})
| "--mappings-only" => modifyThe LakeOptions ({· with mappingsOnly := true})
| "--wait"        => modifyThe LakeOptions ({· with wait := true})
| "--follow" => do
  let file ← takeOptArg "--follow" "follow file"
  modifyThe LakeOptions ({· with follow? := some file})
| "--package" => do
  let pkgName ← takeOptArg "--package" "package name"
  modifyThe LakeOptions ({· with package? := some pkgName})
| "--service" => do
  let service ← takeOptArg "--service" "service name"
  modifyThe LakeOptions ({· with service? := some service})
| "--scope" => do
  let scope ← takeOptArg "--scope" "cache scope"
  modifyThe LakeOptions ({· with scope? := some (.ofString scope)})
| "--repo" => do
  let repo ← takeOptArg "--repo" "GitHub repository"
  if let some e := validateRepo? repo then error e
  modifyThe LakeOptions ({· with scope? := some (.ofRepo repo)})
| "--platform" => do
  let platform ← takeOptArg "--platform" "cache platform"
  if platform.chars.length > 100 then
    error "invalid platform; platform is expected to be at most 100 characters long"
  modifyThe LakeOptions ({· with platform? := some <| .ofString platform})
| "--toolchain" => do
  let raw ← takeOptArg "--toolchain" "cache toolchain"
  let toolchain := if raw.isEmpty then .none else .ofString raw
  if toolchain.length > 256 then
    error "invalid toolchain version; toolchain is expected to be at most 256 characters long"
  modifyThe LakeOptions ({· with toolchain? := some toolchain, usage.toolchain? := some raw})
| "--rev" => do
  let rev ← takeOptArg "--rev" "Git revision"
  modifyThe LakeOptions ({· with rev? := some rev})
| "--max-revs" => do
  let some n ← (·.toNat?) <$> takeOptArg "--max-revs" "number of revisions"
    | error "argument to `--max-revs` should be a natural number"
  modifyThe LakeOptions ({· with maxRevs := n})
| "--log-level"   => do
  let outLv ← takeOptArg' "--log-level" "log level" LogLevel.ofString?
  modifyThe LakeOptions ({· with outLv? := outLv})
| "--fail-level"  => do
  let failLv ← takeOptArg' "--fail-level" "log level" LogLevel.ofString?
  modifyThe LakeOptions ({· with failLv})
| "--ansi"        => modifyThe LakeOptions ({· with ansiMode := .ansi})
| "--no-ansi"     => modifyThe LakeOptions ({· with ansiMode := .noAnsi})
| "--packages"    => do
  let file ← takeOptArg "--packages" "package overrides file"
  let overrides ← Manifest.loadEntries file
  modifyThe LakeOptions fun opts =>
    {opts with packageOverrides := opts.packageOverrides ++ overrides}
| "--dir"         => do
  let rootDir ← takeOptArg "--dir" "path"
  modifyThe LakeOptions ({· with rootDir})
| "--file"        => do
  let configFile ← takeOptArg "--file" "path"
  modifyThe LakeOptions ({· with configFile})
| "--help"        => modifyThe LakeOptions ({· with wantsHelp := true})
| "--"            => do
  let subArgs ← takeArgs
  modifyThe LakeOptions ({· with subArgs})
-- Builtin lint options (using any of these implicitly enables --builtin-lint)
| "--builtin-lint" => modifyThe LakeOptions ({· with runBuiltinLint := true})
| "--builtin-only" => modifyThe LakeOptions ({· with runBuiltinLint := true, builtinOnly := true})
| "--record-exceptions" =>
  modifyThe LakeOptions ({· with runBuiltinLint := true, builtinLint.mode := .recordExceptions})
| "--code-quality" =>
   modifyThe LakeOptions ({· with runBuiltinLint := true, builtinOnly := true, builtinLint.mode := .codeQuality})
| "--linters" => do
  let opts ← getThe LakeOptions
  if opts.builtinLint.lintOnly then
    flushLinterOptions
    modifyLintOnlyFlag false
  let spec ← takeOptArg "--linters" "comma-separated linter spec"
  parseLintersSpec spec
| "--lint-only" => do
  let opts ← getThe LakeOptions
  if !opts.builtinLint.lintOnly then
    flushLinterOptions
    modifyLintOnlyFlag true
  let spec ← takeOptArg "--lint-only" "comma-separated linter spec"
  parseLintersSpec spec
| "--checks" => do
  let spec ← takeOptArg "--checks" "comma-separated module names"
  let mut checks : Array Lean.Name := #[]
  for raw in spec.split (· == ',') do
    let s := raw.trimAscii
    unless s.isEmpty do
      checks := checks.push s.toName
  modifyThe LakeOptions fun opts =>
    { opts with runBuiltinLint := true, builtinOnly := true,
                builtinLint.checks := opts.builtinLint.checks ++ checks,
                builtinLint.mode := .codeQuality }

-- Samply options
| "--raw" => modifyThe LakeOptions ({· with samplyRaw := true})
| "--no-serve" => modifyThe LakeOptions ({· with samplyNoServe := true})
-- Decision options (`lake decide`, `lake usage`)
| "--compile" => do
  let file ← takeOptArg "--compile" "COMPILE.json path"
  modifyThe LakeOptions ({· with usage.compile? := some file})
| "--entry" => do
  let file ← takeOptArg "--entry" "ENTRY.json path"
  modifyThe LakeOptions fun opts => {opts with usage.entries := opts.usage.entries.push file}
| "--store" => do
  let store ← takeOptArg "--store" "store directory or URL"
  modifyThe LakeOptions ({· with usage.store? := some store})
| "--out" => do
  let file ← takeOptArg "--out" "DECISION.json path"
  modifyThe LakeOptions ({· with usage.out? := some file})
| "--n" => do
  let some n ← (·.toNat?) <$> takeOptArg "--n" "number of modules"
    | error "argument to `--n` should be a natural number"
  modifyThe LakeOptions ({· with usage.n? := some n})
| "--seed" => do
  let some seed ← (·.toNat?) <$> takeOptArg "--seed" "seed"
    | error "argument to `--seed` should be a natural number"
  modifyThe LakeOptions ({· with usage.seed? := some seed})
| "--reason" => do
  let reason ← takeOptArg "--reason" "reason"
  modifyThe LakeOptions ({· with usage.reason? := some reason})
| "--generation" => do
  let some g ← (·.toNat?) <$> takeOptArg "--generation" "control generation"
    | error "argument to `--generation` should be a natural number"
  modifyThe LakeOptions ({· with usage.generation? := some g})
| "--store-id" => do
  let id ← takeOptArg "--store-id" "store identity"
  modifyThe LakeOptions ({· with usage.storeId? := some id})
| "--graph-record" => do
  let file ← takeOptArg "--graph-record" "OneGraph record path"
  modifyThe LakeOptions ({· with usage.graphRecord? := some file})
| "--part-digests" => do
  let file ← takeOptArg "--part-digests" "part digests path"
  modifyThe LakeOptions ({· with usage.partDigests? := some file})
| "--clean-manifest" => do
  let file ← takeOptArg "--clean-manifest" "manifest"
  modifyThe LakeOptions ({· with usage.cleanManifest? := some file})
| "--confirm-manifest" => do
  let file ← takeOptArg "--confirm-manifest" "manifest"
  modifyThe LakeOptions fun opts => {opts with usage.confirmManifests := opts.usage.confirmManifests.push file}
| "--audit-run" => do
  let id ← takeOptArg "--audit-run" "audit run"
  modifyThe LakeOptions ({· with usage.auditRun? := some id})
| "--attempt" => do
  let some n ← (·.toNat?) <$> takeOptArg "--attempt" "run attempt"
    | error "argument to `--attempt` should be a natural number"
  modifyThe LakeOptions ({· with usage.attempt? := some n})
| "--run" => do
  let id ← takeOptArg "--run" "workflow run"
  modifyThe LakeOptions ({· with usage.run? := some id})
| "--target" => do
  let store ← takeOptArg "--target" "store directory or URL"
  modifyThe LakeOptions ({· with usage.target? := some store})
| "--staging" => do
  let store ← takeOptArg "--staging" "store directory or URL"
  modifyThe LakeOptions ({· with usage.staging? := some store})
| "--evidence" => do
  let file ← takeOptArg "--evidence" "evidence file"
  modifyThe LakeOptions ({· with usage.evidence? := some file})
| "--report" => do
  let file ← takeOptArg "--report" "report file"
  modifyThe LakeOptions ({· with usage.report? := some file})
| "--decisions" => do
  let file ← takeOptArg "--decisions" "decision records file"
  modifyThe LakeOptions ({· with usage.decisions? := some file})
-- Store options (`lake cache usage-*`)
| "--outputs" => do
  let dir ← takeOptArg "--outputs" "directory of a compile's outputs"
  modifyThe LakeOptions ({· with usageStore.outputs? := some dir})
| "--batch" => do
  let file ← takeOptArg "--batch" "file of compiles"
  modifyThe LakeOptions ({· with usageStore.batch? := some file})
| "--into" => do
  let dir ← takeOptArg "--into" "directory"
  modifyThe LakeOptions ({· with usageStore.into? := some dir})
| "--commit" => do
  let commit ← takeOptArg "--commit" "commit"
  modifyThe LakeOptions ({· with usageStore.commit? := some commit})
| "--writer" => do
  let writer ← takeOptArg "--writer" "`lake` or `buck`"
  modifyThe LakeOptions ({· with usageStore.writer := writer})
| "--builder" => do
  let builder ← takeOptArg "--builder" "builder"
  modifyThe LakeOptions ({· with usageStore.builder? := some builder})
| "--manifest" => do
  let m ← takeOptArg "--manifest" "commit, manifest or builder"
  modifyThe LakeOptions fun opts =>
    {opts with usageStore.manifest? := some m, usage.manifests := opts.usage.manifests.push m}
| "--unreferenced-for" => do
  let d ← takeOptArg "--unreferenced-for" "duration"
  modifyThe LakeOptions ({· with usageStore.unreferencedFor? := some d})
| "--now" => do
  let t ← takeOptArg "--now" "seconds since the epoch"
  modifyThe LakeOptions ({· with usageStore.now? := some t})
| "--local" => modifyThe LakeOptions ({· with usageStore.localStore := true})
| "--hold" => do
  let file ← takeOptArg "--hold" "file"
  modifyThe LakeOptions ({· with usageStore.hold? := some file})
-- Shared options
| "--force" => modifyThe LakeOptions ({· with shake.force := true})
-- Shake options
| "--keep-implied" => modifyThe LakeOptions ({· with shake.keepImplied := true})
| "--keep-prefix" => modifyThe LakeOptions ({· with shake.keepPrefix := true})
| "--keep-public" => modifyThe LakeOptions ({· with shake.keepPublic := true})
| "--add-public" => modifyThe LakeOptions ({· with shake.addPublic := true})
| "--gh-style" => modifyThe LakeOptions ({· with shake.githubStyle := true})
| "--explain" => modifyThe LakeOptions ({· with shake.explain := true})
| "--trace" => modifyThe LakeOptions ({· with shake.trace := true})
| "--fix" => modifyThe LakeOptions ({· with shake.fix := true})
| "--only" => do
  let mod ← takeOptArg "--only" "minimize only this module"
  modifyThe LakeOptions fun opts =>
    {opts with shake.onlyMods := opts.shake.onlyMods.push mod.toName}
| "--add-downstream" => setShakeAddDownstream "--add-downstream" (isExported := false)
| "--add-public-downstream" => setShakeAddDownstream "--add-public-downstream" (isExported := true)
-- Check and comparator options
| "--config" => do
  let file ← takeOptArg "--config" "path"
  modifyThe LakeOptions ({· with comparatorConfig? := some file})
| "--from-export" => do
  let file ← takeOptArg "--from-export" "path"
  modifyThe LakeOptions ({· with checkFromExport? := some file})
| "--challenge-from-export" => do
  let file ← takeOptArg "--challenge-from-export" "path"
  modifyThe LakeOptions ({· with challengeFromExport? := some file})
| "--solution-from-export" => do
  let file ← takeOptArg "--solution-from-export" "path"
  modifyThe LakeOptions ({· with solutionFromExport? := some file})
| "--paranoid" => modifyThe LakeOptions ({· with paranoid := true})
| "--inadvisably-no-sandbox" => modifyThe LakeOptions ({· with inadvisablyNoSandbox := true})
| opt             =>  throw <| CliError.unknownLongOption opt

def lakeOption :=
  option {
    short := lakeShortOption
    long := lakeLongOption
    longShort := shortOptionWithArg lakeShortOption
  }

/-! ## Actions -/

/-- Verify the Lean version Lake was built with matches that of the give Lean installation. -/
def verifyLeanVersion (leanInstall : LeanInstall) : Except CliError PUnit := do
  unless leanInstall.githash == Lean.githash do
    throw <| CliError.leanRevMismatch Lean.githash leanInstall.githash

/-- Output the detected installs and verify the Lean version. -/
def verifyInstall (opts : LakeOptions) : ExceptT CliError MainM PUnit := do
  IO.println s!"Elan:\n{repr <| opts.elanInstall?}"
  IO.println s!"Lean:\n{repr <| opts.leanInstall?}"
  IO.println s!"Lake:\n{repr <| opts.lakeInstall?}"
  let (leanInstall, _) ← opts.getInstall
  verifyLeanVersion leanInstall

def parseScriptSpec (ws : Workspace) (spec : String) : Except CliError Script :=
  match spec.split '/' |>.toStringList with
  | [scriptName] =>
    match ws.findScript? (stringToLegalOrSimpleName scriptName) with
    | some script => return script
    | none => throw <| CliError.unknownScript spec
  | [pkg, scriptName] => do
    let pkg ← parsePackageSpec ws pkg
    match pkg.scripts.find? (stringToLegalOrSimpleName scriptName) with
    | some script => return script
    | none => throw <| CliError.unknownScript spec
  | _ => throw <| CliError.invalidScriptSpec spec

def parseTemplateSpec (spec : String) : Except CliError InitTemplate := do
  if spec.isEmpty then
    return default
  else if let some tmp := InitTemplate.ofString? spec.toLower then
    return tmp
  else
    throw <| CliError.unknownTemplate spec

def parseLangSpec (spec : String) : Except CliError ConfigLang :=
  if spec.isEmpty then
    return default
  else if let some lang := ConfigLang.ofString? spec.toLower then
    return lang
  else
    throw <| CliError.unknownConfigLang spec

def parseTemplateLangSpec (spec : String) : Except CliError (InitTemplate × ConfigLang) := do
  match spec.split '.' |>.toStringList with
  | [tmp, lang] => return (← parseTemplateSpec tmp, ← parseLangSpec lang)
  | [tmp] => return (← parseTemplateSpec tmp, default)
  | _ => return default

/-- The local store (`Lake.Usage.Store.local`) of the workspace in the current directory, if it has a configuration. -/
def localStoreRoot? (opts : LakeOptions) : CliStateM (Option System.FilePath) := do
  let cfg ← mkLoadConfig opts
  if (← configFileExists cfg.configFile) then
    let ws ← loadWorkspaceRoot cfg
    return some ((usageStoreCache ws.lakeEnv ws.lakeCache).dir / "usage" / "v1")
  return none

/--
What `lake decide` and `lake cache usage-*` select their store with (`Lake.Usage.StoreSelection`). Given `--store`, it
loads no workspace, since a Buck action runs in a project root whose configuration is not its own (unless the command
reads the workspace's local store itself: `localStore`, `usage-record --entry`); it reads Lake's own configuration then
only when the token is the usage-store defaults', which is the checked file of those defaults, to know which host may
get that token (`StoreSelection.urlSendsToken`).
-/
def usageStoreSelection (opts : LakeOptions) (localStore := false) : CliStateM Lake.Usage.StoreSelection := do
  let env ← opts.computeEnv
  let some workspace ← resolvePath? opts.rootDir
    | throw <| .missingRootDir opts.rootDir
  if opts.usage.store?.isSome && !localStore then
    let cfg? ← if env.cacheTokenDefault then some <$> loadLakeConfig env else pure none
    return {env, cfg?, localRoot? := none, offline := opts.offline, workspace}
  let cfg ← loadLakeConfig env
  return {env, cfg? := some cfg, localRoot? := ← localStoreRoot? opts, offline := opts.offline, workspace}

/-! ## Commands -/

namespace lake

/-! ### `lake cache` CLI -/

namespace cache

def serviceNotFound (service : String) (configuredServices : Array CacheServiceConfig) : String :=
  let msg := s!"service `{service}` not found in system configuration"
  if configuredServices.isEmpty then
    s!"{msg}; no services configured"
  else
    let msg := s!"{msg}; configured services:\n"
    configuredServices.foldl (· ++ s!"  {·.name}") msg

@[inline] def cacheToolchain (pkg : Package) (toolchain : CacheToolchain) : CacheToolchain :=
  if pkg.fixedToolchain || pkg.bootstrap then .none else toolchain

@[inline] def cachePlatform (pkg : Package) (platform : CachePlatform) : CachePlatform :=
  if pkg.isPlatformIndependent then .none else platform

-- since 2026-02-19
def endpointDeprecation : String :=
   "configuring the cache service via environment variables is deprecated; use --service instead"

protected def get : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let mappings? ← takeArg?
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let ws ← loadWorkspace cfg
  let cache := ws.lakeCache
  let overwrite := opts.overwrite?.getD true
  unless overwrite do
    -- artifacts of skipped mappings with `--no-overwrite` cannot be cleanly handled
    error "`--no-overwrite` is not supported for `cache get`"
  let pkg? ← opts.package?.bindM (liftM <| parsePackageSpec ws ·)
  if let some file := mappings? then liftM (m := LoggerIO) do
    if opts.mappingsOnly then
      error "`--mappings-only` is not supported with a mappings file; use `lake cache add` instead"
    if opts.rev?.isSome then
      logWarning "the `--rev` option does nothing for `cache get` with a mappings file"
      if opts.failLv ≤ .warning then
        failure
    if opts.platform?.isSome || opts.toolchain?.isSome then
      logWarning "the `--platform` and `--toolchain` options do nothing for `cache get` with a mappings file"
      if opts.failLv ≤ .warning then
        failure
    let some remoteScope := opts.scope?
      | error "to use `cache get` with a mappings file, `--scope` or `--repo` must be set"
    let service : CacheService ← id do
      if let some service := opts.service? then
        let some service := ws.findCacheService? service
          | error (serviceNotFound service ws.lakeConfig.config.cache.services)
        return service
      else if let some artifactEndpoint := ws.lakeEnv.cacheArtifactEndpoint? then
        logWarning endpointDeprecation
        return .downloadArtsService artifactEndpoint ws.lakeEnv.cacheService?
      else
        return ws.defaultCacheService
    let map ← CacheMap.load file
    let localScope := pkg?.elim ws.root.cacheScope (·.cacheScope)
    cache.writeMap localScope map service.name? (some remoteScope) overwrite
    let descrs ← map.collectOutputDescrs
    service.downloadArtifacts descrs cache remoteScope opts.forceDownload
  else
    let platform := opts.platform?.getD .system
    let toolchain := opts.toolchain?.getD ws.cacheToolchain
    let service : CacheService ← id do
      if let some service := opts.service? then
        let some service := ws.findCacheService? service
          | error (serviceNotFound service ws.lakeConfig.config.cache.services)
        return service
      else
        match ws.lakeEnv.cacheArtifactEndpoint?, ws.lakeEnv.cacheRevisionEndpoint? with
        | some artifactEndpoint, some revisionEndpoint =>
          logWarning endpointDeprecation
          if opts.mappingsOnly then
            error "`--mappings-only` requires services to be configured
              via the Lake system configuration (not environment variables)"
          return .downloadService artifactEndpoint revisionEndpoint ws.lakeEnv.cacheService?
        | none, none =>
            return ws.defaultCacheService
        | some artifactEndpoint, none =>
          logWarning endpointDeprecation
          error (invalidEndpointConfig artifactEndpoint "")
        | none, some revisionEndpoint =>
          logWarning endpointDeprecation
          error (invalidEndpointConfig "" revisionEndpoint)
    if let some remoteScope := opts.scope? then
      if !remoteScope.isRepo && service.isReservoir then
        -- `--scope` with Reservoir would imply downloading artifacts for a different package.
        -- This is likely user error (they meant `--repo`) rather than something actually useful.
        error "to use `cache get` with `--scope`, a custom endpoint must be set (not Reservoir); \
          if you instead want to download artifacts for a fork of the package, use `--repo`"
      let pkg := pkg?.getD ws.root
      fetchOutputs cache service pkg remoteScope opts platform toolchain overwrite
    else if service.isReservoir then
      if let some pkg := pkg? then
        let some remoteScope := pkg.reservoirScope?
          | error s!"{pkg.prettyName}: not a Reservoir dependency and no `--scope` or `--repo` set"
        fetchOutputs cache service pkg remoteScope opts platform toolchain overwrite
      else if opts.rev?.isSome then
        error "the `--rev` option is not supported for a multi-package Reservoir `cache get`"
      else
        -- TODO: Parallelize?
        let ok ← ws.packages.foldlM (start := 1) (init := true) (m := LoggerIO) fun ok pkg => do
          let some remoteScope := pkg.reservoirScope?
            | logInfo s!"{pkg.prettyName}: skipping non-Reservoir dependency"
              return ok
          try
            fetchOutputs cache service pkg remoteScope opts platform toolchain overwrite
            return ok
          catch _ =>
            return false
        unless ok do
          error "failed to download artifacts for some dependencies"
    else
      error "to use `cache get` with a custom endpoint, the `--scope` or `--repo` option must be set"
where
  invalidEndpointConfig artifactEndpoint revisionEndpoint :=
    s!"invalid endpoint configuration:\
    \n  LAKE_CACHE_ARTIFACT_ENDPOINT={artifactEndpoint}\
    \n  LAKE_CACHE_REVISION_ENDPOINT={revisionEndpoint}\n\
    To use `cache get` with a custom endpoint, both environment variables \
    must be set to non-empty strings. To use Reservoir, neither should be set."
  fetchOutputs cache service pkg remoteScope opts platform toolchain overwrite : LoggerIO Unit := do
    let platform := cachePlatform pkg platform
    let toolchain := cacheToolchain pkg toolchain
    let map : CacheMap ← id do
      let repo := GitRepo.mk pkg.dir
      if let some rev := opts.rev? then
        let rev ← repo.resolveRevision rev
        let some map ← service.downloadRevisionOutputs? rev cache pkg.cacheScope remoteScope platform toolchain opts.forceDownload
          | error s!"{remoteScope}: outputs not found for revision {rev}"
        return map
      else
        if (← repo.hasDiff) then
          logWarning s!"{pkg.prettyName}: package has changes; \
            only artifacts for committed code will be downloaded"
          if opts.failLv ≤ .warning then
            failure
        let n := opts.maxRevs
        let revs ← repo.getHeadRevisions n
        let map? ← revs.findSomeM? fun rev =>
          service.downloadRevisionOutputs? rev cache pkg.cacheScope remoteScope platform toolchain opts.forceDownload
        let some map := map?
          | let revisions :=
              if n = 0 || revs.size < n then "for any revision" else s!"in {n} revisions from HEAD"
            error s!"{remoteScope}: no outputs found {revisions}"
        return map
    cache.writeMap pkg.cacheScope map service.name? (some remoteScope) overwrite
    unless opts.mappingsOnly do
      let descrs ← map.collectOutputDescrs
      service.downloadArtifacts descrs cache remoteScope opts.forceDownload

def computeUploadService
  (service? : Option String) (lakeEnv : Env) (lakeCfg : LoadedLakeConfig)
: CliStateM CacheService := do
  if let some service := service? then
    let some service := lakeCfg.cacheServices.find? (.mkSimple service)
      | error (serviceNotFound service lakeCfg.config.cache.services)
    withUploadKey lakeEnv.cacheKey? service
  else
    match lakeEnv.cacheKey?, lakeEnv.cacheArtifactEndpoint?, lakeEnv.cacheRevisionEndpoint? with
    | some key, some artifactEndpoint, some revisionEndpoint =>
      return .uploadService key artifactEndpoint revisionEndpoint
    | key?, none, none =>
      if let some service := lakeCfg.defaultCacheUploadService? then
        withUploadKey key? service
      else
        error "no default upload service configured; the `--service` option must be set"
    | key?, artifactEndpoint?, revisionEndpoint? =>
      error (invalidEndpointConfig key? artifactEndpoint? revisionEndpoint?)
where
  /-
  A service that uses the cache token needs no key for the uploads that carry it
  (those to the host of its artifact endpoint).
  -/
  withUploadKey (key? : Option String) (service : CacheService) : CliStateM CacheService := do
    if let some key := key? then
      return service.withKey key
    else if service.usesCacheToken then
      return service
    else
      let name := service.name?.map (·.toString) |>.getD "the upload service"
      error (CacheService.uploadCredentialError s!"`{name}`")
  invalidEndpointConfig key? artifactEndpoint? revisionEndpoint? :=
    s!"invalid endpoint configuration:\
    \n  LAKE_CACHE_KEY is {if key?.isNone then "unset" else "set"}\
    \n  LAKE_CACHE_ARTIFACT_ENDPOINT={artifactEndpoint?.getD ""}\
    \n  LAKE_CACHE_REVISION_ENDPOINT={revisionEndpoint?.getD ""}\n\
    To upload, these environment variables must be set to non-empty strings."

def computePackageRev (pkgDir : FilePath) : CliStateM String := do
  let repo := GitRepo.mk pkgDir
  if (← repo.hasDiff) then
    logWarning s!"package has changes; \
      artifacts will be uploaded for the most recent commit"
    if (← getThe LakeOptions).failLv ≤ .warning then
      exit 1
  repo.getHeadRevision

def putCore
  (rev : GitRev)  (outputs : FilePath) (artDir : FilePath)
  (service : CacheService) (scope : CacheServiceScope)
  (platform := CachePlatform.none) (toolchain := CacheToolchain.none)
: LoggerIO Unit := do
  let map ← CacheMap.load outputs
  let descrs ← map.collectOutputDescrs
  let paths ← computeArtifactPaths descrs
  service.uploadArtifacts ⟨descrs, rfl⟩ paths scope
  -- Mappings are uploaded after artifacts to allow downloads to assume that
  -- if the mappings exist, the artifacts should also exist
  service.uploadRevisionOutputs rev outputs scope platform toolchain
where
  computeArtifactPaths (descrs : Array ArtifactDescr) : LogIO (Vector FilePath descrs.size) := throwIfLogs do
    (Vector.mk descrs rfl).mapM fun out => do
      let art := artDir / out.relPath
      unless (← art.pathExists) do
        logError s!"artifact not found in cache: {art}"
      return art

protected def put : CliM PUnit := do
  processOptions lakeOption
  let file ← takeArg "mappings"
  let opts ← getThe LakeOptions
  let some scope := opts.scope?
    | error "the `--scope` or `--repo` option must be set"
  if opts.rev?.isSome then
    error "the `--rev` option is not supported for `cache put`; \
      to upload artifacts for different revisions, use the staging workflow, \
      e.g., `lake cache stage` and `lake cache put-staged`"
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let ws ← loadWorkspace cfg
  let pkg ← match opts.package? with
    | some pkg => parsePackageSpec ws pkg
    | _ => pure ws.root
  let platform := cachePlatform pkg (opts.platform?.getD .system)
  let toolchain := cacheToolchain pkg (opts.toolchain?.getD ws.lakeEnv.cacheToolchain)
  let service ← computeUploadService opts.service? ws.lakeEnv ws.lakeConfig
  let rev ← computePackageRev pkg.dir
  putCore rev file ws.lakeCache.artifactDir service scope platform toolchain

protected def add : CliM PUnit := do
  processOptions lakeOption
  let file ← takeArg "mappings"
  let opts ← getThe LakeOptions
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let ws ← loadWorkspace cfg
  let pkg ← match opts.package? with
    | some pkg => parsePackageSpec ws pkg
    | _ => pure ws.root
  let localScope := pkg.cacheScope
  if opts.scope?.isSome && opts.service?.isNone then
    error "`--scope` and `--repo` require `--service`"
  let service? ← id do
    let some service := opts.service?
      | return none
    unless (ws.findCacheService? service).isSome do
      error (serviceNotFound service ws.lakeConfig.config.cache.services)
    return some (.ofString service)
  let map ← CacheMap.load file
  let overwrite := opts.overwrite?.getD true
  ws.lakeCache.writeMap localScope map service? opts.scope? overwrite

def stagingOutputsFile := "outputs.jsonl"

protected def stage : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let mappingsFile ← FilePath.mk <$> takeArg "mappings"
  let stagingDir ← FilePath.mk <$> takeArg "staging directory"
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let cache ← id do
    if (← configFileExists cfg.configFile) then
      return (← loadWorkspaceRoot cfg).lakeCache
    else if let some cache := cfg.lakeEnv.lakeCache? then
      -- It reads artifacts, which an eviction must not remove meanwhile (a workspace load takes this lock)
      holdCacheLock cache
      return cache
    else
      error "no workspace configuration found and no system cache detected"
  let map ← CacheMap.load mappingsFile
  let descrs ← map.collectOutputDescrs
  IO.FS.createDirAll stagingDir
  copyFile mappingsFile (stagingDir / stagingOutputsFile)
  let overwrite := opts.overwrite?.getD false
  let ok ← descrs.foldlM (init := true) fun ok descr => do
    let cachePath := cache.artifactDir / descr.relPath
    let stagingPath := stagingDir / descr.relPath
    unless overwrite || !(← stagingPath.pathExists) do
      return ok
    match (← copyFile cachePath stagingPath |>.toBaseIO) with
    | .ok _ =>
      return ok
    | .error (.noFileOrDirectory ..) =>
      logError s!"artifact not found in cache: {cachePath}"
      return false
    | .error e =>
      logError s!"failed to copy artifact: {e}"
      return false
  unless ok do
    logError "failed to copy all outputs to the staging directory"
    exit 1

protected def unstage : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let stagingDir ← FilePath.mk <$> takeArg "staging directory"
  let pkg? ← takeArg?
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let ws ← loadWorkspace cfg
  let pkg ← match pkg? with
    | some pkg => parsePackageSpec ws pkg
    | _ => pure ws.root
  let localScope := pkg.cacheScope
  if opts.scope?.isSome && opts.service?.isNone then
    error "`--scope` and `--repo` require `--service`"
  let service? ← id do
    let some service := opts.service?
      | return none
    unless (ws.findCacheService? service).isSome do
      error (serviceNotFound service ws.lakeConfig.config.cache.services)
    return some (.ofString service)
  let map ← CacheMap.load (stagingDir / stagingOutputsFile)
  let descrs ← map.collectOutputDescrs
  let artDir := ws.lakeCache.artifactDir
  IO.FS.createDirAll artDir
  let overwrite := opts.overwrite?.getD false
  let ok ← descrs.foldlM (init := true) fun ok descr => do
    let cachePath := artDir/ descr.relPath
    let stagingPath := stagingDir / descr.relPath
    if !overwrite && (← cachePath.pathExists) then
      return ok
    match (← IO.FS.readBinFile stagingPath |>.toBaseIO) with
    | .error (.noFileOrDirectory ..) =>
      logError s!"output artifact not found in staging directory: {stagingPath}"
      return false
    | .error e =>
      logError s!"failed to read staged artifact: {e}"
      return false
    | .ok bytes =>
      -- The name's hash is that of the entry's bytes, also for text: a text artifact's hash is the
      -- hash of its normalized text, and a text entry holds that text's UTF-8 bytes. A staged file
      -- without those bytes (e.g., one that a `stage` that stopped part way left) is not cached.
      unless Hash.ofByteArray bytes == descr.hash do
        logError s!"{stagingPath}: staged artifact does not match its content hash"
        return false
      let write : IO (Except IO.Error Unit) := do
        -- With `overwrite`, a rename replaces the old artifact with the whole staged file at once
        -- (without a hard link); otherwise `writeBinFileIfNew` publishes the new artifact.
        let written : Except IO.Error Unit ← id do
          if overwrite then
            writeBinFileReplacing cachePath bytes
            return .ok ()
          writeBinFileIfNew cachePath bytes
        if written matches .ok _ then
          let r : IO.AccessRight := {read := true, write := false, execution := false}
          IO.setAccessRights cachePath ⟨r, r, r⟩
        return written
      match (← write.toBaseIO) with
      | .ok (.ok _) =>
        return ok
      | .ok (.error e) =>
        logError s!"{cachePath}: not cached: the cache's file system did not hard-link the entry: {e}"
        return false
      | .error e =>
        logError s!"failed to copy artifact: {e}"
        return false
  unless ok do
    logError "failed to copy all outputs from the staging directory"
    exit 1
  ws.lakeCache.writeMap localScope map service? opts.scope? overwrite

protected def putStaged : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let stagingDir ← FilePath.mk <$> takeArg "staging directory"
  let some rev := opts.rev?
    | error "the `--rev` option must be set"
  let some scope := opts.scope?
    | error "the `--scope` or `--repo` option must be set"
  if opts.package?.isSome then
    error "the `--package` option does nothing for `cache put-staged`"
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let lakeCfg ← loadLakeConfig cfg.lakeEnv
  let platform := opts.platform?.getD .none
  let toolchain := opts.toolchain?.getD .none
  let service ← computeUploadService opts.service? cfg.lakeEnv lakeCfg
  let outputsFile := stagingDir / stagingOutputsFile
  putCore rev outputsFile stagingDir service scope platform toolchain

protected def services : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let lakeEnv ← opts.computeEnv
  let cfg  ← loadLakeConfig lakeEnv
  cfg.config.cache.services.forM (IO.println ·.name)

protected def push : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let lakeEnv ← opts.computeEnv
  -- No workspace is loaded: the queue names everything the push needs
  let some cache := lakeEnv.lakeCache?
    | error "no system cache detected; set `LAKE_CACHE_DIR` to the cache that holds the queue"
  let lakeCfg ← loadLakeConfig lakeEnv
  let left ← pushRemoteCache lakeEnv lakeCfg cache opts.wait opts.follow?
  if left > 0 then
    logError s!"{left} queue entries could not be uploaded; they remain in {cache.pushQueueFile}"
    exit 1

protected def clean : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let cfg ← mkLoadConfig opts
  let cache ← id do
    if (← configFileExists cfg.configFile) then
      return (← loadWorkspaceRoot cfg (useCache := false)).lakeCache
    else if let some cache := cfg.lakeEnv.lakeCache? then
      return cache
    else
      error "no cache to delete; no workspace configuration found and no system cache detected"
  -- Others may use a shared cache at any time: an eviction, a push and the builds of other workspaces hold its files
  -- and locks, and `lake cache evict` removes what no workspace uses
  if ← cache.isShared then
    error s!"'{cache.dir}' is a shared cache, which other Lake processes may use; `lake cache evict` removes what no \
      workspace links, and deleting the directory when no Lake process uses it empties it"
  removeDirAllIfExists cache.dir

protected def evict : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let cfg ← mkLoadConfig opts
  -- Neither a workspace load nor its shared lock: the eviction waits for the exclusive lock
  let cache? ← id do
    if cfg.lakeEnv.cacheDirSet then
      pure cfg.lakeEnv.lakeCache?
    else if cfg.lakeEnv.cachePerMount then
      mountCache? cfg.wsDir
    else
      pure cfg.lakeEnv.lakeCache?
  let some cache := cache?
    | error "no cache to evict; set `LAKE_CACHE_DIR`"
  unless ← cache.isShared do
    error s!"'{cache.dir}' is no shared Lake cache: it holds no '{cache.useLockFile.fileName.getD ""}'"
  let minutes := cfg.lakeEnv.cacheEvictMinutes?.getD (24 * 60)
  let some result ← evictCache cache minutes
    | IO.println "another eviction of this cache runs"
  IO.println s!"listed {result.listed} artifacts, removed {result.removed} and {result.records} output records"
  if result.stopped then
    IO.println "stopped: no exclusive lock in 3 tries or within 55 minutes"

protected def help : CliM PUnit := do
  IO.println <| helpCache <| ← takeArgD ""

protected def usageEntries : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let json := match opts.outFormat with | .json => true | _ => false
  exit <| ← Lake.Usage.entriesCli (← usageStoreSelection opts) opts.usage opts.usageStore json

protected def usageRecord : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let json := match opts.outFormat with | .json => true | _ => false
  let sel ← usageStoreSelection opts (localStore := !opts.usage.entries.isEmpty)
  exit <| ← Lake.Usage.recordCli sel opts.usage opts.usageStore json

protected def usageFetch : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  exit <| ← Lake.Usage.fetchCli (← usageStoreSelection opts) opts.usage opts.usageStore

protected def usageManifest : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  -- `--file` is Lake's option for the configuration file; this command takes the manifest's path from it, and finds
  -- the workspace's configuration at the default path
  if opts.configFile == defaultConfigFile then
    error "lake cache usage-manifest: missing option --file"
  let sel ← usageStoreSelection {opts with configFile := defaultConfigFile}
  exit <| ← Lake.Usage.manifestCli sel opts.usage opts.usageStore opts.configFile

protected def usageGc : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  exit <| ← Lake.Usage.gcCli (← usageStoreSelection opts) opts.usage opts.usageStore

end cache

def cacheCli : (cmd : String) → CliM PUnit
| "add"         => cache.add
| "get"         => cache.get
| "put"         => cache.put
| "stage"       => cache.stage
| "unstage"     => cache.unstage
| "put-staged"  => cache.putStaged
| "clean"       => cache.clean
| "evict"       => cache.evict
| "services"    => cache.services
| "push"        => cache.push
| "help"        => cache.help
| "usage-entries"  => cache.usageEntries
| "usage-record"   => cache.usageRecord
| "usage-fetch"    => cache.usageFetch
| "usage-manifest" => cache.usageManifest
| "usage-gc"       => cache.usageGc
| cmd           => throw <| CliError.unknownCommand cmd

/-! ### `lake script` CLI -/

namespace script

protected def list : CliM PUnit := do
  processOptions lakeOption
  let config ← mkLoadConfig (← getThe LakeOptions)
  noArgsRem do
    let ws ← loadWorkspace config
    ws.packages.forM fun pkg => do
      pkg.scripts.forM fun _ script =>
        IO.println script.name

protected nonrec def run : CliM PUnit := do
  processLeadingOptions lakeOption  -- between `lake [script] run` and `<name>`
  let config ← mkLoadConfig (← getThe LakeOptions)
  let ws ← loadWorkspace config
  if let some spec ← takeArg? then
    let args ← takeArgs
    let script ← parseScriptSpec ws spec
    exit <| ← script.run args |>.run {opaqueWs := ws}
  else
    for script in ws.root.defaultScripts do
      exitIfErrorCode <| ← script.run [] |>.run {opaqueWs := ws}
    exit 0

protected def doc : CliM PUnit := do
  processOptions lakeOption
  let spec ← takeArg "script name"
  let config ← mkLoadConfig (← getThe LakeOptions)
  noArgsRem do
    let ws ← loadWorkspace config
    let script ← parseScriptSpec ws spec
    match script.doc? with
    | some doc => IO.println doc
    | none => throw <| CliError.missingScriptDoc script.name

protected def help : CliM PUnit := do
  IO.println <| helpScript <| ← takeArgD ""

end script

def scriptCli : (cmd : String) → CliM PUnit
| "list"  => script.list
| "run"   => script.run
| "doc"   => script.doc
| "help"  => script.help
| cmd     => throw <| CliError.unknownCommand cmd

/-! ### `lake` CLI -/

protected def new : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let name ← takeArg "package name"
  let (tmp, lang) ← parseTemplateLangSpec <| ← takeArgD ""
  noArgsRem do new name tmp lang (← opts.computeEnv) opts.rootDir opts.offline

protected def init : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let name := ← takeArgD "."
  let (tmp, lang) ← parseTemplateLangSpec <| ← takeArgD ""
  noArgsRem do init name tmp lang (← opts.computeEnv) opts.rootDir opts.offline

protected def build : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  startAdmission config.lakeEnv
  let ws ← loadWorkspace config
  let targetSpecs ← takeArgs
  let specs ← parseTargetSpecs ws targetSpecs
  if specs.isEmpty && !opts.allowEmpty then
    logWarning "no targets specified and no default targets configured\
      \n  Note: This will be an error in a future version of Lake.\
      \n  Hint: This warning (or error) can be suppressed with '--allow-empty'."
    if opts.failLv ≤ .warning then
      exit 1
  specs.forM fun spec =>
    unless spec.buildable do
      throw <| .invalidBuildTarget spec.info.key.toSimpleString
  let outputsPackage? ← id do
    match opts.outputsFile?, opts.package? with
    | some _, some pkg => some <$> parsePackageSpec ws pkg
    | some _, none => return some ws.root
    | none, some _ => error "`--package` requires `-o`"
    | none, none => return none
  let buildConfig := mkBuildConfig opts (out := .stdout) (showSuccess := true) outputsPackage?
  -- The service is asked before the build's monitor starts (`mkMonitorContext`)
  setMonitorOutput (showsInfo := decide (buildConfig.outLv ≤ .info)) (drawsProgress := false)
  let failure? ← if buildConfig.noBuild then pure none else startRemoteSession ws
  if let some (msg, _) := failure? then logError msg
  ws.runBuild (buildSpecs specs) {buildConfig with forgetContext := opts.oneShot}
  if let some (_, code) := failure? then exit code

protected def checkBuild : CliM PUnit := do
  processOptions lakeOption
  let pkg ← loadPackage (← mkLoadConfig (← getThe LakeOptions))
  noArgsRem do exit <| if pkg.defaultTargets.isEmpty then 1 else 0

protected def query : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let ws ← loadWorkspace config
  let targetSpecs ← takeArgs
  let specs ← parseTargetSpecs ws targetSpecs
  let fmt := opts.outFormat
  let buildConfig := mkBuildConfig opts
  let results ← ws.runBuild (querySpecs specs fmt) buildConfig
  results.forM (IO.println ·)

protected def queryKind : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let ws ← loadWorkspace config
  let targetSpecs ← takeArgs
  let keys ← targetSpecs.toArray.mapM fun spec =>
    IO.ofExcept <| PartialBuildKey.parse spec
  let buildConfig := mkBuildConfig opts
  let r ← ws.runFetchM (cfg := buildConfig) <| keys.mapM fun key => do
    let ⟨_, job⟩ ← key.fetchInCore ws.root
    let kind := job.kind
    let job ← maybeRegisterJob key.toString job.toOpaque
    return (kind.name, job)
  r.forM (IO.println ·.1)
  r.forM fun (_, job) => do
    match (← job.wait?) with
    | some _ => pure ()
    | none => error "build failed"

protected def resolveDeps : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  noArgsRem do
  discard <| loadWorkspace config

protected def update : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let toUpdate := (← getArgs).foldl (·.insert <| stringToLegalOrSimpleName ·) {}
  updateManifest config toUpdate

def packArchive (ws : Workspace) (opts : LakeOptions) (file : FilePath) : CliStateM Unit := do
  -- Without a service there is nothing to fetch: plain Lake packs with no trace read and no workspace lock.
  unless ws.lakeEnv.remoteExec?.isSome do
    ws.root.pack file
    return
  let cfg := {mkBuildConfig opts with verbosity := .quiet}
  let records := some (commitRecordsDirs ws.lakeDir ws.lakeCache.dir)
  let pack : LogIO Unit := do
    -- What a trace that does not count left on the service is not in the archive, nor what a stopped build had not yet
    -- put in place, and no fetch below can tell
    discard <| ws.root.anyTracedModule (untraced := true) fun mod => do
      let some output ← mod.unaccountedOutput? records | return false
      error s!"{relPathFrom ws.root.dir output}: missing, and {mod.name} has no trace of a finished build of this \
        Lake, so the archive would lack the file; run `lake build` first (`lake build +{mod.name}` for a module that \
        `lake build` does not build)"
    let needsFetch ← ws.root.anyTracedModule (·.hasMissingRecordedOutputs (fun _ => true) records)
    if needsFetch then
      ws.runFetchMWithLockHeld (do fetchAllOutputsOf (← ws.root.tracedModules)) cfg.asReader "fetch archive outputs"
    ws.root.pack file
  let packed? ← ws.withBuildLock (pack.toBaseIO opts.toLogConfig)
  if packed?.isNone then exit 1

protected def pack : CliM PUnit := do
  processOptions lakeOption
  let file? ← takeArg?
  noArgsRem do
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let file := (FilePath.mk <$> file?).getD ws.root.buildArchiveFile
  packArchive ws opts file
  return ()

protected def unpack : CliM PUnit := do
  processOptions lakeOption
  let file? ← takeArg?
  noArgsRem do
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let file := (FilePath.mk <$> file?).getD ws.root.buildArchiveFile
  -- No build of the workspace may read or write the build directory while the unpack replaces it
  let unpacked? ← ws.withBuildLock ((ws.root.unpack file).toBaseIO opts.toLogConfig)
  if unpacked?.isNone then exit 1

protected def upload : CliM PUnit := do
  processOptions lakeOption
  let tag ← takeArg "release tag"
  noArgsRem do
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  packArchive ws opts ws.root.buildArchiveFile
  ws.root.uploadReleaseArchive tag

protected def cache : CliM PUnit := do
  if let some cmd ← takeArg? then
    processLeadingOptions lakeOption -- between `lake cache <cmd>` and args
    if (← getWantsHelp) then
      IO.println <| helpCache cmd
    else
      cacheCli cmd
  else
    throw <| CliError.missingCommand

protected def setupFile : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let loadConfig ← mkLoadConfig opts
  let buildConfig := mkBuildConfig opts
  let filePath ← takeArg "file path"
  let header? ← takeArg?
  noArgsRem do
  let header ← header?.mapM  fun header => do
    let header ← if header == "-" then IO.getStdin >>= (·.getLine) else pure header
    match Json.parse header >>= fromJson? with
    | .ok header => pure header
    | .error e => error s!"failed to parse header JSON: {e}"
  exit <| ← setupFile loadConfig filePath header buildConfig

protected def explain : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let modName ← takeArg "module"
  noArgsRem do
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let some mod := ws.findTargetModule? modName.toName
    | error s!"unknown module '{modName}'"
  let json := match opts.outFormat with | .json => true | _ => false
  Lake.Usage.explain ws (mkBuildConfig opts) mod json

protected def decide : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  Lake.Usage.decideCli opts.usage (← usageStoreSelection opts)

protected def usage : CliM PUnit := do
  let some cmd ← takeArg? | throw CliError.missingCommand
  processOptions lakeOption
  let opts ← getThe LakeOptions
  match cmd with
  | "dump" =>
    let file ← takeArg "file"
    noArgsRem do Lake.Usage.dumpCli file
  | "identity" => noArgsRem do Lake.Usage.identityCli opts.usage
  | "audit" =>
    let sub ← takeArg "audit command"
    noArgsRem do
    let json := match opts.outFormat with | .json => true | _ => false
    -- an audit that fails, here or inside, ends UNKNOWN (exit 2), never with exit 1, which says the cutoff is off
    let unknown (why : String) : CliStateM UInt32 := do
      return ← Lake.Usage.auditUnknown sub json opts.usage.report? why
    let orUnknown {α : Type} (x : CliStateM α) : CliStateM (Except String α) :=
      tryCatchThe CliError (.ok <$> x) fun e => pure (.error (toString e))
    -- `reconfigure` elaborates each configuration file again with the options given here, as `-R` does
    let loadedWith (reconfigure : Bool) : CliStateM (Except String Workspace) := do
      match ← orUnknown (do return ← mkLoadConfig opts) with
      | .error e => return .error e
      | .ok cfg =>
        let cfg := {cfg with reconfigure := cfg.reconfigure || reconfigure}
        return (← (loadWorkspace cfg).toBaseIO).elim (.error "the workspace could not be loaded") .ok
    let loaded := loadedWith false
    let selection : CliStateM (Except String Lake.Usage.StoreSelection) :=
      orUnknown (do return ← usageStoreSelection opts)
    match sub with
    | "sample" =>
      let .ok sel ← selection | exit (← unknown "the store selection failed")
      match ← loaded with
      | .error why => exit (← unknown why)
      | .ok ws =>
        let run := Lake.Usage.auditSampleCli ws sel opts.usage json
        exit <| ← Lake.Usage.auditUnknownOnError sub json opts.usage.report? run
    | "clean" =>
      let .ok sel ← selection | exit (← unknown "the store selection failed")
      let lakeMode? : Option Lake.Usage.CleanLakeMode ← if opts.usage.cleanManifest?.isSome then pure none else do
        -- the clean build gets no `--packages`: a workspace loaded with them is not the one it builds
        unless opts.packageOverrides.isEmpty do
          exit (← unknown "--packages puts other packages in place of those the manifest names, and a clean build \
            is of the commit alone: run the audit without --packages")
        -- nor -K, another configuration file or --update: each changes the workspace that the audit loads, and the
        -- clean build, a bare `lake build`, gets none of them
        let kGiven := Id.run do
          for _ in opts.configOpts do return true
          return false
        let given := (if kGiven then ["-K"] else []) ++
          (if opts.configFile == defaultConfigFile then [] else ["--file"]) ++
          (if opts.updateDeps then ["--update"] else [])
        unless given.isEmpty do
          exit (← unknown s!"{" and ".intercalate given} would load another workspace than the clean build, a bare \
            `lake build`, builds: run the audit without {if given.length == 1 then "it" else "them"}")
        -- the tree's changes, read before the workspace is loaded: loading writes a `lake-manifest.json` it lacks
        let changes ← match ← (Lake.Usage.gitChanges opts.rootDir).toBaseIO with
          | .ok cs => pure cs
          | .error e => exit (← unknown (toString e))
        -- elaborated again, with no -K (refused above): options that an earlier `lake -K` saved in `.lake/config`
        -- would load another workspace here, and in the clean build too, which reuses the configuration saved here
        match ← loadedWith true with
        | .error why => exit (← unknown why)
        | .ok ws =>
          -- each other package's repository, once the workspace is loaded
          let pkgChanges ← match ← (Lake.Usage.packageChanges ws).toBaseIO with
            | .ok cs => pure cs
            | .error e => exit (← unknown (toString e))
          pure (some ({ws, cfg := mkBuildConfig opts, lake := ← IO.appPath, changes := changes ++ pkgChanges} :
            Lake.Usage.CleanLakeMode))
      exit <| ← Lake.Usage.auditUnknownOnError sub json none
        (Lake.Usage.auditCleanCli sel opts.usage opts.usageStore.commit? json lakeMode?)
    | "ingest" =>
      let .ok sel ← selection | exit (← unknown "the store selection failed")
      exit <| ← Lake.Usage.auditUnknownOnError sub json none
        (Lake.Usage.auditIngestCli sel opts.usage opts.usageStore.commit? json)
    | _ => throw <| CliError.unknownCommand s!"usage audit {sub}"
  | "control" =>
    let sub ← takeArg "control command"
    noArgsRem do
    let json := match opts.outFormat with | .json => true | _ => false
    let sel ← usageStoreSelection opts
    match sub with
    | "show" => exit <| ← Lake.Usage.controlShowCli sel opts.usage json
    | "init" => exit <| ← Lake.Usage.controlInitCli sel opts.usage json
    | "enable" => exit <| ← Lake.Usage.controlEnableCli sel opts.usage json
    | "disable" =>
      exit <| ← Lake.Usage.controlDisableCli sel opts.usage opts.usageStore.commit? sel.env.leanGithash json
    | _ => throw <| CliError.unknownCommand s!"usage control {sub}"
  | cmd => throw <| CliError.unknownCommand s!"usage {cmd}"

protected def test : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  noArgsRem do
  let x := ws.root.test opts.subArgs (mkBuildConfig opts)
  exit <| ← x.run (mkLakeContext ws)

protected def checkTest : CliM PUnit := do
  processOptions lakeOption
  let pkg ← loadPackage (← mkLoadConfig (← getThe LakeOptions))
  noArgsRem do exit <| if pkg.testDriver.isEmpty then 1 else 0

/--
The artifacts Lake built for `mods` and every module of the workspace they transitively import,
as `Lean.importModules` takes them, so that `lake lint` imports exactly these files: each module's
widest set (`.olean` parts and IR), which is what an import without artifacts loads from disk.
-/
def lintImportArts (mods : Array Module) : FetchM (Job (NameMap Lean.ImportArtifacts)) :=
  -- Registered: the monitor takes the errors, and the exit code of `--no-build`, from registered jobs only
  withRegisterJob "lint imports" <| Job.async do
    let fetchImports := (← getLakeEnv).remoteExec?.any (·.lazy)
    let mut arts : NameMap Lean.ImportArtifacts := {}
    let mut held : Array (Module × Option ModuleOutputArtifacts) := #[]
    for mod in mods do
      for m in #[mod] ++ (← (← mod.transImports.fetch).await) do
        unless arts.contains m.name do
          let info ← (← m.metaExportInfo.fetch).await
          if fetchImports then
            -- The outputs that the module's trace describes, which a promotion in this build can have replaced
            held := held.push (m, some (← m.currentOutputs (← m.irArts.fetch).await))
          arts := arts.insert m.name info.allArts
    fetchImportFilesOf held
    return arts

def runBuiltinLint
    (opts : LakeOptions) (ws : Workspace) (specifiedMods : Array Lean.Name)
    : CliM UInt32 := do
  let mods := if specifiedMods.isEmpty then ws.defaultTargetRoots else specifiedMods
  if mods.isEmpty then
    error "no modules specified and there are no applicable default targets"
  let args := opts.builtinLint
  let checks := (ws.root.config.checks ++ args.checks).foldl (init := #[])
    fun acc c => if acc.contains c then acc else acc.push c
  for c in checks do
    unless (ws.findTargetModule? c).isSome do
      error s!"unknown checks module `{c}`; it must be a module of a package in the workspace"
  -- Package checks, and the lookup of the source of a module Lake does not know, get the
  -- libraries' source directories root package first (`Workspace.leanSrcPath` lists dependencies
  -- first), so that the root's module wins a name both packages use.
  let lintSrcPath : SearchPath := ws.packages.foldr (init := []) fun pkg dirs =>
    pkg.leanLibs.foldr (fun lib dirs => lib.srcDir :: dirs) dirs
  -- Lint output names the source file Lake compiles for each module (as `+mod` resolves it).
  let args := { args with
    mods, checks, srcSearchPath := lintSrcPath ++ ws.lakeEnv.leanSrcPath,
    moduleSrcFile? := fun mod => (ws.findTargetModule? mod).map (·.leanFile) }
  -- Checks modules are imported alongside each lint target, so they must be built as well.
  let buildMods := mods ++ checks.filter (!mods.contains ·)
  let specs ← parseTargetSpecs ws (buildMods.map (s!"+{·}") |>.toList)
  let lintOpts := BuiltinLint.leanOptOverrides args
  let overrides : Lean.NameMap Lean.LeanOptions :=
    if lintOpts.values.isEmpty then
      {}
    else
      mods.foldl (init := ({} : Lean.NameMap Lean.LeanOptions))
        fun m modName =>
          match ws.findTargetModule? modName with
          | some mod => m.insert mod.pkg.baseName lintOpts
          | none     => m
  let buildCfg := { mkBuildConfig opts with
    outLv := .error
    leanOptOverrides := overrides
  }
  -- Lint imports each module Lake knows from the artifacts Lake built for it (as Lake passes them
  -- to `lean` in a module's setup), so no `.olean` search order decides which file is loaded. Other
  -- modules (the toolchain's, or ones Lake does not know) resolve through the same `LEAN_PATH` as
  -- the `lean` processes Lake ran.
  let lintMods := buildMods.filterMap ws.findTargetModule?
  let importArts ← ws.runBuild (do
    let built ← buildSpecs specs
    let arts ← lintImportArts lintMods
    return built.zipWith (fun _ arts => arts) arts) buildCfg
  Lean.initSearchPath ws.lakeEnv.lean.sysroot ws.augmentedLeanPath
  BuiltinLint.run { args with importArts }

protected def lint : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let hasDriver := !ws.root.lintDriver.isEmpty && !opts.builtinOnly
  let pkgBuiltinLint := ws.root.config.builtinLint?
  let doBuiltinLint := opts.runBuiltinLint || pkgBuiltinLint == some true
  let mut exitCode : UInt32 := 0
  if doBuiltinLint then
    let mods := (← takeArgs).toArray.map (·.toName)
    exitCode ← runBuiltinLint opts ws mods
  if hasDriver then
    let driverExitCode ← noArgsRem do
      ws.root.lint opts.subArgs (mkBuildConfig opts) |>.run (mkLakeContext ws)
    unless driverExitCode == 0 do
      exitCode := driverExitCode
  unless doBuiltinLint || hasDriver do
    error s!"no lint driver configured and builtin linting is disabled"
  exit exitCode

protected def checkLint : CliM PUnit := do
  processOptions lakeOption
  let pkg ← loadPackage (← mkLoadConfig (← getThe LakeOptions))
  noArgsRem do
  let hasLint := !pkg.lintDriver.isEmpty || pkg.config.builtinLint? == some true
  exit <| if hasLint then 0 else 1

protected def clean : CliM PUnit := do
  processOptions lakeOption
  let config ← mkLoadConfig (← getThe LakeOptions)
  let ws ← loadWorkspace config
  let pkgSpecs ← takeArgs
  if pkgSpecs.isEmpty then
    ws.clean
  else
    let pkgs ← pkgSpecs.mapM fun pkgSpec =>
      match ws.findPackageByName? <| stringToLegalOrSimpleName pkgSpec with
      | none => throw <| .unknownPackage pkgSpec
      | some pkg => pure pkg
    pkgs.forM (·.clean)

def copyImportName : Lean.Name → Lean.Name
  | .str parent name => .str (copyImportName parent) name.toSlice.copy
  | .num parent index => .num (copyImportName parent) index
  | .anonymous => .anonymous

-- The caller must copy the names before freeing the region that stores them.
@[noinline] def finishOLeanImports (region : Lean.CompactedRegion) (imports : Array Lean.Name) :
    IO (Array Lean.Name) := do
  unsafe Lean.CompactedRegion.free region
  return imports

/-- The direct imports saved in a compiled object can differ from its edited source. -/
def readOLeanImports (file : FilePath) : IO (Array Lean.Name) := do
  let (data, region) ← Lean.readModuleData file
  let imports := data.imports.foldl (·.push <| copyImportName ·.module) (Array.mkEmpty data.imports.size)
  finishOLeanImports region imports

-- Lean resolves the first component of an import before looking for the entire module.
-- A held root `.olean` also claims its position in that search.
@[inline] def findWorkspaceImportPackage? [Monad m] [MonadLiftT BaseIO m]
    (packages : Array Package) (root : Lean.Name) (readTrace : FilePath → m SavedTrace) :
    m (Option Package) := do
  let rootDir := root.toString (escape := false)
  packages.findSomeRevM? fun pkg => do
    let path := pkg.leanLibDir / rootDir
    if (← path.isDir) || (← (path.addExtension "olean").pathExists) then
      return some pkg
    if let some mod := pkg.findTargetModule? root then
      if (← readTrace mod.traceFile).remote?.any (·.outputs.contains "olean") then
        return some pkg
    return none

def externalLeanPath (ws : Workspace) : IO SearchPath := do
  return ws.lakeEnv.leanPath ++ (← Lean.getBuiltinSearchPath ws.lakeEnv.lean.sysroot)

@[inline] def anyPathImportModuleM [Monad m] [MonadLiftT IO m] [MonadLiftT BaseIO m]
    (packages : Array Package) (externalPath : SearchPath) (roots : Array Lean.Name)
    (readTrace : FilePath → m SavedTrace)
    (visit : Module → m Bool) (headers := false) : m Bool := do
  let mut providers : NameMap (Option (FilePath × Option Package)) := {}
  let mut seen : Std.HashSet Lean.Name := {}
  let mut pending := roots
  while let some name := pending.back? do
    pending := pending.pop
    if seen.contains name then continue
    seen := seen.insert name
    let root := name.getRoot
    let mut provider := providers.find? root
    if provider.isNone then
      let pkg? ← findWorkspaceImportPackage? packages root readTrace
      let provider? ← match pkg? with
        | some pkg => pure (some (pkg.leanLibDir, pkg?))
        | none => do
          let dir? ← liftM (m := IO) <| Lean.SearchPath.findRootWithExt externalPath "olean" root
          pure (dir?.map (·, none))
      providers := providers.insert root provider?
      provider := some provider?
    let some (dir, pkg?) := provider.join | continue
    let mod? := pkg?.bind (·.findTargetModule? name)
    if let some mod := mod? then
      if (← visit mod) then return true
    let path := Lean.modToFilePath dir name "olean"
    if let .ok imports ← (readOLeanImports path).toBaseIO then
      pending := pending ++ imports
    else if headers then
      if let some mod := mod? then
        let header := do Lean.parseImports' (← IO.FS.readFile mod.leanFile) mod.leanFile.toString
        if let .ok header ← header.toBaseIO then
          pending := pending ++ header.imports.map (·.module)
  return false

def fetchPathImportFiles (ws : Workspace) (opts : LakeOptions) (externalPath : SearchPath)
    (roots : Array Lean.Name) (lenient : Bool) (caption : String) : IO Unit := do
  let cfg := {mkBuildConfig opts with verbosity := .quiet}
  let records := some (commitRecordsDirs ws.lakeDir ws.lakeCache.dir)
  let readTrace (path : FilePath) : LogIO SavedTrace := do
    if lenient then
      return (← (readTraceFile path records).run?' {}).getD .invalid
    readTraceFile path records
  let preflight : LogIO Bool := anyPathImportModuleM ws.packages externalPath roots readTrace fun mod => do
    if lenient then
      return (← (mod.hasMissingImportFiles records).run?' {}).getD false
    mod.hasMissingImportFiles records
  let some needsFetch ← preflight.toBaseIO cfg.toLogConfig
    | throw <| IO.userError "build failed"
  -- Re-resolve and recheck the files under the lock before fetching.
  if needsFetch then
    ws.runFetchM (cfg := cfg.asReader) (caption := caption) do
      let readTrace (path : FilePath) : FetchM SavedTrace := liftM (readTraceFile path)
      if (← getLakeEnv).remoteExec?.any (·.lazy) then
        -- Source headers stand in for held `.olean` files, so the whole closure is fetched at once. The walk below
        -- reads the fetched files and fetches imports omitted by a header edited since its module's build.
        let mods ← IO.mkRef (#[] : Array (Module × Option ModuleOutputArtifacts))
        discard <| anyPathImportModuleM ws.packages externalPath roots readTrace (headers := true) fun mod => do
          mods.modify (·.push (mod, none))
          return false
        fetchImportFilesOf (← mods.get)
      discard <| anyPathImportModuleM ws.packages externalPath roots readTrace fun mod => do
        mod.fetchImportFiles
        return false

/-- The `lake shake` command: minimize imports in Lean source files. -/
protected def shake : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let ws ← loadWorkspace config
  -- Get remaining arguments as module names
  let mods := (← takeArgs).toArray.map (·.toName)
  -- Get default target modules from workspace if no modules specified
  let mods := if mods.isEmpty then ws.defaultTargetRoots else mods
  if mods.isEmpty then
    error "no modules specified and there are no applicable default targets"
  let args := {opts.shake with mods}
  unless args.force do
    let specs ← parseTargetSpecs ws []
    let upToDate ← ws.withBuildLock (ws.checkNoBuild (buildSpecs specs))
    unless upToDate do
      error "there are out of date oleans; run `lake build` or fetch them from a cache first"
  let externalPath ← externalLeanPath ws
  if ws.lakeEnv.remoteExec?.isSome then
    fetchPathImportFiles ws opts externalPath mods (lenient := false) "fetch shake imports"
  Lean.searchPathRef.set (ws.leanPath ++ externalPath)
  let exitCode ← Shake.run args ws.augmentedLeanSrcPath
  if exitCode != 0 then
    exit exitCode

/-- The `lake comparator` command: judge a solution against a challenge. -/
protected def comparator : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  noArgsRem do
  let (leanInstall, lakeInstall) ← opts.getInstall
  -- The workspace is deliberately not loaded here: evaluating the project's configuration is code
  -- execution, and containing it is what the sandbox is for.
  let cfg ← mkLoadConfig opts
  exit <| ←
    Check.runComparator opts.comparatorConfig? opts.challengeFromExport? opts.solutionFromExport?
      opts.paranoid opts.inadvisablyNoSandbox leanInstall lakeInstall cfg.wsDir

/--
The half of `lake check` that runs inside the sandbox, selected by `LAKE_CHECK_EXPORT`.

Resolves the default targets to modules, builds them, and dumps the export of everything in scope.
The export goes to standard out and everything else to standard error, so the outer half can read
one from the other.
-/
protected def checkExport : CliM PUnit := do
  let opts ← getThe LakeOptions
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let buildConfig := mkBuildConfig opts
  ws.runBuild (buildSpecs (← parseTargetSpecs ws [])) buildConfig
  let mods ← ws.runBuild ws.root.defaultModules.fetch buildConfig
  Lean.initSearchPath ws.lakeEnv.lean.sysroot ws.augmentedLeanPath
  let env ← Lean.importModules (mods.map fun mod => {module := mod.name}) {}
  LeanExport.dumpEnv env

/-- The `lake check` command: check this project against the kernel. -/
protected def check : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  if (← IO.getEnv "LAKE_CHECK_EXPORT").isSome then
    lake.checkExport
  else
    noArgsRem do
    let (leanInstall, lakeInstall) ← opts.getInstall
    -- The workspace is deliberately not loaded here: evaluating the project's configuration is code
    -- execution, and containing it is what the sandbox is for.
    let cfg ← mkLoadConfig opts
    exit <| ← Check.runCheck opts.checkFromExport? opts.paranoid opts.inadvisablyNoSandbox
      leanInstall lakeInstall cfg.wsDir

protected def script : CliM PUnit := do
  if let some cmd ← takeArg? then
    processLeadingOptions lakeOption -- between `lake script <cmd>` and args
    if (← getWantsHelp) then
      IO.println <| helpScript cmd
    else
      scriptCli cmd
  else
    throw <| CliError.missingCommand

protected def serve : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let args := opts.subArgs.toArray
  let config ← mkLoadConfig opts
  noArgsRem do exit <| ← serve config args

def fetchEnvImportFiles (ws : Workspace) (opts : LakeOptions) (args : Array String) : IO Unit := do
  unless ws.lakeEnv.remoteExec?.isSome do return
  let mut imports := #[]
  for arg in args do
    let path := FilePath.mk arg
    unless path.extension == some "lean" do continue
    let .ok {type := .file, ..} ← path.metadata.toBaseIO | continue
    let header := do Lean.parseImports' (← IO.FS.readFile path) arg
    if let .ok header ← header.toBaseIO then
      for imp in header.imports do
        imports := imports.push imp.module
  unless imports.isEmpty do
    fetchPathImportFiles ws opts (← externalLeanPath ws) imports (lenient := true) "fetch env imports"

/-- Prepare the imports of named files for a standalone Lean invocation. -/
protected def fetchImports : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let files := (← takeArgs).toArray
  if files.isEmpty then error "fetch-imports needs at least one Lean file"
  let config ← mkLoadConfig opts
  unless config.lakeEnv.remoteExec?.any (·.lazy) do return
  unless ← configFileExists config.configFile do return
  let ws ← loadWorkspace config
  fetchEnvImportFiles ws opts files

protected def env : CliM PUnit := do
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let ws? ← if (← configFileExists config.configFile) then
    some <$> loadWorkspace config
  else
    pure none
  let env := ws?.elim config.lakeEnv.vars (·.augmentedEnvVars)
  if let some cmd ← takeArg? then
    let args := (← takeArgs).toArray
    if let some ws := ws? then
      -- Only Lean loads the imports of its `.lean` arguments; a wrapper such as `timeout 600 lean` names it before them
      let beforeSources := (#[cmd] ++ args).takeWhile fun a => (FilePath.mk a).extension != some "lean"
      if beforeSources.any fun a => (FilePath.mk a).fileStem == some "lean" then
        fetchEnvImportFiles ws opts args
    let child ← spawnProc {cmd, args, env}
    exit <| ← child.wait
  else
    env.forM fun (var, val?) =>
      IO.println s!"{var}={val?.getD ""}"
    exit 0

protected def exe : CliM PUnit := do
  let exeSpec ← takeArg "executable target"
  let args ← takeArgs
  let opts ← getThe LakeOptions
  let config ← mkLoadConfig opts
  let ws ← loadWorkspace config
  let exe ← parseExeTargetSpec ws exeSpec
  let exeFile ← ws.runBuild exe.fetch (mkBuildConfig opts)
  exit <| ← (Lake.env exeFile.toString args.toArray).run <| mkLakeContext ws

protected def samply : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let exeSpec ← takeArg "executable target"
  let config ← mkLoadConfig opts
  let ws ← loadWorkspace config
  let exe ← parseExeTargetSpec ws exeSpec
  let exeFile ← ws.runBuild exe.fetch {mkBuildConfig opts with outputsFile? := none}
  discard <| Samply.run exeFile.toString opts.subArgs.toArray (opts.outputsFile?.map (·.toString))
    (raw := opts.samplyRaw) (serve := !opts.samplyNoServe) (env := ws.augmentedEnvVars)

protected def lean : CliM PUnit := do
  processOptions lakeOption
  let leanFile ← takeArg "Lean file"
  let opts ← getThe LakeOptions
  noArgsRem do
  let ws ← loadWorkspace (← mkLoadConfig opts)
  let rc ← ws.evalLeanFile leanFile opts.subArgs.toArray (mkBuildConfig opts)
  exit rc

protected def translateConfig : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let cfg ← mkLoadConfig opts
  let lang ← parseLangSpec (← takeArg "configuration language")
  let outFile? := (← takeArg?).map FilePath.mk
  noArgsRem do
  let pkg ← loadPackage cfg
  let outFile := outFile?.getD <| pkg.configFile.withExtension lang.fileExtension
  if (← outFile.pathExists) then
    throw (.outputConfigExists outFile)
  IO.FS.writeFile outFile (← pkg.mkConfigString lang)
  if outFile?.isNone then
    IO.FS.rename pkg.configFile (pkg.configFile.addExtension "bak")

def ReservoirConfig.currentSchemaVersion : StdVer := {major := 1}

structure ReservoirConfig where
  name : String
  version : StdVer
  versionTags : List String
  description : String
  keywords : Array String
  homepage : String
  platformIndependent : Option Bool
  license : String
  licenseFiles : Array FilePath
  readmeFile : Option FilePath
  doIndex : Bool
  schemaVersion := ReservoirConfig.currentSchemaVersion
  deriving Lean.ToJson

protected def reservoirConfig : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let cfg ← mkLoadConfig opts
  let _ ← id do
    let some verStr ← takeArg?
      | return ReservoirConfig.currentSchemaVersion
    match StdVer.parse verStr with
    | .ok ver => return ver
    | .error e => error s!"invalid target version: {e}"
  noArgsRem do
  let pkg ← loadPackage cfg
  let repoTags ← GitRepo.getTags pkg.dir
  let licenseFiles ← pkg.licenseFiles.filterMapM fun relPath => do
    return if (← (pkg.dir / relPath).pathExists) then some relPath else none
  let readmeFile :=
    if (← pkg.readmeFile.pathExists) then some pkg.relReadmeFile else none
  let cfg : ReservoirConfig := {
    name := pkg.baseName.toString
    version := pkg.version
    versionTags := repoTags.filter pkg.versionTags.matches
    description := pkg.description
    homepage := pkg.homepage
    keywords := pkg.keywords
    platformIndependent := pkg.platformIndependent
    license := pkg.license
    licenseFiles := licenseFiles
    readmeFile := readmeFile
    doIndex := pkg.reservoir
  }
  IO.println (toJson cfg).pretty

protected def versionTags : CliM PUnit := do
  processOptions lakeOption
  let opts ← getThe LakeOptions
  let cfg ← mkLoadConfig opts
  noArgsRem do
  let pkg ← loadPackage cfg
  let tags ← GitRepo.getTags pkg.dir
  for tag in tags do
    if pkg.versionTags.matches tag then
      IO.println tag

protected def selfCheck : CliM PUnit := do
  processOptions lakeOption
  noArgsRem do verifyInstall (← getThe LakeOptions)

protected def help : CliM PUnit := do
  IO.println <| help <| ← takeArgD ""

end lake

def lakeCli : (cmd : String) → CliM PUnit
| "new"                 => lake.new
| "init"                => lake.init
| "build"               => lake.build
| "check-build"         => lake.checkBuild
| "query"               => lake.query
| "query-kind"          => lake.queryKind
| "update" | "upgrade"  => lake.update
| "resolve-deps"        => lake.resolveDeps
| "pack"                => lake.pack
| "unpack"              => lake.unpack
| "upload"              => lake.upload
| "cache"               => lake.cache
| "setup-file"          => lake.setupFile
| "explain"             => lake.explain
| "decide"              => lake.decide
| "usage"               => lake.usage
| "fetch-imports"       => lake.fetchImports
| "test"                => lake.test
| "check-test"          => lake.checkTest
| "lint"                => lake.lint
| "check-lint"          => lake.checkLint
| "clean"               => lake.clean
| "shake"               => lake.shake
| "comparator"          => lake.comparator
| "check"               => lake.check
| "script"              => lake.script
| "scripts"             => lake.script.list
| "run"                 => lake.script.run
| "serve"               => lake.serve
| "env"                 => lake.env
| "exe" | "exec"        => lake.exe
| "samply"              => lake.samply
| "lean"                => lake.lean
| "translate-config"    => lake.translateConfig
| "reservoir-config"    => lake.reservoirConfig
| "version-tags"        => lake.versionTags
| "self-check"          => lake.selfCheck
| "help"                => lake.help
| cmd                   =>
  if cmd.startsWith "+" then
    throw <| CliError.unexpectedPlus
  else
    throw <| CliError.unknownCommand cmd

/--
Paces the growth of this process's task pool (`lean_task_pool_set_growth` in
`src/runtime/object.cpp`): past `eager` workers, the pool starts a worker only once queued tasks
have found no free worker for `spawnDelayUs` microseconds. `spawnDelayUs = 0` turns pacing off, as
when this is never called. It does nothing before the task manager starts, e.g. in an `initialize`.
-/
@[extern "lean_task_pool_set_growth"]
opaque setTaskPoolGrowth (eager spawnDelayUs : UInt32) : BaseIO Unit

/--
Paces this process's task pool past 4 workers. A build's walk queues bursts of short jobs (trace
checks, file reads), and an unpaced pool starts about one worker for each job of a burst, each
with its own allocator heap. A job that holds its thread (a compile) still gets a worker within a
few delays. `LAKE_TASK_POOL_SPAWN_DELAY_US` sets the delay in microseconds, at most 1 s (default
5 ms; `0`: no pacing; a value that is not a number keeps the default).
-/
def paceTaskPool : BaseIO Unit := do
  let delay := ((← IO.getEnv "LAKE_TASK_POOL_SPAWN_DELAY_US").bind String.toNat?).getD 5000
  setTaskPoolGrowth 4 (min delay 1000000).toUInt32

def lake : CliM PUnit := do
  paceTaskPool
  match (← getArgs) with
  | [] => IO.println usage
  | ["--version"] => IO.println uiVersionString
  | _ => -- normal CLI
    processLeadingOptions lakeOption -- between `lake` and command
    if let some cmd ← takeArg? then
      processLeadingOptions lakeOption -- between `lake <cmd>` and args
      if (← getWantsHelp) then
        IO.println <| help cmd
      else
        lakeCli cmd
    else
      if (← getWantsHelp) then
        IO.println usage
      else
        throw <| CliError.missingCommand

def stopRemoteOn (signal : Std.Async.Signal) : IO Std.Async.Signal.Waiter := do
  let waiter ← Std.Async.Signal.Waiter.mk signal false
  let wake ← waiter.wait
  discard <| Std.Async.AsyncTask.mapIO (x := wake) (prio := .dedicated) fun n =>
    RemoteExec.interrupt (128 + n.toNat).toUInt8
  return waiter

/-- Run a Lake command and end its reclient session even when the command fails. -/
public def cli (args : List String) (oneShot := false) : BaseIO ExitCode := do
  let run := inline <| (lake).run args oneShot
  if oneShot && (← IO.getEnv "LAKE_REMOTE_EXEC").any (!·.trimAscii.isEmpty) then
    let result ← (do
      let term ← stopRemoteOn .sigterm
      try
        let intr ← stopRemoteOn .sigint
        try run finally
          shutdownRemote
          -- The signal callback can exit the process, which tears down libuv's signal locks.
          finishProcess
          intr.stop
      finally
        finishProcess
        term.stop : IO ExitCode).toBaseIO
    match result with
    | .ok code => return code
    | .error err =>
      (IO.eprintln s!"lake: could not manage the reproxy's signal handlers: {err}").catchExceptions fun _ => pure ()
      return 1
  else
    try run finally shutdownRemote
