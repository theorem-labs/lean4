package fixtureloopback

import (
	"io/fs"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"testing"
)

func TestServicePartialCacheInsertion(t *testing.T) {
	c := startCachePolicyCase(t)
	preload := filepath.Join(t.TempDir(), "no-hard-link.so")
	cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, "../tests/cacheInsertPartial/NoHardLink.c")
	if out, err := cc.CombinedOutput(); err != nil {
		t.Fatalf("build existing hard-link fault control: %v\n%s", err, out)
	}
	source := map[string]string{"P.lean": "def p : Nat := 7\n"}
	control := func() ([]string, string) {
		log := filepath.Join(t.TempDir(), "links.log")
		return []string{"LD_PRELOAD=" + preload, "LAKE_TEST_FAIL_LINK=" + filepath.Join(c.cache, "artifacts") + "/", "LAKE_TEST_LINK_LOG=" + log}, log
	}
	checkFault := func(t *testing.T, log, out string) {
		t.Helper()
		data, err := os.ReadFile(log)
		if err != nil || strings.Count(strings.TrimSpace(string(data)), "\n") != 0 ||
			len(data) == 0 || !strings.Contains(out, ": not cached") {
			t.Fatalf("expected one failed hard link, got %q (%v)\n%s", data, err, out)
		}
	}
	scan := func(t *testing.T, dir string, predicate func(string) bool) (matches []string) {
		t.Helper()
		err := filepath.WalkDir(dir, func(path string, info fs.DirEntry, err error) error {
			if err != nil {
				return err
			}
			if !info.IsDir() && predicate(path) {
				matches = append(matches, path)
			}
			return nil
		})
		if err != nil && !os.IsNotExist(err) {
			t.Fatal(err)
		}
		return matches
	}
	t.Run("service-output", func(t *testing.T) {
		root := writeCacheTestTree(t, "partial", source)
		env, log := control()
		out, err := c.run(t, root, true, env, "build", "-v", "+P")
		if err != nil {
			t.Fatalf("build rejected a valid service output when cache insertion was skipped: %v\n%s", err, out)
		}
		checkFault(t, log, out)
		data, err := os.ReadFile(filepath.Join(root, ".lake", "build", "lib", "lean", "P.olean"))
		if err != nil || len(data) == 0 {
			t.Fatalf("local result missing: %v", err)
		}
		if artifacts := scan(t, filepath.Join(c.cache, "artifacts"), func(string) bool { return true }); len(artifacts) != 0 {
			t.Fatalf("unverified artifacts: %v", artifacts)
		}
		if maps := scan(t, filepath.Join(c.cache, "outputs"), func(path string) bool { return filepath.Ext(path) == ".json" }); len(maps) != 0 {
			t.Fatalf("mappings for unavailable artifacts: %v", maps)
		}
	})
	t.Run("archive-only", func(t *testing.T) {
		c.cache = filepath.Join(t.TempDir(), "archive-cache")
		seed := writeCacheTestTree(t, "partial", source)
		manifest := filepath.Join(t.TempDir(), "outputs.jsonl")
		// The service made the archive: a service build restores no output of an ordinary build. The decision is off,
		// so that the archive supplies P and not the seed's store entry
		usageSetControl(t, c.cache, false, 1)
		for _, args := range [][]string{{"build", "P", "-o", manifest}, {"cache", "add", manifest}} {
			if out, err := c.run(t, seed, args[0] == "build", nil, args...); err != nil {
				t.Fatalf("seeding an archive %q: %v\n%s", args, err, out)
			}
		}
		for _, file := range scan(t, filepath.Join(c.cache, "artifacts"), func(p string) bool { return filepath.Ext(p) != ".ltar" }) {
			if err := os.Remove(file); err != nil {
				t.Fatal(err)
			}
		}
		maps := scan(t, filepath.Join(c.cache, "outputs"), func(path string) bool { return filepath.Ext(path) == ".json" })
		if len(maps) != 1 {
			t.Fatalf("expected one archive-only mapping, got %v", maps)
		}
		before, err := os.ReadFile(maps[0])
		if err != nil {
			t.Fatal(err)
		}
		root := writeCacheTestTree(t, "partial", source)
		c.probeUnavailable.Store(true)
		executed := c.compiles.Load()
		env, log := control()
		out, err := c.run(t, root, true, env, "build", "-v", "+P")
		if err != nil {
			t.Fatalf("an archive-only hit failed while cache insertion was skipped: %v\n%s", err, out)
		}
		checkFault(t, log, out)
		after, err := os.ReadFile(maps[0])
		if err != nil || string(after) != string(before) {
			t.Fatalf("archive mapping changed: %v", err)
		}
		if artifacts := scan(t, filepath.Join(c.cache, "artifacts"), func(string) bool { return true }); len(artifacts) != 1 || filepath.Ext(artifacts[0]) != ".ltar" {
			t.Fatalf("archive-only cache changed: %v", artifacts)
		}
		for _, name := range []string{"lib/lean/P.olean", "lib/lean/P.ilean", "ir/P.c"} {
			expected, err := os.ReadFile(filepath.Join(seed, ".lake", "build", name))
			if err != nil {
				t.Fatal(err)
			}
			actual, err := os.ReadFile(filepath.Join(root, ".lake", "build", name))
			if err != nil || string(expected) != string(actual) {
				t.Fatalf("restored %s changed: %v", name, err)
			}
		}
		if c.compiles.Load() != executed {
			t.Fatal("archive-only hit sent a service compile")
		}
	})
}

func TestCacheRestoreTreatsVanishedEntryAsMiss(t *testing.T) {
	preload := filepath.Join(t.TempDir(), "disappearing-cache-entry.so")
	cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, "../tests/cacheInsertPartial/NoHardLink.c")
	if out, err := cc.CombinedOutput(); err != nil {
		t.Fatalf("build the restore race control: %v\n%s", err, out)
	}
	for _, tc := range []struct {
		name             string
		service, corrupt bool
	}{
		{"service-module", true, false},
		{"ordinary-artifact", false, false},
		{"service-other-error", true, true},
		{"artifact-other-error", false, true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			var newTree func() string
			target, rel := "+P", filepath.Join(integrityBuildDir, integrityOlean.file)
			if tc.service {
				newTree = func() string { return integrityTree(t) }
			} else {
				target, rel = "out", filepath.Join(integrityBuildDir, "out.txt")
				newTree = func() string {
					root := t.TempDir()
					integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.lean"),
						integrityRead(t, "../tests/cacheInsertPartial/lakefile.lean"), 0644))
					integrityOK(t, os.WriteFile(filepath.Join(root, "input.txt"), []byte("cache restore race\n"), 0644))
					return root
				}
			}
			if tc.service && !tc.corrupt {
				// With the decision on, the seed's store entry keeps P, and nothing is sent
				usageSetControl(t, c.cache, false, 1)
			}
			seed := newTree()
			if out, err := c.run(t, seed, tc.service, nil, "build", target); err != nil {
				t.Fatalf("seed the cache: %v\n%s", err, out)
			}
			seedFile := filepath.Join(seed, rel)
			want := integrityRead(t, seedFile)
			entry := filepath.Join(c.cache, "artifacts", strings.TrimSpace(string(integrityRead(t, seedFile+".hash"))))
			if tc.service {
				entry += ".olean"
			} else {
				entry += ".art"
			}
			integrityEqual(t, entry, want)
			// Without the usage store, whose entry of the seed would keep P after the miss
			integrityOK(t, os.RemoveAll(usageStore(c.cache)))
			reader := newTree()
			dest := filepath.Join(reader, rel)
			integrityAbsent(t, dest)
			log := filepath.Join(t.TempDir(), "restore-link.log")
			args := []string{"LD_PRELOAD=" + preload, "LAKE_TEST_RESTORE_SOURCE=" + entry,
				"LAKE_TEST_RESTORE_DEST=" + dest, "LAKE_TEST_LINK_LOG=" + log, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			if tc.corrupt {
				args = append(args, "LAKE_TEST_RESTORE_AS_DIR=1")
			}
			out, err := c.run(t, reader, tc.service, args, "build", "-v", target)
			integrityEqual(t, log, []byte(entry+"\n"))
			if tc.corrupt {
				if err == nil || !strings.Contains(out, "illegal operation on a directory") {
					t.Fatalf("expected the directory read error to fail the build: %v\n%s", err, out)
				}
				integrityAbsent(t, dest)
				return
			}
			if err != nil {
				t.Fatalf("a cache entry that vanished during the restore failed the build: %v\n%s", err, out)
			}
			if tc.service && c.compiles.Load() != 2 {
				t.Fatalf("the missing local entry did not return to the service: compiles=%d\n%s", c.compiles.Load(), out)
			}
			integrityEqual(t, dest, want)
			integrityEqual(t, entry, want)
		})
	}
}
