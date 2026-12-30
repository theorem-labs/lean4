import Lake
open Lake DSL System

package nativeArgAllow

/-- A library of the workspace, so that the test has a `-l` name that Lake builds and keys itself. -/
lean_lib Allow

/--
What Lake makes of each line of the file named by the first argument: one native argument list per line, split at
spaces. Prints `verdict\tknown\tLINE` where every argument is a form of the allow-list, and `verdict\tunknown\tLINE`
with the reason on the line after it. The verdict is Lake's own (`Lake.unknownNativeArg?`): nothing here holds a copy of
the list, so a test that reads this output tests Lake and not itself.

The first line is `libnames\t<name>…`, the libraries a `-l` may name, and the second `sysroot\t<dir>`, the toolchain's
own directory: a test reads them instead of writing down what this machine's installation is called.
-/
script verdict args do
  let ws ← getWorkspace
  let sysroot := (← getLeanInstall).sysroot
  let libNames := Lake.Internal.nativeLibNames ws
  IO.println s!"libnames\t{" ".intercalate libNames.toList}"
  IO.println s!"sysroot\t{sysroot}"
  let some (file : String) := args[0]? | return 1
  for line in (← IO.FS.readFile (FilePath.mk file)).splitOn "\n" do
    let words := (line.splitOn " ").filter (!·.isEmpty) |>.toArray
    if words.isEmpty then continue
    match ← Lake.unknownNativeArg? words ws.root.dir sysroot libNames with
    | none => IO.println s!"verdict\tknown\t{line}"
    | some why =>
      IO.println s!"verdict\tunknown\t{line}"
      IO.println s!"  because\t{why}"
  return 0

/--
The same verdict, but through the step of Lake that takes the INSTALLATION's own runs out first
(`Lake.Internal.withoutInstallArgs`), which is what a step is judged by. Each line is read as
`<before>|<run>|<after>`, where `<run>` is the name of an installation array (`ccFlags`, `ccLinkSharedFlags`,
`ccLinkStaticFlags`) and the two other parts are arguments the package wrote itself. So a test can ask what a
package handing those flags back in is judged as, without linking anything. The first lines are
`runsize\t<name>\t<n>`: a run that this installation leaves empty is taken out of nothing, so a test must read those
before it reads a verdict.
-/
script handed args do
  let ws ← getWorkspace
  let lean ← getLeanInstall
  let libNames := Lake.Internal.nativeLibNames ws
  let some (file : String) := args[0]? | return 1
  for (name, run) in #[("ccFlags", lean.ccFlags), ("ccLinkSharedFlags", lean.ccLinkSharedFlags),
      ("ccLinkStaticFlags", lean.ccLinkStaticFlags)] do
    IO.println s!"runsize\t{name}\t{run.size}"
  for line in (← IO.FS.readFile (FilePath.mk file)).splitOn "\n" do
    if line.isEmpty then continue
    let parts := (line.splitOn "|").toArray
    let words (s : String) : Array String := (s.splitOn " ").filter (!·.isEmpty) |>.toArray
    let run := match (parts[1]?.getD "").trimAscii.copy with
      | "ccFlags" => lean.ccFlags
      | "ccLinkSharedFlags" => lean.ccLinkSharedFlags
      | "ccLinkStaticFlags" => lean.ccLinkStaticFlags
      | other => #[other]
    let written := words (parts[0]?.getD "") ++ run ++ words (parts[2]?.getD "")
    let own := Lake.Internal.withoutInstallArgs written lean
    match ← Lake.unknownNativeArg? own ws.root.dir lean.sysroot libNames with
    | none => IO.println s!"handed\tknown\t{line}"
    | some why =>
      IO.println s!"handed\tunknown\t{line}"
      IO.println s!"  because\t{why}"
  return 0
