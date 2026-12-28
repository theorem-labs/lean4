package fixtureloopback

import (
	"os"
	"path/filepath"
	"slices"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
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
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := writeCacheTestTree(t, "kept", map[string]string{
		"P/A.lean": "def A.w : Nat := 1 - 1\n",
		"P/B.lean": "import P.A\ntheorem B.ok : A.w = 0 := rfl\n",
	})
	flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_LAZY=0"}
	const generation = 1
	usageSetControl(t, c.cache, true, generation)
	usagePortBuild(t, c, root, false, flags, "+P.B")
	stem := usagePortStem(root, "P.B")
	seed := usagePortTraceAt(t, root, "P.B")
	if seed.Remote != nil {
		t.Fatal("ordinary control already has a service record")
	}
	original := integrityRead(t, stem+".olean")
	entry := usageRequireEntry(t, c.cache, "P.B", stem, digest.NewFromBlob(original).Hash)
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def A.w : Nat := 1 - 1\ndef unused := 2\n", 0644)
	decisions := filepath.Join(t.TempDir(), "keep.jsonl")
	usagePortBuild(t, c, root, false, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+decisions), "+P.B")
	row := usageRequireDecision(t, decisions, "P.B", "keep", "")
	kept := usagePortTraceAt(t, root, "P.B")
	if kept.DepHash == seed.DepHash || kept.Remote != nil || kept.UsageKeep == nil ||
		kept.UsageKeep.Generation != generation || row.Generation != generation || row.Entry != entry.Name {
		t.Fatalf("ordinary keep did not bind the seed bytes to the new inputs and current generation: %+v, %+v", kept, row)
	}
	integrityEqual(t, stem+".olean", original)
	keptTrace := integrityRead(t, stem+".trace")
	// The service takes no ordinary output, compiled or kept (task 4.21): a build that may not compile leaves both.
	out, err := c.run(t, root, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_FALLBACK=fail"), "build", "--no-build", "+P.B")
	nativeRouteExit(t, out, err, 3)
	if got := calls(); len(got) != 0 {
		t.Fatalf("--no-build reached the worker: %v", got)
	}
	integrityEqual(t, stem+".trace", keptTrace)
	integrityEqual(t, stem+".olean", original)

	usageSetControl(t, c.cache, false, generation+1)
	decisions = filepath.Join(t.TempDir(), "replacement.jsonl")
	before := len(calls())
	flags = append(flags, "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
	_, rows := usagePortBuild(t, c, root, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+decisions), "+P.B")
	if decision := usageRequireDecision(t, decisions, "P.B", "compile", "cutoff-disabled"); decision.Generation != generation+1 {
		t.Fatalf("replacement did not observe the newer control: %+v", decision)
	}
	got := calls()[before:]
	usagePortTargets(t, got, "src/P/A.lean", "src/P/B.lean")
	a := nativeRouteAction(t, got, "src/P/A.lean")
	b := nativeRouteAction(t, got, "src/P/B.lean")
	nativeRouteInput(t, c, b, "lib/kept/P/A.olean", a.output(t, "lib/kept/P/A.olean"))
	key := b.output(t, "lib/kept/P/B.olean")
	inputBridgeRecord(t, logOutcomeAssert(t, rows, "P.B", "executed", ""), b, key)
	latest := usagePortTraceAt(t, root, "P.B")
	if latest.UsageKeep != nil || latest.Remote == nil || latest.Remote.Action != b.id.String() {
		t.Fatalf("the service did not replace the stale keep: %+v", latest)
	}
	if got := digest.NewFromBlob(integrityRead(t, stem+".olean")); got != key {
		t.Fatalf("the checkout holds %s, want the service result %s", got, key)
	}
	inputBridgeReplay(t, c, calls, root, flags, map[string]nativeRouteRow{"P.B": rows["P.B"]}, "+P.B")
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
