package fixtureloopback

import (
	"fmt"
	"os"
	"path/filepath"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

// A module that finds its declared inputs from its own file name, as machcsl-riscv's TreeRoot does (the
// compile's file name less the module's path), must find them on the service too. The service's compile is handed
// the source by its path below the package, as a local one is (`Module.sourceName`), so each declared input is at its
// package-relative path only, for readers that start from that file name and for readers that use the working
// directory; no copy is at `src/<path below srcDir>`, a name where the package holds no file.
func TestRemoteNeedsReachableFromSourceRoot(t *testing.T) {
	reader := func(module, rel string, viaRoot, viaCwd []string) string {
		var b strings.Builder
		fmt.Fprintf(&b, `import Lean
open Lean

#eval show CoreM Unit from do
  let f ← getFileName
  let rel := %q
  unless f.endsWith rel do throwError m!"compile file name {f} does not end in {rel}"
  let root := (f.dropEnd rel.length).toString
  let root : System.FilePath := if root.isEmpty then "." else root
`, rel)
		for _, p := range viaRoot {
			fmt.Fprintf(&b, "  unless (← IO.FS.readFile (root / %q)) == \"declared\\n\" do throwError m!\"wrong input {(root / %q).toString}\"\n", p, p)
		}
		for _, p := range viaCwd {
			fmt.Fprintf(&b, "  unless (← IO.FS.readFile %q) == \"declared\\n\" do throwError m!\"wrong input %s\"\n", p, p)
		}
		fmt.Fprintf(&b, "  if ← (root / \"input/parts/excluded.txt\").pathExists then throwError \"input_dir filter was ignored\"\n")
		fmt.Fprintf(&b, "def %s : Nat := 9385\n", strings.ReplaceAll(module, ".", "_"))
		return b.String()
	}
	for _, tc := range []struct {
		name, srcDir, module string
		files                map[string]string
		needs                string
		viaRoot, viaCwd      []string
		want                 []string // paths below the working directory that hold "declared\n"
		absent               []string
	}{
		{
			name: "package-root", srcDir: ".", module: "Q.R",
			files: map[string]string{
				"input/tool.txt": "declared\n", "input/parts/part.txt": "declared\n",
				"input/parts/excluded.txt": "must not reach the worker\n",
			},
			needs: `[[input_file]]
name = "tool"
path = "input/tool.txt"
[[input_dir]]
name = "parts"
path = "input/parts"
filter.fileName.startsWith = "part"
`,
			viaRoot: []string{"input/tool.txt", "input/parts/part.txt"},
			viaCwd:  []string{"input/tool.txt", "input/parts/part.txt"},
			want:    []string{"input/tool.txt", "input/parts/part.txt"},
			absent: []string{"input/parts/excluded.txt", "src/input/parts/excluded.txt",
				"src/input/tool.txt", "src/input/parts/part.txt"},
		},
		{
			name: "nested-srcDir", srcDir: "pkg-src", module: "P",
			files: map[string]string{"pkg-src/data/tool.txt": "declared\n", "input/other.txt": "declared\n"},
			needs: `[[input_file]]
name = "tool"
path = "pkg-src/data/tool.txt"
[[input_file]]
name = "other"
path = "input/other.txt"
`,
			viaRoot: []string{"data/tool.txt", "../input/other.txt"},
			viaCwd:  []string{"pkg-src/data/tool.txt", "input/other.txt"},
			want:    []string{"pkg-src/data/tool.txt", "input/other.txt"},
			absent:  []string{"src/input/other.txt", "src/pkg-src/data/tool.txt", "src/data/tool.txt"},
		},
		{
			name: "canonical-src", srcDir: "src", module: "P",
			files: map[string]string{"src/data/tool.txt": "declared\n"},
			needs: `[[input_file]]
name = "tool"
path = "src/data/tool.txt"
`,
			viaRoot: []string{"data/tool.txt"},
			viaCwd:  []string{"src/data/tool.txt"},
			want:    []string{"src/data/tool.txt"},
			absent:  []string{"src/src/data/tool.txt"},
		},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			rel := strings.ReplaceAll(tc.module, ".", "/") + ".lean"
			files := map[string]string{filepath.Join(tc.srcDir, rel): reader(tc.module, rel, tc.viaRoot, tc.viaCwd)}
			for name, body := range tc.files {
				files[name] = body
			}
			root := writeCacheTestTree(t, "needsRoot", files)
			config := fmt.Sprintf("name = \"needsRoot\"\nsrcDir = %q\n%s[[lean_lib]]\nname = \"L\"\nroots = [%q]\nneeds = [%s]\n",
				tc.srcDir, tc.needs, tc.module, needNames(tc.needs))
			integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(config), 0644))
			var mu sync.Mutex
			var staged map[string]digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				a, cmd := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), a); err != nil {
					return nil, err
				}
				if err := c.fake.object(a.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				if isLeanCompile(cmd.GetArguments()) {
					got, err := archivePromotionInputs(c, a.GetInputRootDigest(), cmd.GetWorkingDirectory())
					if err != nil {
						return nil, err
					}
					mu.Lock()
					staged = got
					mu.Unlock()
				}
				return worker(req)
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+"+tc.module)
			if err != nil {
				t.Fatalf("a module that reads its declared inputs from its source root failed on the service: %v\n%s", err, out)
			}
			if c.compiles.Load() != 1 {
				t.Fatalf("sent %d remote compiles, want one\n%s", c.compiles.Load(), out)
			}
			mu.Lock()
			defer mu.Unlock()
			declared := digest.NewFromBlob([]byte("declared\n"))
			for _, p := range tc.want {
				if staged[p] != declared {
					t.Errorf("input root lacks %s with the declared bytes; staged %v", p, staged)
				}
			}
			for _, p := range tc.absent {
				if _, found := staged[p]; found {
					t.Errorf("input root holds %s; staged %v", p, staged)
				}
			}
		})
	}
}

// With srcDir ".", a declared file at the package path src/<Module>.lean would be staged where the remote source is.
// It is refused before any compile; the module's own source declared as an input is staged once.
func TestRemoteNeedsRefuseAnotherFileAtTheSourcePath(t *testing.T) {
	for _, tc := range []struct {
		name, path string
		refuse     bool
	}{
		{"other-file", "src/Q/R.lean", true},
		{"own-source", "Q/R.lean", false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			files := map[string]string{"Q/R.lean": "def sourcePathNeed : Nat := 9385\n"}
			if tc.path != "Q/R.lean" {
				files[tc.path] = "-- not the module's source\n"
			}
			root := writeCacheTestTree(t, "needsSource", files)
			config := fmt.Sprintf("name = \"needsSource\"\nsrcDir = \".\"\n[[input_file]]\nname = \"clash\"\npath = %q\n"+
				"[[lean_lib]]\nname = \"L\"\nroots = [\"Q.R\"]\nneeds = [\"clash\"]\n", tc.path)
			integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(config), 0644))
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+Q.R")
			if !tc.refuse {
				if err != nil || c.compiles.Load() != 1 {
					t.Fatalf("the module's own source declared as an input did not compile once: %v, %d compiles\n%s",
						err, c.compiles.Load(), out)
				}
				return
			}
			if err == nil {
				t.Fatalf("a declared file at the module's source path was not refused\n%s", out)
			}
			if !strings.Contains(out, "both stage at src/Q/R.lean") || c.compiles.Load() != 0 {
				t.Fatalf("want the staged-path refusal before any compile, got %d compiles\n%s", c.compiles.Load(), out)
			}
		})
	}
}

// A declared file outside the package has no name in the input root that a compile there reads by the name a local
// compile uses; it is refused before any compile, not left out of the one the service runs.
func TestRemoteNeedsRefuseInputOutsideThePackage(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "needsOutside", map[string]string{"P.lean": "def outsideNeed : Nat := 9385\n"})
	integrityOK(t, os.WriteFile(filepath.Join(filepath.Dir(root), "outside-input.txt"), []byte("declared\n"), 0644))
	config := "name = \"needsOutside\"\n[[input_file]]\nname = \"far\"\npath = \"../outside-input.txt\"\n" +
		"[[lean_lib]]\nname = \"L\"\nroots = [\"P\"]\nneeds = [\"far\"]\n"
	integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(config), 0644))
	out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+P")
	if err == nil {
		t.Fatalf("a declared file outside the package was not refused (%d compiles)\n%s", c.compiles.Load(), out)
	}
	if !strings.Contains(out, "outside-input.txt is outside its package root") || c.compiles.Load() != 0 {
		t.Fatalf("want the outside-the-package refusal before any compile, got %d compiles\n%s", c.compiles.Load(), out)
	}
}

// A file behind a custom target among the library's `extraDepTargets` is keyed by that target's trace, and reaches the
// service at its path below the package, as a declared input in `needs` does: the compile there reads what a local one
// reads. `single-targets` names two custom targets, each the job of one input file or directory; `custom-target` names
// one that mixes both, whose trace keeps the second one's staged files only through `JobState.renew`
// (`BuildTrace.withoutInputsKeepingStaged`). A typed target (`input_file`, `input_dir`) among `extraDepTargets` is not
// built at all (`recBuildWithIndex` gives its configuration), so such a target goes in `needs`
// (TestRemoteActionsStageTypedNeeds).
func TestRemoteNeedsStageFilesBehindTargets(t *testing.T) {
	for _, tc := range []struct{ name, deps string }{
		{"single-targets", "#[`toolT, `partsT]"},
		{"custom-target", "#[`gen]"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "needsTargets", map[string]string{
				"P.lean": `#eval show IO Unit from do
  let body ← IO.FS.readFile "input/tool.txt"
  let selected ← IO.FS.readFile "input/parts/part.txt"
  unless body == "declared\n" && selected == "declared\n" do
    throw (IO.userError "wrong staged input")
  if ← (System.FilePath.mk "input/parts/excluded.txt").pathExists then
    throw (IO.userError "input_dir filter was ignored")
def targetNeed : Nat := 9385
`,
				"input/tool.txt":           "declared\n",
				"input/parts/part.txt":     "declared\n",
				"input/parts/excluded.txt": "must not reach the worker\n",
				"lakefile.lean": `import Lake
open System Lake DSL
package needsTargets
target toolT pkg : FilePath := do
  return ← inputBinFile (pkg.dir / "input" / "tool.txt")
target partsT pkg : Array FilePath := do
  return ← inputDir (pkg.dir / "input" / "parts") false fun p => p.fileName.any (·.startsWith "part")
target gen pkg : Unit := do
  let tool ← inputBinFile (pkg.dir / "input" / "tool.txt")
  let parts ← inputDir (pkg.dir / "input" / "parts") false fun p => p.fileName.any (·.startsWith "part")
  return tool.mix parts
lean_lib L where
  roots := #[` + "`P" + `]
  extraDepTargets := ` + tc.deps + `
`,
			})
			integrityOK(t, os.Remove(filepath.Join(root, "lakefile.toml")))
			var mu sync.Mutex
			var staged map[string]digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				a, cmd := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), a); err != nil {
					return nil, err
				}
				if err := c.fake.object(a.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				if isLeanCompile(cmd.GetArguments()) {
					got, err := archivePromotionInputs(c, a.GetInputRootDigest(), cmd.GetWorkingDirectory())
					if err != nil {
						return nil, err
					}
					mu.Lock()
					staged = got
					mu.Unlock()
				}
				return worker(req)
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+P")
			if err != nil || c.compiles.Load() != 1 {
				t.Fatalf("a module that reads files behind its library's extra targets did not compile once on the "+
					"service: %v, %d compiles\n%s", err, c.compiles.Load(), out)
			}
			mu.Lock()
			defer mu.Unlock()
			declared := digest.NewFromBlob([]byte("declared\n"))
			for _, p := range []string{"input/tool.txt", "input/parts/part.txt"} {
				if staged[p] != declared {
					t.Errorf("input root lacks %s with the declared bytes; staged %v", p, staged)
				}
			}
			if _, found := staged["input/parts/excluded.txt"]; found {
				t.Errorf("input root holds the filtered-out input/parts/excluded.txt; staged %v", staged)
			}
		})
	}
}

// The `name` of each `[[input_file]]` and `[[input_dir]]` table in `tables`, quoted and comma-separated.
func needNames(tables string) string {
	var names []string
	for line := range strings.SplitSeq(tables, "\n") {
		if name, ok := strings.CutPrefix(line, "name = "); ok {
			names = append(names, name)
		}
	}
	return strings.Join(names, ", ")
}
