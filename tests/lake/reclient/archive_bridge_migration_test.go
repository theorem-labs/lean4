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

// archiveBridgeUnpack extracts a module's archive as Lake does (`Module.unpackLtar` in Lake/Build/Module.lean).
func archiveBridgeUnpack(t *testing.T, c *cachePolicyCase, archive, depHash, libDir, irDir string) {
	t.Helper()
	input, err := json.Marshal([]map[string]string{{"file": archive, "hash": depHash}})
	integrityOK(t, err)
	cmd := exec.CommandContext(t.Context(), filepath.Join(filepath.Dir(c.lean), "leantar"), "-C", libDir, "-C", irDir, "-x", "-j", "-")
	cmd.Stdin = strings.NewReader(string(input))
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("direct archive extraction: %v\n%s", err, out)
	}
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

func TestServiceReplaysTraceWithoutItsModuleMapping(t *testing.T) {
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

	// The trace still holds the service's record: P is replayed from it, which writes no mapping.
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "local-cache", &seed)
	integrityEqual(t, artifact, good)
	integrityAbsent(t, mapping)
	// Without the usage store, whose entry would keep P, the next tree asks the service, which compiles nothing; that
	// result writes the mapping, and a third tree uses it.
	for _, want := range []string{"cached", "local-cache"} {
		integrityOK(t, os.RemoveAll(usageStore(c.cache)))
		fresh := archiveBridgeTree(t)
		archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), want, &seed)
		integrityEqual(t, filepath.Join(fresh, archiveBridgeOlean), good)
		archiveBridgeSameRecord(t, mapping, filepath.Join(fresh, archiveBridgeTrace))
		archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "stamp", &seed)
	}
	if n := c.compiles.Load(); n != 1 {
		t.Fatalf("a missing mapping compiled P again: %d worker compiles", n)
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

// An ordinary build's outputs are out of date for a service build, whose key also holds Lake's launcher and the runtime of
// the workers (task 4.21). So the service compiles P, from the checkout and from the cache alike, and P replays only that.
func TestServiceReplaysOrdinaryModuleWithoutServiceRecord(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1) // Only the keys are under test, so no build may keep the other checkout's P.
	traffic := observeSession(c, nil)
	root, reader := archiveBridgeTree(t), archiveBridgeTree(t)
	archiveBridgeCommand(t, c, root, false, nil, "build", "+P")
	good := integrityRead(t, filepath.Join(root, archiveBridgeOlean))
	mapping, _ := archiveBridgeMapping(t, c, root)
	ordinary := integrityRead(t, mapping)
	seed := archiveBridgeBuild(t, c, reader, []string{"LAKE_ARTIFACT_CACHE="})
	archiveBridgeCheckRow(t, seed, "executed", nil)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "cached", &seed)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, nil), "stamp", &seed)
	fresh := archiveBridgeTree(t)
	archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, nil), "local-cache", &seed)
	for _, tree := range []string{root, reader, fresh} {
		integrityEqual(t, filepath.Join(tree, archiveBridgeOlean), good)
	}
	integrityEqual(t, mapping, ordinary)
	if compiles := traffic.requests("P"); len(compiles) != 1 {
		t.Fatalf("the service got %d compiles of P, want one", len(compiles))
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
	flags := []string{"LAKE_REMOTE_EXEC_LOG=" + log}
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
	const checkoutQTrace = ".lake/build/lib/lean/P.qtrace"
	// A compile stores its question trace only under LAKE_USAGE_FULL_TRACE=1. With it, the archive below must leave it out.
	if seedQTrace := filepath.Join(seedRoot, checkoutQTrace); os.Getenv("LAKE_USAGE_FULL_TRACE") != "1" {
		integrityAbsent(t, seedQTrace)
	} else if len(integrityRead(t, seedQTrace)) == 0 {
		t.Fatal("seed compile wrote an empty question trace")
	}
	_, depHash := archiveBridgeMapping(t, c, seedRoot)
	pins := filepath.Join(c.cache, "runtime-pins")
	if files := integrityFiles(t, pins, ".json"); len(files) != 1 {
		t.Fatalf("the seed recorded %d pins of the workers' runtime, want one: %v", len(files), files)
	}
	stage := t.TempDir()
	archiveBridgeCommand(t, c, seedRoot, false, nil, "cache", "stage", mappings, stage)
	archives := integrityFiles(t, stage, ".ltar")
	if len(archives) != 1 {
		t.Fatalf("want one staged archive for P, got %v", archives)
	}
	direct, ir := t.TempDir(), t.TempDir()
	leantar := filepath.Join(filepath.Dir(c.lean), "leantar")
	archiveBridgeUnpack(t, c, archives[0], depHash, direct, ir)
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
	var archiveOutputs struct {
		QTraceSHA string `json:"qts"`
	}
	integrityOK(t, json.Unmarshal(archiveBridgeObject(t, plainPath)["outputs"], &archiveOutputs))
	// No question trace leaves the tree that wrote it: the archive holds the contribution record alone.
	if qts := archiveOutputs.QTraceSHA; qts != "" {
		t.Fatalf("archive names question-trace SHA-256 %q", qts)
	}
	integrityAbsent(t, filepath.Join(direct, "P.qtrace"))
	contrib := integrityRead(t, filepath.Join(direct, "P.qcontrib"))
	if len(contrib) == 0 {
		t.Fatal("the archive's contribution record is empty")
	}
	// A restore adds these fields to the archive's trace, and changes none of its own.
	requireRestored := func(t *testing.T, trace string, plain map[string]any, added map[string]any) {
		t.Helper()
		data := integrityRead(t, trace)
		var restored map[string]any
		integrityOK(t, json.Unmarshal(data, &restored))
		for key, want := range added {
			if !reflect.DeepEqual(restored[key], want) {
				t.Fatalf("%s: restored trace has %s = %v, want %v", trace, key, restored[key], want)
			}
			delete(restored, key)
		}
		if !reflect.DeepEqual(restored, plain) {
			t.Fatalf("%s: the restore changed other trace fields: got %s, want %v", trace, data, plain)
		}
	}
	committed := map[string]any{"restored": true}

	for _, tc := range []struct {
		name                  string
		writable, unavailable bool
	}{
		{"read-only-no-build", false, false},
		{"writable-no-build", true, false},
		{"read-only-unavailable", false, true},
		{"writable-unavailable", true, true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c.cache = filepath.Join(t.TempDir(), "cache")
			root := archiveBridgeTree(t)
			archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
			// A build that sends no request, or gets no answer, keys P under the runtime that its cache recorded last.
			integrityOK(t, os.CopyFS(filepath.Join(c.cache, "runtime-pins"), os.DirFS(pins)))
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
			integrityAbsent(t, filepath.Join(root, checkoutQTrace))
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
			archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, root, flags, args...), "local-cache", nil)
			if n := c.fake.executeCount.Load() - before; (n > 0) != tc.unavailable {
				t.Fatalf("archive restore issued %d Execute calls; want worker probe only when exercising unavailability", n)
			}
			integrityEqual(t, filepath.Join(root, archiveBridgeOlean), good)
			integrityEqual(t, filepath.Join(root, ".lake/build/lib/lean/P.ilean"), ilean)
			integrityEqual(t, filepath.Join(root, ".lake/build/ir/P.c"), cSource)
			integrityAbsent(t, filepath.Join(root, checkoutQTrace))
			trace := filepath.Join(root, archiveBridgeTrace)
			requireRestored(t, trace, plain, map[string]any{"fromArchive": true, "commit": committed})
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
				if mark := entry["fromArchive"]; string(mark) != "true" {
					t.Fatalf("writable cache archive marker = %q, want true", mark)
				}
			} else {
				integrityEqual(t, mapping, archiveMapping)
				assertArchiveOnly()
			}

			c.probeUnavailable.Store(false)
			if !tc.unavailable {
				fresh := archiveBridgeTree(t)
				archiveBridgeCheckRow(t, archiveBridgeBuild(t, c, fresh, flags), "cached", &seed)
				if tc.writable {
					archiveBridgeSameRecord(t, mapping, filepath.Join(fresh, archiveBridgeTrace))
				}
			}
			if tc.writable {
				// Exercise service promotion of the restored output without a usage keep intercepting it.
				usageSetControl(t, c.cache, false, 1)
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

	// An ordinary build that may not compile takes nothing of the service's archive, and restores an ordinary one.
	t.Run("ordinary-no-build", func(t *testing.T) {
		c.cache = filepath.Join(t.TempDir(), "cache")
		root := archiveBridgeTree(t)
		archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
		cached := []string{filepath.Join(c.cache, "artifacts"), filepath.Join(c.cache, "outputs")}
		before := snapshotFiles(t, cached...)
		out, err := c.run(t, root, false, nil, "build", "--no-build", "+P")
		nativeRouteExit(t, out, err, 3)
		integrityAbsent(t, filepath.Join(root, archiveBridgeOlean))
		if after := snapshotFiles(t, cached...); len(before) == 0 || !reflect.DeepEqual(before, after) {
			t.Fatalf("the refused restore changed the archive-only cache: before %v, after %v", before, after)
		}

		c.cache = filepath.Join(t.TempDir(), "ordinary-seed")
		seedRoot, mappings, stage := archiveBridgeTree(t), filepath.Join(t.TempDir(), "outputs.jsonl"), t.TempDir()
		archiveBridgeCommand(t, c, seedRoot, false, nil, "build", "+P", "-o", mappings)
		_, depHash := archiveBridgeMapping(t, c, seedRoot)
		archiveBridgeCommand(t, c, seedRoot, false, nil, "cache", "stage", mappings, stage)
		archives := integrityFiles(t, stage, ".ltar")
		if len(archives) != 1 {
			t.Fatalf("want one staged ordinary archive for P, got %v", archives)
		}
		lib := t.TempDir()
		archiveBridgeUnpack(t, c, archives[0], depHash, lib, t.TempDir())
		var plain map[string]any
		integrityOK(t, json.Unmarshal(integrityRead(t, filepath.Join(lib, "P.trace")), &plain))
		c.cache = filepath.Join(t.TempDir(), "cache")
		root = archiveBridgeTree(t)
		archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
		archiveBridgeCommand(t, c, root, false, nil, "build", "--no-build", "+P")
		for _, file := range []string{archiveBridgeOlean, ".lake/build/lib/lean/P.ilean", ".lake/build/ir/P.c"} {
			integrityEqual(t, filepath.Join(root, file), integrityRead(t, filepath.Join(seedRoot, file)))
		}
		requireRestored(t, filepath.Join(root, archiveBridgeTrace), plain, map[string]any{"commit": committed})
		entry := archiveBridgeObject(t, filepath.Join(c.cache, "outputs", archiveBridgePackage, depHash+".json"))
		for _, key := range []string{"remote", "fromArchive"} {
			if _, found := entry[key]; found {
				t.Fatalf("the ordinary restore put %q in the cache mapping", key)
			}
		}
		if files := integrityFiles(t, filepath.Join(c.cache, "artifacts"), ".olean"); len(files) != 1 {
			t.Fatalf("writable cache did not store the loose output: %v", files)
		}
	})

	// The archive was staged from a service build, whose key binds the runtime that compiled it and Lake's launcher; an
	// ordinary build keys under its own runtime, so it restores nothing of the archive and compiles P itself, leaving the
	// archive-only cache as it was (task 4.21: one tree never mixes the two; an accepted loss of remote reuse)
	t.Run("local-question-trace-write-refusal", func(t *testing.T) {
		c.cache = filepath.Join(t.TempDir(), "cache")
		root := archiveBridgeTree(t)
		archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
		name := filepath.Base(archives[0])
		archive := filepath.Join(c.cache, "artifacts", name)
		mapping := filepath.Join(c.cache, "outputs", archiveBridgePackage, depHash+".json")
		archiveInfo := integrityStat(t, archive)
		archiveBytes := integrityRead(t, archives[0])
		mappingBytes := integrityRead(t, mapping)
		before, beforeExec := c.compiles.Load(), c.fake.executeCount.Load()
		out, err := c.run(t, root, false, nil, "build", "-v", "+P")
		if err != nil || strings.Contains(out, "archived question trace") || !strings.Contains(out, "Built P") {
			t.Fatalf("want an ordinary compile of P that takes nothing of the service archive: %v\n%s", err, out)
		}
		if !os.SameFile(archiveInfo, integrityStat(t, archive)) {
			t.Fatal("the ordinary build replaced the service archive")
		}
		integrityEqual(t, archive, archiveBytes)
		integrityEqual(t, mapping, mappingBytes)
		if c.compiles.Load() != before || c.fake.executeCount.Load() != beforeExec {
			t.Fatal("the ordinary build sent work to the compiler service")
		}
	})

	t.Run("corrupt-archived-contribution-record", func(t *testing.T) {
		mutated := append([]byte(nil), contrib...)
		mutated[len(mutated)-1] ^= 1
		integrityOK(t, os.WriteFile(filepath.Join(direct, "P.qcontrib"), mutated, 0644))
		badStage := t.TempDir()
		badArchive := filepath.Join(badStage, "mutated.ltar")
		packArgs := []string{"-s", "-C", direct, "-C", ir, badArchive, "P.trace",
			"-i", "0", "P.olean", "-i", "0", "P.ilean", "-i", "1", "P.c"}
		if _, err := os.Stat(filepath.Join(ir, "P.bc")); err == nil {
			packArgs = append(packArgs, "-i", "1", "P.bc")
		} else if !os.IsNotExist(err) {
			t.Fatal(err)
		}
		packArgs = append(packArgs, "-i", "0", "P.reads.json", "-i", "0", "P.qcontrib")
		if out, err := exec.CommandContext(t.Context(), leantar, packArgs...).CombinedOutput(); err != nil {
			t.Fatalf("repack archive with one changed byte of the contribution record: %v\n%s", err, out)
		}
		badLib, badIR := t.TempDir(), t.TempDir()
		archiveBridgeUnpack(t, c, badArchive, depHash, badLib, badIR)
		var repackedTrace map[string]any
		integrityOK(t, json.Unmarshal(integrityRead(t, filepath.Join(badLib, "P.trace")), &repackedTrace))
		if !reflect.DeepEqual(repackedTrace, plain) {
			t.Fatal("repacking changed the archive trace")
		}
		integrityEqual(t, filepath.Join(badLib, "P.qcontrib"), mutated)
		integrityEqual(t, filepath.Join(badLib, "P.olean"), good)

		// Cache unstage checks the new outer content hash before publishing this mapping.
		hashScript := filepath.Join(t.TempDir(), "ArchiveHash.lean")
		integrityOK(t, os.WriteFile(hashScript, []byte(`import Lake.Build.Trace
def main (args : List String) : IO Unit := do
  let [file] := args | throw (IO.userError "expected one archive")
  IO.println (← Lake.computeFileHash ⟨file⟩).hex
`), 0644))
		out, err := exec.CommandContext(t.Context(), c.lean, "--run", hashScript, badArchive).CombinedOutput()
		if err != nil {
			t.Fatalf("hash the repacked archive: %v\n%s", err, out)
		}
		hash := strings.TrimSpace(string(out))
		if len(hash) != 16 || strings.Trim(hash, "0123456789abcdef") != "" {
			t.Fatalf("invalid archive hash %q", hash)
		}
		name := hash + ".ltar"
		if name == filepath.Base(archives[0]) {
			t.Fatal("mutated archive kept the original content name")
		}
		integrityOK(t, os.Rename(badArchive, filepath.Join(badStage, name)))
		line, err := json.Marshal([2]string{depHash, name})
		integrityOK(t, err)
		header, rest, ok := strings.Cut(string(integrityRead(t, filepath.Join(stage, "outputs.jsonl"))), "\n")
		if !ok || !json.Valid([]byte(header)) || strings.TrimSpace(rest) == "" {
			t.Fatal("the valid staging manifest has no schema header or mapping")
		}
		integrityOK(t, os.WriteFile(filepath.Join(badStage, "outputs.jsonl"), []byte(header+"\n"+string(line)+"\n"), 0644))

		c.cache = filepath.Join(t.TempDir(), "cache")
		root := archiveBridgeTree(t)
		archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", badStage)
		mapping := filepath.Join(c.cache, "outputs", archiveBridgePackage, depHash+".json")
		var stagedName string
		integrityOK(t, json.Unmarshal(archiveBridgeObject(t, mapping)["data"], &stagedName))
		if stagedName != name {
			t.Fatalf("mutated mapping names %q, want %q", stagedName, name)
		}
		before, beforeExec := c.compiles.Load(), c.fake.executeCount.Load()
		// The mapping is under the service build's key, which binds the runtime that compiled it and Lake's launcher; an
		// ordinary `--no-build` build keys under its own runtime, finds no archive there, and stops out of date before any
		// archived record is read (task 4.21: an accepted loss of remote reuse)
		buildOut, buildErr := c.run(t, root, false, nil, "build", "-v", "--no-build", "+P")
		nativeRouteExit(t, buildOut, buildErr, 3)
		if !strings.Contains(buildOut, "out-of-date") || strings.Contains(buildOut, "archived question trace") {
			t.Fatalf("want an out-of-date stop that reads nothing of the service archive:\n%s", buildOut)
		}
		for _, path := range []string{archiveBridgeOlean, archiveBridgeTrace, checkoutQTrace} {
			integrityAbsent(t, filepath.Join(root, path))
		}
		integrityAbsent(t, filepath.Join(usageStore(c.cache), "cas", digest.NewFromBlob(mutated).Hash))
		if c.compiles.Load() != before || c.fake.executeCount.Load() != beforeExec {
			t.Fatal("rejecting the corrupt archive sent work to the compiler service")
		}
	})
}
