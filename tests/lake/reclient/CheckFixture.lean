module

import all Lake.Util.Reclient
import Lake.Util.Sha256

/-! Send the published fixture with stock reclient, and send changed bytes through the same proxy. -/

open Lake Lake.RemoteExec Lean System

def fixtureObject (o : JsonObject) (key : String) : IO JsonObject :=
  IO.ofExcept <| o.get key

def checkEager (r : Reclient) (proxy log : FilePath) (fixtureDir : FilePath) (entry : JsonObject) (platform : String)
    (oleanDigest ileanDigest : Digest) : IO Unit :=
  IO.FS.withTempDir fun root => do
    let cwd := root / "w"
    let files ← IO.ofExcept <| entry.getAs (Array String) "files"
    let dirs ← IO.ofExcept <| entry.getAs (Array String) "input_directories"
    for dir in dirs do IO.FS.createDirAll (root / dir)
    for file in files do
      let path := root / file
      IO.FS.createDirAll path.parent.get!
      IO.FS.writeBinFile path (← IO.FS.readBinFile (fixtureDir / file))
    let outputs ← IO.ofExcept <| entry.getAs (Array String) "output_paths"
    let argv ← IO.ofExcept <| entry.getAs (Array String) "argv"
    let result ← IO.Process.output {
      cmd := r.rewrapper.toString, cwd := some cwd
      env := #[("LEAN_PATH", some "lib/neutral")]
      args := #[s!"--server_address={proxySocket proxy}", "--exec_strategy=remote", "--offline=false",
        s!"--exec_root={root}", s!"--inputs={String.intercalate "," (files ++ dirs).toList}",
        s!"--output_files={String.intercalate "," (outputs.map ("w/" ++ ·)).toList}",
        "--env_var_allowlist=LEAN_PATH", s!"--platform={platform}", "--exec_timeout=3600s",
        "--remote_accept_cache=false", "--download_outputs=true", s!"--action_log={log}", "--"] ++ argv
    }
    unless result.exitCode == 0 do throw (IO.userError s!"eager control failed: {result.stderr}")
    let olean ← (cwd / "lib/neutral/Leaf.olean").metadata
    let ilean ← (cwd / "lib/neutral/Leaf.ilean").metadata
    unless olean.byteSize == oleanDigest.size.toUInt64 &&
        (← sha256File (cwd / "lib/neutral/Leaf.olean")).hex == oleanDigest.hash &&
        ilean.byteSize == ileanDigest.size.toUInt64 &&
        (← sha256File (cwd / "lib/neutral/Leaf.ilean")).hex == ileanDigest.hash do
      throw (IO.userError "eager downloads differ from the expected output blobs")
    let bytes := olean.byteSize + ilean.byteSize
    let actionLog ← IO.FS.readFile log
    let field := "real_bytes_downloaded:"
    let byteCounts := actionLog.splitOn "\n" |>.filterMap fun raw =>
      let line := raw.trimAscii.copy
      if line.startsWith field then (line.drop field.length).trimAscii.toNat? else none
    unless byteCounts == [bytes.toNat] do
      throw (IO.userError s!"eager download: outputs={bytes}; log counts={byteCounts}")
    IO.println s!"eager control downloaded both outputs: {bytes} bytes"

def checkLarge (r : Reclient) (d : Digest) (platform : String) : IO Unit := do
  let count := 34238
  let inputs := (Array.range count).map fun i =>
    ({rel := s!"lib/neutral/import-{i}.olean", body := .digest d} : ReclientInput)
  let got ← r.run {
    argv := #["/bin/true"], env := #[], platform, timeoutSecs := 3600
    inputDirs := #[], outputs := #[], inputs, skipCache := true, target := "34,238 virtual inputs"
  }
  unless got.output.exitCode == 0 && got.actionLog.isOk do
    throw (IO.userError s!"large virtual-input request: {got.output.stderr}")
  IO.println s!"sent {count} virtual inputs"

public def main (args : List String) : IO Unit := do
  let [endpoint, binDir, fixtureDir, scratch, mutantDigestText, ileanDigestText] := args
    | throw (IO.userError "expected endpoint, binary, fixture and scratch directories, and two fixture digests")
  let some mutantDigest := Digest.ofString? mutantDigestText | throw (IO.userError "invalid mutant digest")
  let some ileanDigest := Digest.ofString? ileanDigestText | throw (IO.userError "invalid .ilean digest")
  let some proxyHash ← IO.getEnv "RECLIENT_REPROXY_SHA256"
    | throw (IO.userError "set RECLIENT_REPROXY_SHA256 to the pinned reproxy SHA-256")
  unless proxyHash.length == 64 && proxyHash.toList.all (fun c => c.isDigit || ('a' ≤ c && c ≤ 'f')) do
    throw (IO.userError "RECLIENT_REPROXY_SHA256 must contain 64 lowercase hexadecimal digits")
  let fixtureDir := FilePath.mk fixtureDir
  let scratch := FilePath.mk scratch
  let json ← IO.ofExcept <| Json.parse (← IO.FS.readFile (fixtureDir / "actions.json"))
  let fixture ← IO.ofExcept <| JsonObject.fromJson? json
  let entries ← fixtureObject fixture "actions"
  let env ← fixtureObject fixture "environment"
  let platform ← fixtureObject fixture "platform"
  let pairs (o : JsonObject) : IO (Array (String × String)) :=
    IO.ofExcept <| o.toArray.mapM fun (k, value) => do return (k, ← value.getStr?)
  let platform := String.intercalate "," ((← pairs platform).toList.map fun (k, v) => s!"{k}={v}")
  let env ← pairs env
  let timeoutSecs ← IO.ofExcept <| fixture.get "timeout_seconds"
  let r ← Reclient.start {
    endpoint, instanceName := "lean", binDir := FilePath.mk binDir
    logDir? := some scratch, proxyDir? := some "own"
  }
  try
    let proxy ← r.proxy
    let some pid ← proxyPid? proxy | throw (IO.userError s!"no reproxy runs in {proxy}")
    let proxySha ← sha256File (FilePath.mk s!"/proc/{pid}/exe")
    unless proxySha.hex == proxyHash do
      throw (IO.userError s!"unexpected running reproxy {pid} SHA-256: {proxySha.hex}; expected {proxyHash}")
    IO.println s!"reproxy pid={pid} sha256={proxySha.hex}"
    let duplicate := "src/Leaf.lean"
    let rejected ← (r.run {
      argv := #["/bin/true"], env := #[], platform, timeoutSecs
      inputs := #[{rel := duplicate, body := .text "def leaf := 9385\n".toUTF8 false}]
      inputAliases := #[(duplicate, duplicate)], inputDirs := #[], outputs := #[]
      target := "planted input alias collision"
    }).toBaseIO
    match rejected with
    | .error e =>
      unless e.toString.contains s!"duplicate reclient input path: {duplicate}" do throw e
    | .ok _ => throw (IO.userError "staging accepted the planted input alias collision")
    IO.println s!"planted input alias refused before launching rewrapper: {duplicate}"
    let fetched := scratch / "requested"
    let mut leafOutput : Option Digest := none
    for (name, variant) in #[("Leaf", ""), ("Leaf", "source"), ("Importer", "digest"),
        ("Importer", "flag"), ("Importer", "setup"), ("Importer", ""), ("Importer", "missing")] do
      let entry ← fixtureObject entries name
      let mut argv ← IO.ofExcept <| entry.getAs (Array String) "argv"
      if variant == "flag" then argv := argv.push "-Dpp.universes=true"
      let files ← IO.ofExcept <| entry.getAs (Array String) "files"
      let dirs ← IO.ofExcept <| entry.getAs (Array String) "input_directories"
      let rawVirtual ← IO.ofExcept <| entry.getD "input_digests" ({} : JsonObject)
      let mut missing : Option Digest := none
      let mut inputs := #[]
      for file in files do
        let rel := (file.drop 2).toString
        let path ← if rel == "src/Leaf.lean" || rel == "pkg-src/Leaf.lean" then do
            let path := scratch / "Leaf.lean"
            let bytes ← IO.FS.readFile (fixtureDir / file)
            IO.FS.writeFile path (if variant == "source" then bytes.replace "9385" "9386" else bytes)
            pure path
          else if variant == "setup" && rel == "setup/Importer.json" then do
            let path := scratch / "Importer.json"
            let text ← IO.FS.readFile (fixtureDir / file)
            IO.FS.writeFile path (text.replace "Leaf.olean" "Wrong.olean")
            pure path
          else pure (fixtureDir / file)
        inputs := inputs.push ({rel, body := .file path} : ReclientInput)
      for (file, value) in rawVirtual.toArray do
        let d : Digest ← IO.ofExcept <| fromJson? value
        let d := if variant == "digest" then mutantDigest
          else if variant == "missing" then
            let first := if d.hash.startsWith "0" then "1" else "0"
            {d with hash := first ++ (d.hash.drop 1).toString}
          else d
        if variant == "missing" then missing := some d
        inputs := inputs.push {rel := (file.drop 2).toString, body := .digest d}
      let outputs ← IO.ofExcept <| entry.get "output_paths"
      let got ← r.run {
        argv, env, platform, timeoutSecs, inputs, outputs
        inputDirs := dirs.map fun dir => (dir.drop 2).toString
        skipCache := true
        target := s!"{name} {variant}"
      }
      if let some digest := missing then
        unless got.output.exitCode != 0 && got.missing == #[digest] do
          throw (IO.userError s!"missing CAS input was not diagnosed: {got.output.stderr}")
        IO.println s!"missing CAS input refused before execution: {digest}"
        continue
      let .ok log := got.actionLog
        | throw (IO.userError s!"{name}: {got.actionLog.toOption.isNone}; {got.output.stdout}{got.output.stderr}")
      let expected ← fixtureObject entry "digests"
      let action ← IO.ofExcept <| expected.getAs String "action"
      unless got.output.exitCode == 0 && log.status == "SUCCESS" do
        throw (IO.userError s!"{name}: wrapper exit {got.output.exitCode} {log.message}\n{got.output.stderr}")
      unless (log.action == action) == variant.isEmpty do
        throw (IO.userError s!"{name}: action {log.action}; fixture expected {action}; variant={variant}")
      if name == "Leaf" && variant.isEmpty then
        let some output := log.outputs.find? (·.rel == "lib/neutral/Leaf.olean")
          | throw (IO.userError "Leaf's action log has no .olean digest")
        leafOutput := some output.digest
      unless !(← fetched.pathExists) do throw (IO.userError "an output was materialized before the local read")
      IO.println s!"{name} variant={variant} action={log.action}"
    let some digest := leafOutput | throw (IO.userError "no Leaf output digest")
    IO.ofExcept (← r.download digest (fetched / "Leaf.olean") false)
    let files ← fetched.readDir
    unless files.size == 1 && files.any (·.fileName == "Leaf.olean") do
      throw (IO.userError "more than the requested output was materialized")
    let actual ← sha256File (fetched / "Leaf.olean")
    unless actual.hex == digest.hash do throw (IO.userError "fetched output digest differs")
    IO.println s!"downloaded one requested output: {digest}"
    checkEager r proxy (scratch / "eager.log") fixtureDir (← fixtureObject entries "Leaf") platform digest ileanDigest
    checkLarge r digest platform
  finally
    r.leave
