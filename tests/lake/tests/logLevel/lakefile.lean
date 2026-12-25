import Lake
open Lake DSL

package test

/-
Test logging in Lake CLI
-/

def cfgLogLv? := (get_config? log).bind LogLevel.ofString?

meta if cfgLogLv?.isSome then
  run_cmd Lean.log "bar" cfgLogLv?.get!.toMessageSeverity


/-
Test logging in Lean
-/

lean_lib Log

/-
Test logging in job
-/

def top (level : LogLevel) : FetchM (Job Unit) := Job.async do
  logEntry {level, message := "foo"}

target topTrace : Unit := top .trace
target topInfo : Unit := top .info
target topWarning : Unit := top .warning
target topError : Unit := top .error

/--
Test logging in build helper
-/

def art (pkg : Package) (level : LogLevel) : FetchM (Job Unit) := Job.async do
  let artFile := pkg.buildDir / s!"art{level.toString.capitalize}"
  buildFileUnlessUpToDate' artFile do
    logEntry {level, message := "foo"}
    createParentDirs artFile
    IO.FS.writeFile artFile ""

target artTrace pkg : Unit := art pkg .trace
target artInfo pkg : Unit := art pkg .info
target artWarning pkg : Unit := art pkg .warning
target artError pkg : Unit := art pkg .error

target fileReplayHash pkg : Unit := Job.async do
  let file := pkg.buildDir / "file-replay-hash"
  addPureTrace ("fixed dependency" : String)
  let inputHash := (← getTrace).hash
  buildFileUnlessUpToDate' file do
    createParentDirs file
    IO.FS.writeFile file "different output bytes"
  let outputHash ← computeFileHash file
  unless inputHash != outputHash && (← getTrace).hash == outputHash do
    error "expected the output file hash after the build or replay"
