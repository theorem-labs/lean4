package fixtureloopback

import (
	"fmt"
	"os"
	"path/filepath"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

func TestRemoteActionsStageTypedNeeds(t *testing.T) {
	c := startCachePolicyCase(t)
	tree := writeCacheTestTree(t, "typedNeeds", map[string]string{
		"P.lean": `#eval show IO Unit from do
  let body ← IO.FS.readFile "input/tool.txt"
  let selected ← IO.FS.readFile "input/parts/part.txt"
  unless body == "declared\n" && selected == "selected\n" do
    throw (IO.userError "wrong staged input")
  if ← (System.FilePath.mk "input/parts/excluded.txt").pathExists then
    throw (IO.userError "input_dir filter was ignored")
def p : Nat := 9385
`,
		"input/tool.txt":           "declared\n",
		"input/parts/part.txt":     "selected\n",
		"input/parts/excluded.txt": "must not reach the worker\n",
		"build-remote.json":        "not a Lake configuration file\n",
		"large-modules":            "P\n",
	})
	config := `name = "typedNeeds"
[[input_file]]
name = "tool"
path = "input/tool.txt"
[[input_dir]]
name = "parts"
path = "input/parts"
filter.fileName.startsWith = "part"
[[lean_lib]]
name = "P"
needs = ["tool", "parts"]
`
	if err := os.WriteFile(filepath.Join(tree, "lakefile.toml"), []byte(config), 0644); err != nil {
		t.Fatal(err)
	}
	if err := os.Chmod(filepath.Join(tree, "input", "tool.txt"), 0755); err != nil {
		t.Fatal(err)
	}
	var wantExecutable atomic.Bool
	wantExecutable.Store(true)
	run := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		a := new(repb.Action)
		if err := c.fake.object(req.ActionDigest, a); err != nil {
			return nil, err
		}
		cmd := new(repb.Command)
		if err := c.fake.object(a.CommandDigest, cmd); err != nil {
			return nil, err
		}
		if len(cmd.Arguments) > 1 && cmd.Arguments[1] == "tools/lean_messages.py" {
			if !containsProperty(cmd.Platform, "memory", "large") || !containsProperty(a.Platform, "memory", "large") {
				return nil, fmt.Errorf("missing large worker platform: %v / %v", a.Platform, cmd.Platform)
			}
			d := a.InputRootDigest
			for _, part := range []string{"w", "input"} {
				dir := new(repb.Directory)
				if err := c.fake.object(d, dir); err != nil {
					return nil, err
				}
				d = nil
				for _, node := range dir.Directories {
					if node.Name == part {
						d = node.Digest
					}
				}
				if d == nil {
					return nil, fmt.Errorf("missing declared directory %s", part)
				}
			}
			inputs := new(repb.Directory)
			if err := c.fake.object(d, inputs); err != nil {
				return nil, err
			}
			if len(inputs.Files) != 1 || inputs.Files[0].Name != "tool.txt" || inputs.Files[0].IsExecutable != wantExecutable.Load() ||
				digest.NewFromProtoUnvalidated(inputs.Files[0].Digest) != digest.NewFromBlob([]byte("declared\n")) {
				return nil, fmt.Errorf("unexpected typed file input: %v", inputs.Files)
			}
		}
		return run(req)
	}
	settings := []string{"LAKE_REMOTE_EXEC_LARGE_MODULES=" + filepath.Join(tree, "large-modules")}
	if out, err := c.run(t, tree, true, settings, "build", "+P"); err != nil {
		t.Fatalf("typed-needs build: %v\n%s", err, out)
	}
	if c.compiles.Load() != 1 {
		t.Fatalf("typed-needs case sent %d remote compiles, want one", c.compiles.Load())
	}
	if err := os.Chmod(filepath.Join(tree, "input", "tool.txt"), 0644); err != nil {
		t.Fatal(err)
	}
	wantExecutable.Store(false)
	if out, err := c.run(t, tree, true, settings, "build", "+P"); err != nil {
		t.Fatalf("typed-needs build after changing only mode: %v\n%s", err, out)
	}
	if c.compiles.Load() != 2 {
		t.Fatal("changing the input's executable bit did not submit a new compile")
	}
}

func containsProperty(p *repb.Platform, name, value string) bool {
	for _, prop := range p.GetProperties() {
		if prop.Name == name && prop.Value == value {
			return true
		}
	}
	return false
}
