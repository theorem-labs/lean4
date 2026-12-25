package fixtureloopback

import (
	"encoding/json"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

const (
	archiveBridgePackage = "archivebridge"
	archiveBridgeTrace   = ".lake/build/lib/lean/P.trace"
	archiveBridgeOlean   = ".lake/build/lib/lean/P.olean"
)

func archiveBridgeTree(t *testing.T) string {
	t.Helper()
	return writeCacheTestTree(t, archiveBridgePackage, map[string]string{"P.lean": "def p : Nat := 9385\n"})
}

func archiveBridgeCommand(t *testing.T, c *cachePolicyCase, root string, service bool, env []string, args ...string) string {
	t.Helper()
	flags := []string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=0", "LAKE_REMOTE_EXEC_INSTANCE=lean"}
	out, err := c.run(t, root, service, append(flags, env...), args...)
	if err != nil {
		t.Fatalf("lake %v in %s: %v\n%s", args, root, err, out)
	}
	return out
}

func archiveBridgeBuild(t *testing.T, c *cachePolicyCase, root string, env []string, args ...string) nativeRouteRow {
	t.Helper()
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	flags := append([]string{"LAKE_REMOTE_EXEC_LOG=" + log}, env...)
	archiveBridgeCommand(t, c, root, true, flags, append([]string{"build", "+P"}, args...)...)
	rows := nativeRouteLog(t, log)
	row := rows["P"]
	if len(rows) != 1 || row.Kind != "lean" || row.Code != "" {
		t.Fatalf("want one successful P module row: %+v", rows)
	}
	return row
}

func archiveBridgeCheckRow(t *testing.T, row nativeRouteRow, result string, seed *nativeRouteRow) {
	t.Helper()
	if row.Result != result {
		t.Fatalf("P: want %s, got %+v", result, row)
	}
	if result == "executed" || result == "cached" {
		if row.ExitCode == nil || *row.ExitCode != 0 || row.Action == nil || len(row.Outputs) == 0 {
			t.Fatalf("P: incomplete successful compile row: %+v", row)
		}
		_, err := digest.NewFromString(*row.Action)
		integrityOK(t, err)
		for _, output := range row.Outputs {
			_, err := digest.NewFromString(output)
			integrityOK(t, err)
		}
	} else if row.ExitCode != nil {
		t.Fatalf("P: replay reported a compiler exit: %+v", row)
	}
	if seed != nil {
		if row.Action == nil || *row.Action != *seed.Action || !reflect.DeepEqual(row.Outputs, seed.Outputs) {
			t.Fatalf("P: action or output digests changed: got %+v, want %+v", row, *seed)
		}
	} else if result != "executed" && (row.Action != nil || row.Outputs != nil) {
		t.Fatalf("P: a recordless result acquired a service record: %+v", row)
	}
}

func archiveBridgeObject(t *testing.T, path string) map[string]json.RawMessage {
	t.Helper()
	var obj map[string]json.RawMessage
	if err := json.Unmarshal(integrityRead(t, path), &obj); err != nil || obj == nil {
		t.Fatalf("%s: want a JSON object, got %v", path, err)
	}
	return obj
}

func archiveBridgeMapping(t *testing.T, c *cachePolicyCase, root string) (path, input string) {
	t.Helper()
	trace := archiveBridgeObject(t, filepath.Join(root, archiveBridgeTrace))
	if err := json.Unmarshal(trace["depHash"], &input); err != nil || input == "" {
		t.Fatalf("%s: missing dependency hash: %v", root, err)
	}
	return filepath.Join(c.cache, "outputs", archiveBridgePackage, input+".json"), input
}

func archiveBridgeSameRecord(t *testing.T, mapping, trace string) {
	t.Helper()
	read := func(path string) any {
		var record any
		if err := json.Unmarshal(archiveBridgeObject(t, path)["remote"], &record); err != nil || record == nil {
			t.Fatalf("%s: missing service record: %v", path, err)
		}
		return record
	}
	if !reflect.DeepEqual(read(mapping), read(trace)) {
		t.Fatalf("%s does not retain the service record from %s", mapping, trace)
	}
}

func TestServiceRebuildsMissingModuleMappingFromTrace(t *testing.T) {
	c := startCachePolicyCase(t)
	root := archiveBridgeTree(t)
	seed := archiveBridgeBuild(t, c, root, nil)
	archiveBridgeCheckRow(t, seed, "executed", nil)
	artifact := filepath.Join(root, archiveBridgeOlean)
	good := integrityRead(t, artifact)
	mapping, _ := archiveBridgeMapping(t, c, root)
	trace := filepath.Join(root, archiveBridgeTrace)
	archiveBridgeSameRecord(t, mapping, trace)
	integrityOK(t, os.Remove(mapping))
	integrityOK(t, os.Remove(artifact))
	integrityAbsent(t, mapping)
	integrityAbsent(t, artifact)

	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "local-cache", &seed)
	integrityEqual(t, artifact, good)
	archiveBridgeSameRecord(t, mapping, trace)
	fresh := archiveBridgeTree(t)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "local-cache", &seed)
	integrityEqual(t, filepath.Join(fresh, archiveBridgeOlean), good)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "stamp", &seed)
	if n := c.compiles.Load(); n != 1 {
		t.Fatalf("mapping recovery and fresh restore compiled P again: %d worker compiles", n)
	}
}

func TestServiceIgnoresUnknownTraceAndMappingKeys(t *testing.T) {
	c := startCachePolicyCase(t)
	root := archiveBridgeTree(t)
	seed := archiveBridgeBuild(t, c, root, nil)
	archiveBridgeCheckRow(t, seed, "executed", nil)
	mapping, _ := archiveBridgeMapping(t, c, root)
	trace := filepath.Join(root, archiveBridgeTrace)
	for _, path := range []string{trace, mapping} {
		obj := archiveBridgeObject(t, path)
		if _, found := obj["x-later"]; found {
			t.Fatalf("%s already has the unknown test key", path)
		}
		obj["x-later"] = json.RawMessage(`{"added":"by a later Lake"}`)
		data, err := json.Marshal(obj)
		integrityOK(t, err)
		archivePromotionReplace(t, path, data)
	}
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "stamp", &seed)
	if _, found := archiveBridgeObject(t, mapping)["x-later"]; !found {
		t.Fatal("stamp replay removed the unknown key before the mapping reader could exercise it")
	}
	fresh := archiveBridgeTree(t)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "local-cache", &seed)
	integrityEqual(t, filepath.Join(fresh, archiveBridgeOlean), integrityRead(t, filepath.Join(root, archiveBridgeOlean)))
	if n := c.compiles.Load(); n != 1 {
		t.Fatalf("forward-compatible reads compiled P again: %d worker compiles", n)
	}
}

func TestServiceReplaysOrdinaryModuleWithoutServiceRecord(t *testing.T) {
	c := startCachePolicyCase(t)
	traffic := observeSession(c, nil)
	root := archiveBridgeTree(t)
	archiveBridgeCommand(t, c, root, false, nil, "build", "+P")
	good := integrityRead(t, filepath.Join(root, archiveBridgeOlean))
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, []string{"LAKE_ARTIFACT_CACHE="}), "local-cache", nil)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "stamp", nil)
	fresh := archiveBridgeTree(t)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "local-cache", nil)
	for _, tree := range []string{root, fresh} {
		integrityEqual(t, filepath.Join(tree, archiveBridgeOlean), good)
	}
	if compiles := traffic.requests("P"); len(compiles) != 0 {
		t.Fatalf("ordinary output replay sent %d compiler actions", len(compiles))
	}
}

func TestOrdinaryBuildKeepsImporterAfterUnusedEdit(t *testing.T) {
	c := startCachePolicyCase(t)
	const source = "def a : Nat := 1\n"
	root := writeCacheTestTree(t, "ordinarykeep", map[string]string{
		"P/A.lean": source,
		"P/B.lean": "import P.A\ndef b : Nat := a + 1\n",
	})
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	flags := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_REMOTE_EXEC_LOG=" + log}
	archiveBridgeCommand(t, c, root, false, flags, "build", "+P.B")
	a := filepath.Join(root, ".lake/build/lib/lean/P/A.olean")
	b := filepath.Join(root, ".lake/build/lib/lean/P/B.olean")
	oldA, oldB := digest.NewFromBlob(integrityRead(t, a)), integrityRead(t, b)
	integrityOK(t, os.WriteFile(filepath.Join(root, "P/A.lean"), []byte(source+"def unusedA := 0\n"), 0644))
	out := archiveBridgeCommand(t, c, root, false, flags, "build", "-v", "+P.B")
	if !strings.Contains(out, "Built P.A") || !strings.Contains(out, "Replayed P.B") || strings.Contains(out, "Built P.B") {
		t.Fatalf("ordinary build did not compile P.A and keep P.B:\n%s", out)
	}
	if digest.NewFromBlob(integrityRead(t, a)) == oldA {
		t.Fatal("unused edit did not change P.A's output")
	}
	integrityEqual(t, b, oldB)
	if n := c.fake.executeCount.Load(); n != 0 {
		t.Fatalf("ordinary usage cutoff issued %d Execute calls", n)
	}
	integrityAbsent(t, log)
}

func TestServiceArchiveOnlyRestoreAndPromotion(t *testing.T) {
	c := startCachePolicyCase(t)
	seedRoot := archiveBridgeTree(t)
	mappings := filepath.Join(t.TempDir(), "outputs.jsonl")
	seed := archiveBridgeBuild(t, c, seedRoot, nil, "-o", mappings)
	archiveBridgeCheckRow(t, seed, "executed", nil)
	good := integrityRead(t, filepath.Join(seedRoot, archiveBridgeOlean))
	ilean := integrityRead(t, filepath.Join(seedRoot, ".lake/build/lib/lean/P.ilean"))
	cSource := integrityRead(t, filepath.Join(seedRoot, ".lake/build/ir/P.c"))
	_, depHash := archiveBridgeMapping(t, c, seedRoot)
	stage := t.TempDir()
	archiveBridgeCommand(t, c, seedRoot, false, nil, "cache", "stage", mappings, stage)
	archives := integrityFiles(t, stage, ".ltar")
	if len(archives) != 1 {
		t.Fatalf("want one staged archive for P, got %v", archives)
	}
	direct, ir := t.TempDir(), t.TempDir()
	input, err := json.Marshal([]map[string]string{{"file": archives[0], "hash": depHash}})
	integrityOK(t, err)
	leantar := filepath.Join(filepath.Dir(c.lean), "leantar")
	cmd := exec.CommandContext(t.Context(), leantar, "-C", direct, "-C", ir, "-x", "-j", "-")
	cmd.Stdin = strings.NewReader(string(input))
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("direct archive extraction: %v\n%s", err, out)
	}
	plainPath := filepath.Join(direct, "P.trace")
	plainBytes := integrityRead(t, plainPath)
	var plain map[string]any
	integrityOK(t, json.Unmarshal(plainBytes, &plain))
	if plain == nil {
		t.Fatalf("%s: direct archive extraction did not write a trace object", plainPath)
	}
	for _, key := range []string{"inputs", "synthetic", "fromArchive", "remote"} {
		if _, found := plain[key]; found {
			t.Fatalf("archive itself contains %q", key)
		}
	}

	for _, tc := range []struct {
		name                           string
		service, writable, unavailable bool
	}{
		{"read-only-no-build", true, false, false},
		{"writable-no-build", true, true, false},
		{"read-only-unavailable", true, false, true},
		{"writable-unavailable", true, true, true},
		{"ordinary-no-build", false, true, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c.cache = filepath.Join(t.TempDir(), "cache")
			root := archiveBridgeTree(t)
			archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
			mapping := filepath.Join(c.cache, "outputs", archiveBridgePackage, depHash+".json")
			archiveMapping := integrityRead(t, mapping)
			artifacts := filepath.Join(c.cache, "artifacts")
			archive := filepath.Join(artifacts, filepath.Base(archives[0]))
			integrityEqual(t, archive, integrityRead(t, archives[0]))
			integrityAbsent(t, filepath.Join(root, archiveBridgeOlean))
			assertArchiveOnly := func() {
				t.Helper()
				files, err := os.ReadDir(artifacts)
				integrityOK(t, err)
				if len(files) != 1 || files[0].Name() != filepath.Base(archive) {
					t.Fatalf("expected only %s in the cache, got %v", archive, files)
				}
			}
			assertArchiveOnly()
			var args []string
			if !tc.unavailable {
				args = append(args, "--no-build")
			}
			var flags []string
			if !tc.writable {
				flags = append(flags, "LAKE_ARTIFACT_CACHE=")
			}
			before := c.fake.executeCount.Load()
			c.probeUnavailable.Store(tc.unavailable)
			defer c.probeUnavailable.Store(false)
			if tc.service {
				archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, flags, args...), "local-cache", nil)
			} else {
				archiveBridgeCommand(t, c, root, false, nil, "build", "--no-build", "+P")
			}
			if n := c.fake.executeCount.Load() - before; (n > 0) != tc.unavailable {
				t.Fatalf("archive restore issued %d Execute calls; want worker probe only when exercising unavailability", n)
			}
			integrityEqual(t, filepath.Join(root, archiveBridgeOlean), good)
			integrityEqual(t, filepath.Join(root, ".lake/build/lib/lean/P.ilean"), ilean)
			integrityEqual(t, filepath.Join(root, ".lake/build/ir/P.c"), cSource)
			trace := filepath.Join(root, archiveBridgeTrace)
			if tc.service {
				data := integrityRead(t, trace)
				var marked map[string]any
				integrityOK(t, json.Unmarshal(data, &marked))
				if marked["fromArchive"] != true {
					t.Fatalf("%s: archive trace is not marked", trace)
				}
				delete(marked, "fromArchive")
				if !reflect.DeepEqual(marked, plain) {
					t.Fatalf("%s: archive mark changed other trace fields: got %s, want %s", trace, data, plainBytes)
				}
			} else {
				integrityEqual(t, trace, plainBytes)
			}
			entry := archiveBridgeObject(t, mapping)
			if _, found := entry["remote"]; found {
				t.Fatal("archive unpack fabricated a service record in the cache mapping")
			}
			if tc.writable {
				if files := integrityFiles(t, artifacts, ".olean"); len(files) != 1 {
					t.Fatalf("writable cache did not store the loose output: %v", files)
				} else {
					integrityEqual(t, files[0], good)
				}
				mark, found := entry["fromArchive"]
				if found != tc.service || (found && string(mark) != "true") {
					t.Fatalf("writable cache archive marker = %s (present: %t), service = %t", mark, found, tc.service)
				}
			} else {
				integrityEqual(t, mapping, archiveMapping)
				assertArchiveOnly()
			}

			c.probeUnavailable.Store(false)
			if tc.service && !tc.unavailable {
				fresh := archiveBridgeTree(t)
				archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, flags), "cached", &seed)
				if tc.writable {
					archiveBridgeSameRecord(t, mapping, filepath.Join(fresh, archiveBridgeTrace))
				}
			}
			if tc.service && tc.writable {
				archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "cached", &seed)
				archiveBridgeSameRecord(t, mapping, trace)
				if _, found := archiveBridgeObject(t, mapping)["fromArchive"]; found {
					t.Fatal("service result did not replace the marked cache mapping")
				}
			}
			if n := c.compiles.Load(); n != 1 {
				t.Fatalf("archive transitions compiled P again: %d worker compiles", n)
			}
		})
	}
}
