package fixtureloopback

import (
	"encoding/json"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"testing"
)

func buildArchiveRestoreRacePreload(t *testing.T) string {
	t.Helper()
	preload := filepath.Join(t.TempDir(), "archive-restore-race.so")
	cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, "../tests/cacheInsertPartial/NoHardLink.c")
	if out, err := cc.CombinedOutput(); err != nil {
		t.Fatalf("build the restore race control: %v\n%s", err, out)
	}
	return preload
}

func TestOptionalArchiveRestoreRacePreservesCurrentCheckout(t *testing.T) {
	preload := buildArchiveRestoreRacePreload(t)

	for _, tc := range []struct {
		name  string
		asDir bool
	}{
		{"vanished", false},
		{"directory-error", true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := integrityTree(t)
			build := filepath.Join(root, integrityBuildDir)
			if out, err := c.run(t, root, false, nil, "build", "+P:ltar"); err != nil {
				t.Fatalf("seed the module and its archive: %v\n%s", err, out)
			}
			archive := filepath.Join(build, "ir", "P.ltar")
			wantArchive := integrityRead(t, archive)
			name := strings.TrimSpace(string(integrityRead(t, archive+".hash"))) + ".ltar"
			entry := filepath.Join(c.cache, "artifacts", name)
			integrityEqual(t, entry, wantArchive)

			// A normal compile trace doesn't name the separately packed archive.
			// Add its real cache descriptor: Lake resolves the current trace before
			// the input-to-output mapping. Keep its input hash and required outputs.
			trace := filepath.Join(build, integrityOlean.trace)
			var saved map[string]json.RawMessage
			integrityOK(t, json.Unmarshal(integrityRead(t, trace), &saved))
			var outputs map[string]json.RawMessage
			integrityOK(t, json.Unmarshal(saved["outputs"], &outputs))
			descr, err := json.Marshal(name)
			integrityOK(t, err)
			outputs["l"] = descr
			saved["outputs"], err = json.Marshal(outputs)
			integrityOK(t, err)
			wantTrace, err := json.Marshal(saved)
			integrityOK(t, err)
			integrityOK(t, os.WriteFile(trace, wantTrace, integrityStat(t, trace).Mode().Perm()))
			// Hold the trace open so a replacement cannot reuse its inode.
			originalTrace, err := os.Open(trace)
			integrityOK(t, err)
			defer originalTrace.Close()
			traceInfo, err := originalTrace.Stat()
			integrityOK(t, err)
			assertTraceUnchanged := func() {
				t.Helper()
				integrityEqual(t, trace, wantTrace)
				if !os.SameFile(traceInfo, integrityStat(t, trace)) {
					t.Fatal("Lake replaced the current module trace")
				}
			}

			paths := []string{integrityOlean.file, "lib/lean/P.ilean", "ir/P.c"}
			if outputs["b"] != nil {
				paths = append(paths, "ir/P.bc")
			}
			wantOutputs := make([][]byte, len(paths))
			for i, path := range paths {
				wantOutputs[i] = integrityRead(t, filepath.Join(build, path))
			}

			// A missing checkout archive prevents the stamp fast path even though
			// the trace is current. With no injected fault, Lake restores only it.
			args := []string{"build", "-v", "--no-build", "+P"}
			integrityOK(t, os.Remove(archive))
			if out, err := c.run(t, root, false, nil, args...); err != nil {
				t.Fatalf("restore the intact cached archive without building: %v\n%s", err, out)
			}
			integrityEqual(t, archive, wantArchive)
			assertTraceUnchanged()
			integrityOK(t, os.Remove(archive))

			marker := filepath.Join(t.TempDir(), "restore-link.log")
			env := []string{"LD_PRELOAD=" + preload, "LAKE_TEST_RESTORE_SOURCE=" + entry,
				"LAKE_TEST_RESTORE_DEST=" + archive, "LAKE_TEST_LINK_LOG=" + marker}
			if tc.asDir {
				env = append(env, "LAKE_TEST_RESTORE_AS_DIR=1")
			}
			out, err := c.run(t, root, false, env, args...)
			if got, readErr := os.ReadFile(marker); readErr != nil || string(got) != entry+"\n" {
				t.Fatalf("fault did not unlink %s while linking it to %s: %q (%v)\n%s", entry, archive, got, readErr, out)
			}
			if tc.asDir {
				if err == nil || !strings.Contains(out, "illegal operation on a directory") {
					t.Errorf("expected a directory read error, got %v\n%s", err, out)
				}
				if !integrityStat(t, entry).IsDir() {
					t.Error("fault did not replace the cache entry with a directory")
				}
			} else {
				if err != nil {
					t.Errorf("the optional archive race made the current module need a build: %v\n%s", err, out)
				}
				integrityAbsent(t, entry)
			}
			integrityAbsent(t, archive)
			assertTraceUnchanged()
			for i, path := range paths {
				integrityEqual(t, filepath.Join(build, path), wantOutputs[i])
			}
		})
	}
}

func TestArchiveOnlyRestoreRaceKeepsUnpackedOutputs(t *testing.T) {
	preload := buildArchiveRestoreRacePreload(t)
	c := startCachePolicyCase(t)
	seed := archiveBridgeTree(t)
	mappings := filepath.Join(t.TempDir(), "outputs.jsonl")
	// The restores below are ordinary builds, which find only what an ordinary build made
	archiveBridgeCommand(t, c, seed, false, nil, "build", "+P", "-o", mappings)
	_, depHash := archiveBridgeMapping(t, c, seed)
	stage := t.TempDir()
	archiveBridgeCommand(t, c, seed, false, nil, "cache", "stage", mappings, stage)
	archives := integrityFiles(t, stage, ".ltar")
	if len(archives) != 1 {
		t.Fatalf("want one staged archive, got %v", archives)
	}

	unstage := func(t *testing.T) (root, entry, archive string) {
		t.Helper()
		c.cache = filepath.Join(t.TempDir(), "cache")
		root = archiveBridgeTree(t)
		archiveBridgeCommand(t, c, root, false, nil, "cache", "unstage", stage)
		artifacts := filepath.Join(c.cache, "artifacts")
		name := filepath.Base(archives[0])
		entries, err := os.ReadDir(artifacts)
		integrityOK(t, err)
		if len(entries) != 1 || entries[0].Name() != name {
			t.Fatalf("want an archive-only cache with %s, got %v", name, entries)
		}
		entry = filepath.Join(artifacts, name)
		integrityEqual(t, entry, integrityRead(t, archives[0]))
		archive = filepath.Join(root, integrityBuildDir, "ir", "P.ltar")
		integrityAbsent(t, archive)
		integrityAbsent(t, filepath.Join(root, archiveBridgeOlean))
		integrityAbsent(t, filepath.Join(root, archiveBridgeTrace))
		return root, entry, archive
	}

	args := []string{"build", "-v", "--no-build", "+P"}
	control, _, controlArchive := unstage(t)
	archiveBridgeCommand(t, c, control, false, nil, args...)
	integrityEqual(t, controlArchive, integrityRead(t, archives[0]))
	_, controlHash := archiveBridgeMapping(t, c, control)
	if controlHash != depHash {
		t.Fatalf("healthy unpack recorded input %s, want %s", controlHash, depHash)
	}
	wantTrace := integrityRead(t, filepath.Join(control, archiveBridgeTrace))

	// No loose entries exist when Lake unpacks. The hook matches only the link
	// into the checkout, after unpack, not the earlier cache witness link.
	root, entry, archive := unstage(t)
	marker := filepath.Join(t.TempDir(), "restore-link.log")
	env := []string{"LD_PRELOAD=" + preload, "LAKE_TEST_RESTORE_SOURCE=" + entry,
		"LAKE_TEST_RESTORE_DEST=" + archive, "LAKE_TEST_LINK_LOG=" + marker}
	before := c.fake.executeCount.Load()
	out, err := c.run(t, root, false, env, args...)
	if got, readErr := os.ReadFile(marker); readErr != nil || string(got) != entry+"\n" {
		t.Fatalf("fault did not unlink %s while linking it to %s: %q (%v)\n%s", entry, archive, got, readErr, out)
	}
	if err != nil {
		t.Fatalf("losing the archive after unpack made the module need a build: %v\n%s", err, out)
	}
	if c.fake.executeCount.Load() != before {
		t.Fatal("archive restore sent work to the compiler service")
	}
	integrityAbsent(t, entry)
	integrityAbsent(t, archive)
	integrityEqual(t, filepath.Join(root, archiveBridgeTrace), wantTrace)
	for _, path := range []string{archiveBridgeOlean, ".lake/build/lib/lean/P.ilean", ".lake/build/ir/P.c"} {
		integrityEqual(t, filepath.Join(root, path), integrityRead(t, filepath.Join(seed, path)))
	}
}
