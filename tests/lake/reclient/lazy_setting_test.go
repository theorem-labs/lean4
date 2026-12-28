package fixtureloopback

import (
	"maps"
	"path/filepath"
	"slices"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

func TestLazyServiceSettingAndEagerReplay(t *testing.T) {
	requireR25LazyKeysNoSharedCache(t)
	c := startCachePolicyCase(t)
	sources := map[string]string{
		"P/A.lean": "def a : Nat := 7\n",
		"P/B.lean": "import P.A\ndef b : Nat := a + 1\n",
		"P/C.lean": "import P.B\nexample : b = 8 := rfl\n",
	}
	path := func(root, module string) string {
		return filepath.Join(root, integrityBuildDir, "lib/lean/P", module+".olean")
	}
	invalid := writeCacheTestTree(t, "lazysetting", sources)
	out, err := c.run(t, invalid, true, []string{"LAKE_REMOTE_EXEC_LAZY=nope"}, "build", "+P.C")
	if err == nil || !strings.Contains(out, "LAKE_REMOTE_EXEC_LAZY") || c.fake.executeCount.Load() != 0 {
		t.Fatalf("the invalid service setting was not refused before worker verification: %v\n%s", err, out)
	}
	var local [3][]byte
	for _, mode := range []string{"0", "1"} {
		tree := writeCacheTestTree(t, "lazysetting", sources)
		out, err := c.run(t, tree, false, []string{"LAKE_REMOTE_EXEC_LAZY=" + mode}, "build", "+P.C")
		if err != nil {
			t.Fatalf("local build with lazy=%s: %v\n%s", mode, err, out)
		}
		for i, mod := range []string{"A", "B", "C"} {
			if mode == "0" {
				local[i] = integrityRead(t, path(tree, mod))
			} else {
				integrityEqual(t, path(tree, mod), local[i])
			}
		}
	}
	ordinaryInvalid := writeCacheTestTree(t, "lazysetting", sources)
	out, err = c.run(t, ordinaryInvalid, false, []string{"LAKE_REMOTE_EXEC_LAZY=nope"}, "build", "+P.C")
	if err == nil || !strings.Contains(out, "LAKE_REMOTE_EXEC_LAZY") {
		t.Fatalf("r25 did not reject the invalid lazy setting without a service: %v\n%s", err, out)
	}
	if n := c.fake.executeCount.Load(); n != 0 {
		t.Fatalf("ordinary builds sent %d Execute requests", n)
	}

	const target = "+P.C"
	type materializedOutput struct {
		key        digest.Digest
		executable bool
	}
	var eagerActions map[digest.Digest]int
	var eagerOutputs map[string]materializedOutput
	for _, row := range []struct{ name, lazy string }{{"eager", "0"}, {"unset", ""}, {"lazy", "1"}} {
		t.Run(row.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			tree := writeCacheTestTree(t, "lazysetting", sources)
			integrityAbsent(t, filepath.Join(tree, ".lake"))
			if row.lazy == "" {
				// The gate may export an explicit lazy value; omit it from this child process.
				lazyCoreDefaultBuild(t, c, tree, filepath.Join(t.TempDir(), "remote.jsonl"), target)
			} else {
				lazyCoreRun(t, c, tree, []string{"LAKE_REMOTE_EXEC_LAZY=" + row.lazy}, "build", target)
			}
			if n := c.compiles.Load(); n != 3 {
				t.Fatalf("fresh build ran %d remote module compiles, want 3", n)
			}
			requireR25LazyKeysNoSharedMarks(t, tree)

			actions := map[digest.Digest]int{}
			for _, call := range calls() {
				if !anyProbe(call.command) {
					actions[call.id]++
				}
			}
			outputs := map[string]materializedOutput{}
			for _, mod := range []string{"A", "B", "C"} {
				trace := lazyCoreTraceAt(t, tree, "P/"+mod)
				record := trace.Remote
				if _, ok := record.Outputs["olean"]; !ok {
					t.Fatalf("P.%s service trace has no olean output", mod)
				}
				// Lake reads the record files of every compile, so they come with the run in each mode
				lazyCoreCheckMetadata(t, filepath.Join(tree, integrityBuildDir), "P/"+mod, trace)
				for ext, output := range record.Outputs {
					if slices.Contains(lazyCoreMetadataOutputs, ext) {
						continue
					}
					key, err := digest.NewFromString(output.Digest)
					integrityOK(t, err)
					file := readerOutputPath("P/"+mod, ext)
					outputs[file] = materializedOutput{key, output.Executable}
				}
			}
			verifyMaterialized := func() {
				t.Helper()
				for rel, want := range outputs {
					file := filepath.Join(tree, integrityBuildDir, rel)
					got := materializedOutput{digest.NewFromBlob(integrityRead(t, file)), integrityStat(t, file).Mode()&0111 != 0}
					if got != want || c.fake.CAS.BlobReads(want.key) == 0 {
						t.Errorf("%s: got %+v (%d CAS reads), want %+v downloaded from the service",
							rel, got, c.fake.CAS.BlobReads(want.key), want)
					}
				}
			}
			switch row.lazy {
			case "0":
				verifyMaterialized()
				eagerActions, eagerOutputs = actions, outputs
			case "":
				verifyMaterialized()
				if !maps.Equal(actions, eagerActions) || !maps.Equal(outputs, eagerOutputs) {
					t.Fatalf("unset differs from explicit eager: Actions %v vs %v, outputs %v vs %v",
						actions, eagerActions, outputs, eagerOutputs)
				}
			case "1":
				for rel, output := range outputs {
					file := filepath.Join(tree, integrityBuildDir, rel)
					integrityAbsent(t, file)
					integrityAbsent(t, file+".hash")
					if n := c.fake.CAS.BlobReads(output.key); n != 0 {
						t.Fatalf("explicit lazy build downloaded %s %d times", rel, n)
					}
				}
				out := lazyCoreRun(t, c, tree, []string{"LAKE_REMOTE_EXEC_LAZY=0"}, "build", target)
				if c.compiles.Load() != 3 || !strings.Contains(out, "0 cached (0 from manifest), 0 executed") {
					t.Fatalf("switching to eager reran a compile rather than restoring held outputs:\n%s", out)
				}
				requireR25LazyKeysNoSharedMarks(t, tree)
				verifyMaterialized()
				for rel, output := range outputs {
					if filepath.Ext(rel) == ".olean" && c.fake.CAS.BlobReads(output.key) != 1 {
						t.Errorf("%s fetched %d times on eager replay, want once", rel, c.fake.CAS.BlobReads(output.key))
					}
				}
			}
		})
	}
}
