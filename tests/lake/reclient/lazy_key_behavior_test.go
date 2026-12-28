package fixtureloopback

import (
	"encoding/json"
	"os"
	"path/filepath"
	"reflect"
	"strings"
	"testing"
)

func TestLazyAndEagerModuleBuildsKeepTheSameKeys(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{
		"P/A.lean":    "def a : Nat := 7\n",
		"P/B.lean":    "import P.A\n#eval IO.println \"leaf-note\"\ndef b := a\n",
		"Reader.lean": "import P.B\nexample : b = 7 := rfl\n",
	}
	type signature struct {
		DepHash string
		Remote  struct {
			Action  string
			Outputs map[string]json.RawMessage
		}
	}
	keys := func(tree string) map[string]signature {
		t.Helper()
		result := map[string]signature{}
		for _, mod := range []string{"A", "B"} {
			data, err := os.ReadFile(filepath.Join(tree, ".lake/build/lib/lean/P", mod+".trace"))
			if err != nil {
				t.Fatal(err)
			}
			var sig signature
			if err := json.Unmarshal(data, &sig); err != nil || sig.DepHash == "" || sig.Remote.Action == "" || len(sig.Remote.Outputs) == 0 {
				t.Fatalf("missing trace or service outputs for %s: %s (%v)", mod, data, err)
			}
			// Lazy mode may additionally hold a file-layer digest. Compare the
			// content-addressed output identity, not the optional local hint.
			for ext, raw := range sig.Remote.Outputs {
				var out struct {
					Digest     string
					Executable bool
				}
				if err := json.Unmarshal(raw, &out); err != nil || out.Digest == "" {
					t.Fatalf("invalid output %s: %s", ext, raw)
				}
				canonical, err := json.Marshal(out)
				if err != nil {
					t.Fatal(err)
				}
				sig.Remote.Outputs[ext] = canonical
			}
			result[mod] = sig
		}
		return result
	}
	eager, lazy := writeCacheTestTree(t, "lazykeys", source), writeCacheTestTree(t, "lazykeys", source)
	for _, run := range []struct{ root, mode string }{{eager, "0"}, {lazy, "1"}} {
		if out, err := c.run(t, run.root, true, []string{"LAKE_REMOTE_EXEC_LAZY=" + run.mode}, "build", "+P.B"); err != nil {
			t.Fatalf("build lazy=%s: %v\n%s", run.mode, err, out)
		}
	}
	want := keys(eager)
	if got := keys(lazy); !reflect.DeepEqual(want, got) {
		t.Fatalf("lazy build changed a trace, action or output digest: eager=%v lazy=%v", want, got)
	}
	if out, err := c.run(t, lazy, true, []string{"LAKE_REMOTE_EXEC_LAZY=1"}, "env", "lean", "Reader.lean"); err != nil {
		t.Fatalf("read the held outputs: %v\n%s", err, out)
	}
	if out, err := c.run(t, lazy, true, []string{"LAKE_REMOTE_EXEC_LAZY=1"}, "build", "+P.B"); err != nil {
		t.Fatalf("replay after a local read: %v\n%s", err, out)
	}
	if got := keys(lazy); !reflect.DeepEqual(want, got) {
		t.Fatalf("a local read changed a trace, action or output digest: %v", got)
	}
}

func TestLazyAndEagerModuleBuildsReplayTheSameDiagnostics(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{
		"P/A.lean": "#eval IO.println \"dependency-eval-marker\"\ndef a : Nat := 7\n",
		"P/B.lean": "import P.A\ndef b : Nat := noSuchLazyConstant\n",
	}
	var want map[string]struct{ Target, Result, Code string }
	for _, mode := range []string{"0", "1"} {
		root := writeCacheTestTree(t, "lazykeysDiagnostic", source)
		log := filepath.Join(t.TempDir(), "service.jsonl")
		out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LAZY=" + mode, "LAKE_REMOTE_EXEC_LOG=" + log}, "build", "-v", "+P.B")
		if err == nil || !strings.Contains(out, "dependency-eval-marker") || !strings.Contains(out, "noSuchLazyConstant") {
			t.Fatalf("failed compile did not replay its own and the dependency's diagnostics in mode %s: %v\n%s", mode, err, out)
		}
		if _, err := os.Stat(filepath.Join(root, ".lake/build/lib/lean/P/B.trace")); !os.IsNotExist(err) {
			t.Fatalf("a failed compile published a trace in mode %s: %v", mode, err)
		}
		rows := readRaceLog(t, log)
		if len(rows) != 2 || rows["P.A"].Result == "error" || rows["P.B"].Result != "executed" {
			t.Fatalf("missing dependency or compile verdict in mode %s: %v", mode, rows)
		}
		if want == nil {
			want = rows
			continue
		}
		if rows["P.B"] != want["P.B"] {
			t.Errorf("changed failed action verdict: eager=%v lazy=%v", want, rows)
		}
	}
}
