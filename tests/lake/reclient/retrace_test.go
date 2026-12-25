package fixtureloopback

import (
	"encoding/json"
	"os"
	"path/filepath"
	"strings"
	"testing"
)

func TestPromotionRetraceUsesNewServiceInputs(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "retrace", map[string]string{
		"P/A.lean": `import Lean
elab "seedValue" : term => do
  let enabled := (← Lean.getOptions).getBool (Lean.Name.mkStr (Lean.Name.mkSimple "pp") "universes")
  return Lean.mkNatLit (if enabled then 1 else 2)
def a : Nat := seedValue
`,
		"P/B.lean": "import P.A\ndef b := a\n",
		"P/C.lean": "import P.A\ndef c := a + 1\n",
		"P/D.lean": "import P.B\nimport P.C\ndef d := b + c\n",
	})
	withR25PromotionSeedOption(t, root, func() {
		if out, err := c.run(t, root, false, nil, "build", "P.D"); err != nil {
			t.Fatalf("local control: %v\n%s", err, out)
		}
	})
	original, err := os.ReadFile(filepath.Join(root, ".lake", "build", "lib", "lean", "P", "A.olean"))
	if err != nil {
		t.Fatal(err)
	}
	d := filepath.Join(root, "P", "D.lean")
	if err := os.WriteFile(d, []byte("import P.B\nimport P.C\ndef d := b + c\nexample : d = 5 := rfl\n"), 0644); err != nil {
		t.Fatal(err)
	}
	out, err := c.run(t, root, true, []string{"LAKE_RETRACE_VERIFY=1", "LAKE_RETRACE_TRACE=1"}, "build", "-v", "P.D")
	if err != nil {
		t.Fatalf("service retrace: %v\n%s", err, out)
	}
	if c.compiles.Load() != 4 || !strings.Contains(out, "retrace oracle:") {
		t.Fatalf("the promoted diamond did not exercise both retrace producers: %d\n%s", c.compiles.Load(), out)
	}
	changed, err := os.ReadFile(filepath.Join(root, ".lake", "build", "lib", "lean", "P", "A.olean"))
	if err != nil {
		t.Fatal(err)
	}
	if string(original) == string(changed) {
		t.Fatal("the local control's producer bytes survived promotion")
	}
	if out, err := c.run(t, root, true, nil, "build", "--no-build", "P.D"); err != nil {
		t.Fatalf("fresh graph could not replay the promoted trace: %v\n%s", err, out)
	}
	if c.compiles.Load() != 4 {
		t.Fatalf("replaying promoted mappings recompiled: %d", c.compiles.Load())
	}
}

func TestServiceReplacesLocalKeptModule(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "kept", map[string]string{
		"P/A.lean": "def A.w : Nat := 1 - 1\n",
		"P/B.lean": "import P.A\ntheorem B.ok : A.w = 0 := rfl\n",
	})
	flags := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_ARTIFACT_CACHE=0"}
	if out, err := c.run(t, root, false, flags, "build", "P.B"); err != nil {
		t.Fatalf("local seed: %v\n%s", err, out)
	}
	trace := filepath.Join(root, ".lake", "build", "lib", "lean", "P", "B.trace")
	data, err := os.ReadFile(trace)
	if err != nil {
		t.Fatal(err)
	}
	var old map[string]json.RawMessage
	if err := json.Unmarshal(data, &old); err != nil {
		t.Fatal(err)
	}
	if _, ok := old["remote"]; ok {
		t.Fatal("control already has a service record")
	}
	if err := os.WriteFile(filepath.Join(root, "P", "A.lean"), []byte("def A.w : Nat := 2 - 2\n"), 0644); err != nil {
		t.Fatal(err)
	}
	// Run the original kept-module checker stub when available in this test checkout.
	stub := os.Getenv("LAKE_TEST_KEPT_CHECKER")
	if stub == "" {
		t.Fatal("set LAKE_TEST_KEPT_CHECKER to tests/lake/tests/keptCheck/stub.sh")
	}
	if out, err := c.run(t, root, false, append(flags, "LAKE_KEPT_CHECKER="+stub, "STUB_LOG="+filepath.Join(root, "checker.log")), "build", "P.B"); err != nil {
		t.Fatalf("kept control: %v\n%s", err, out)
	}
	kept, err := os.ReadFile(trace)
	if err != nil {
		t.Fatal(err)
	}
	if !strings.Contains(string(kept), `"kf"`) {
		t.Fatalf("kept control never wrote its marker: %s", kept)
	}
	if out, err := c.run(t, root, true, flags, "build", "P.B"); err != nil {
		t.Fatalf("reclient replacement: %v\n%s", err, out)
	}
	latest, err := os.ReadFile(trace)
	if err != nil {
		t.Fatal(err)
	}
	if c.compiles.Load() != 2 || strings.Contains(string(latest), `"kf"`) || !strings.Contains(string(latest), `"remote"`) {
		t.Fatalf("did not replace kept outputs: compiles=%d trace=%s", c.compiles.Load(), latest)
	}
}

func TestPromotionDoesNotFetchRemoteOnlyOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "lazyPromotion", map[string]string{
		"P/A.lean": "def a : Nat := 1\n",
		"P/B.lean": "import P.A\ndef b := a\n",
	})
	if out, err := c.run(t, root, false, nil, "build", "+P.A"); err != nil {
		t.Fatalf("local producer seed: %v\n%s", err, out)
	}
	if out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE="}, "build", "+P.B"); err != nil {
		t.Fatalf("promoting a local producer for a remote reader: %v\n%s", err, out)
	}
	if c.compiles.Load() != 2 {
		t.Fatalf("got %d remote compiles, want the producer and its importer", c.compiles.Load())
	}
	// The local seed and its replacement have identical .olean bytes. The remote
	// promotion should not ask CAS for a copy or leave the output in the checkout.
	for _, name := range []string{"A.olean", "B.olean"} {
		file := filepath.Join(root, ".lake", "build", "lib", "lean", "P", name)
		if _, err := os.Stat(file); !os.IsNotExist(err) {
			t.Errorf("promotion downloaded %s for a remote-only reader: %v", file, err)
		}
	}
}
