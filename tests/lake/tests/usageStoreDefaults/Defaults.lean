import Lake.Config.Env
import Lake.Config.InstallPath
import Lake.Load.Toml
import Lake.Util.CacheToken
import Lake.Build.Usage.Store

/-!
`lean --plugin=<libLake_shared> --run Defaults.lean DIR OWNER TOP [MODE]`: what `Lake.Env.compute` makes of this
process's environment with Lake's usage-store defaults read from the directory `DIR`, trusting uid `OWNER` as root and
ending the trust check's walk at `TOP` (the test-only `settingsDir` and `settingsRoots` of `Env.compute`). Lake's own
library is loaded as a plugin, so that its initializers run and its compiled code (the runtime's trust check) is
called. It computes the environment twice, as Lake may, and prints one line on standard output:
- no MODE: `remoteCache=<v> lakeConfig=<v> tokenCmd=<v> configBytes=<yes|no>` (`-` for none);
- `swap`: then renames `DIR/lake-usage.toml.swap` over `DIR/lake-usage.toml` and loads the Lake configuration
  (`loadLakeConfig`): `usageEndpoint=<the lake-usage service's usageEndpoint>`;
- `token`: then gets the token (`CacheToken.get?`): `token=<token>`, or `token-error=<message>`;
- `token-recheck`: then makes `DIR/storage-token.sh` writable by others and gets the token, as `token`;
- `child`: then loads the Lake configuration: `remoteCache=<v> lakeConfig=<v> services=<names, sorted>`;
- `nested [gw]`: then (with `gw`, after making `DIR/lake-usage.toml` writable by its group) runs itself in `child` mode
  as a Lake process starts another, with the environment `Env.baseVars` gives it, and prints the child's standard
  output and then each line of its standard error, prefixed `child-err: `;
- `url-token URL`: whether a store that `--store URL` names gets the token, as `lake decide` and `lake cache usage-*`
  select it (`Lake.Usage.StoreSelection.urlSendsToken`, with Lake's own configuration when the token is the defaults'):
  `urlToken=<yes|no>`.
-/

open Lake System

def main (args : List String) : IO UInt32 := do
  let dir :: owner :: top :: rest := args
    | IO.eprintln "usage: Defaults.lean DIR OWNER TOP [MODE]"
      return 2
  let some owner := owner.toNat?
    | IO.eprintln s!"bad OWNER {owner}"
      return 2
  let (elan?, some lean, some lake) ← findInstall?
    | IO.println "UNKNOWN: no Lean or Lake installation found"
      return 2
  let roots : TrustRoots := {owner := owner.toUInt32, top}
  let compute := Env.compute lake lean elan? (settingsDir := dir) (settingsRoots := roots)
  let .ok env ← compute.toBaseIO
    | IO.println "UNKNOWN: Env.compute failed"
      return 2
  -- as Lake may compute its environment more than once: the line about untrusted files must print once
  discard <| compute.toBaseIO
  let show? (v? : Option String) := v?.getD "-"
  let token : IO Unit := do
    let (token?, log) ← (CacheToken.get?).run? {}
    match token? with
    | some (some token) => IO.println s!"token={token}"
    | some none => IO.println "token=-"
    | none => IO.println s!"token-error={" | ".intercalate (log.entries.map (·.message)).toList}"
  match rest with
  | [] =>
    IO.println s!"remoteCache={show? env.remoteCache?} lakeConfig={show? (env.lakeConfig?.map (·.toString))} \
      tokenCmd={show? env.cacheTokenCmd?} configBytes={if env.lakeConfigBytes?.isSome then "yes" else "no"}"
  | ["swap"] =>
    IO.FS.rename (FilePath.mk dir / "lake-usage.toml.swap") (FilePath.mk dir / "lake-usage.toml")
    let some cfg ← (loadLakeConfig env).toBaseIO
      | IO.println "UNKNOWN: the configuration did not load"
        return 2
    let some service := cfg.cacheServices.find? (.mkSimple "lake-usage")
      | IO.println "UNKNOWN: no lake-usage service"
        return 2
    IO.println s!"usageEndpoint={show? service.usageEndpoint?}"
  | ["token"] => token
  | ["token-recheck"] =>
    let script := FilePath.mk dir / "storage-token.sh"
    IO.setAccessRights script {
      user := {read := true, write := true, execution := true}
      group := {read := true, execution := true}
      other := {read := true, write := true, execution := true} }
    token
  | ["child"] =>
    let some cfg ← (loadLakeConfig env).toBaseIO
      | IO.println "UNKNOWN: the configuration did not load"
        return 2
    let names := cfg.cacheServices.foldl (init := #[]) fun acc n _ => acc.push (n.toString (escape := false))
    IO.println s!"remoteCache={show? env.remoteCache?} lakeConfig={show? (env.lakeConfig?.map (·.toString))} \
      services={",".intercalate (names.qsort (· < ·)).toList}"
  | "nested" :: gw =>
    if gw == ["gw"] then
      IO.setAccessRights (FilePath.mk dir / "lake-usage.toml") {
        user := {read := true, write := true}, group := {read := true, write := true}, other := {read := true} }
    let out ← IO.Process.output {
      cmd := (← IO.appPath).toString
      args := #[s!"--plugin={lake.sharedDynlib.path}", "--run", "Defaults.lean", dir, toString owner, top, "child"]
      env := env.baseVars }
    IO.print out.stdout
    for line in out.stderr.splitOn "\n" do
      unless line.isEmpty do IO.println s!"child-err: {line}"
  | ["url-token", url] =>
    let cfg? ← if env.cacheTokenDefault then (loadLakeConfig env).toBaseIO else pure none
    let sel : Lake.Usage.StoreSelection := {env, cfg?, localRoot? := none, offline := false, workspace := "."}
    IO.println s!"urlToken={if sel.urlSendsToken url then "yes" else "no"}"
  | _ =>
    IO.eprintln s!"bad MODE {rest}"
    return 2
  return 0
