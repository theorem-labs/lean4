package fixtureloopback

import (
	"bytes"
	"crypto/sha256"
	"encoding/json"
	"fmt"
	"io/fs"
	"os"
	"os/exec"
	"path/filepath"
	"regexp"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

const integrityBuildDir = ".lake/build/"

type integrityOutput struct {
	file, trace, ext, target string
}

var integrityOlean = integrityOutput{"lib/lean/P.olean", "lib/lean/P.trace", "olean", "+P"}
var integrityObject = integrityOutput{"ir/P.c.o.export", "ir/P.c.o.export.trace", "o", "+P:o.export"}

func integrityRead(t *testing.T, path string) []byte {
	t.Helper()
	b, err := os.ReadFile(path)
	if err != nil {
		t.Fatal(err)
	}
	return b
}

func integrityStat(t *testing.T, path string) os.FileInfo {
	t.Helper()
	info, err := os.Stat(path)
	if err != nil {
		t.Fatal(err)
	}
	return info
}

func integrityOK(t *testing.T, err error) {
	t.Helper()
	if err != nil {
		t.Fatal(err)
	}
}

func integrityAbsent(t *testing.T, file string) {
	t.Helper()
	if _, err := os.Lstat(file); !os.IsNotExist(err) {
		t.Fatalf("expected %s to be absent, stat error: %v", file, err)
	}
}

func integrityEqual(t *testing.T, path string, want []byte) {
	t.Helper()
	if got := integrityRead(t, path); !bytes.Equal(got, want) {
		t.Fatalf("%s: got %s, want %s", path, digest.NewFromBlob(got), digest.NewFromBlob(want))
	}
}

func integrityFiles(t *testing.T, root, ext string) (files []string) {
	t.Helper()
	err := filepath.WalkDir(root, func(path string, entry fs.DirEntry, err error) error {
		if err != nil {
			return err
		}
		if !entry.IsDir() && filepath.Ext(path) == ext {
			files = append(files, path)
		}
		return nil
	})
	if err != nil && !os.IsNotExist(err) {
		t.Fatal(err)
	}
	return files
}

func integrityBuild(t *testing.T, c *cachePolicyCase, root string, env []string, args ...string) string {
	t.Helper()
	env = append([]string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, env...)
	out, err := c.run(t, root, true, env, append([]string{"build", "-v"}, args...)...)
	if err != nil {
		t.Fatalf("lake build %q: %v\n%s", args, err, out)
	}
	return out
}

func integrityTree(t *testing.T) string {
	t.Helper()
	return writeCacheTestTree(t, "integrity", map[string]string{"P.lean": "def p : Nat := 7\n"})
}

// The expected bytes must already be in the service, not just in the checkout.
func integritySeed(t *testing.T, c *cachePolicyCase, output integrityOutput) (good []byte, name string) {
	t.Helper()
	root := integrityTree(t)
	integrityBuild(t, c, root, nil, output.target)
	file := filepath.Join(root, integrityBuildDir, output.file)
	good = integrityRead(t, file)
	if stored, ok := c.fake.CAS.Get(digest.NewFromBlob(good)); len(good) <= 37 || !ok || !bytes.Equal(stored, good) {
		t.Fatalf("%s is not a nontrivial service output", file)
	}
	name = strings.TrimSpace(string(integrityRead(t, file+".hash"))) + "." + output.ext
	integrityCheckPublication(t, c, root, output, good, name, true)
	return good, name
}

type integrityServiceRecord struct {
	Action  string
	Outputs map[string]struct{ Digest string }
}

func integrityCheckPublication(t *testing.T, c *cachePolicyCase, root string, output integrityOutput, good []byte, name string, success bool) {
	t.Helper()
	file := filepath.Join(root, integrityBuildDir, output.file)
	if success {
		integrityEqual(t, file, good)
	} else if b, err := os.ReadFile(file); err == nil {
		if !bytes.Equal(b, good) {
			t.Fatalf("failed build left unverified bytes in %s", file)
		}
	} else if !os.IsNotExist(err) {
		t.Fatal(err)
	}
	integrityCheckRecords(t, c, root, output, good, name, success)
}

// The part of integrityCheckPublication that reads no build output: the trace, the cache's artifacts and its mappings.
func integrityCheckRecords(t *testing.T, c *cachePolicyCase, root string, output integrityOutput, good []byte, name string, success bool) {
	t.Helper()
	// A trace and a cache mapping use the same artifact descriptors, under
	// different JSON fields. A failed late save can leave a trace of the *good*
	// digest; it must never name the edited bytes.
	descriptor := regexp.MustCompile(`"[[:xdigit:]]{16}\.` + regexp.QuoteMeta(output.ext) + `"`)
	expectedDigest := digest.NewFromBlob(good).String()
	hasOutput := func(path, key string, data []byte) bool {
		t.Helper()
		var value map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(data, &value))
		matches := descriptor.FindAll(value[key], -1)
		if len(matches) == 0 {
			return false
		}
		for _, match := range matches {
			if string(match) != `"`+name+`"` {
				t.Fatalf("%s names %s, not the verified output %s", path, match, name)
			}
		}
		var record integrityServiceRecord
		integrityOK(t, json.Unmarshal(value["remote"], &record))
		if recorded := record.Outputs[output.ext].Digest; record.Action == "" || recorded != expectedDigest {
			t.Fatalf("%s names the service digest %q for %s, want %s (action %q)",
				path, recorded, name, expectedDigest, record.Action)
		}
		return true
	}
	trace := filepath.Join(root, integrityBuildDir, output.trace)
	if b, err := os.ReadFile(trace); err == nil {
		if !hasOutput(trace, "outputs", b) {
			t.Fatalf("%s does not name the verified output: %s", trace, b)
		}
	} else if success || !os.IsNotExist(err) {
		t.Fatal(err)
	}
	for _, entry := range integrityFiles(t, filepath.Join(c.cache, "artifacts"), "."+output.ext) {
		integrityEqual(t, entry, good)
	}
	mapped := false
	for _, mapping := range integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json") {
		if hasOutput(mapping, "data", integrityRead(t, mapping)) {
			mapped = true
			if success {
				integrityEqual(t, filepath.Join(c.cache, "artifacts", name), good)
			}
		}
	}
	if success && !mapped {
		t.Fatalf("no local cache mapping names %s", name)
	}
}

func TestServiceRejectsCorruptOutputBlob(t *testing.T) {
	for _, fault := range []string{"short", "same-size"} {
		t.Run(fault, func(t *testing.T) {
			c := startCachePolicyCase(t)
			var key digest.Digest
			var bad []byte
			var enabled atomic.Bool
			var reads atomic.Int64
			c.fake.CAS.readOverride = func(d digest.Digest) ([]byte, bool) {
				if enabled.Load() && d == key {
					reads.Add(1)
					return bad, true
				}
				return nil, false
			}
			good, name := integritySeed(t, c, integrityOlean)
			key = digest.NewFromBlob(good)
			bad = bytes.Clone(good[:37])
			if fault == "same-size" {
				bad = bytes.Clone(good)
				bad[len(bad)-1] ^= 1
			}
			c.cache = filepath.Join(t.TempDir(), "cache")
			root := integrityTree(t)
			enabled.Store(true)
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+P")
			if reads.Load() == 0 || err == nil || !strings.Contains(out, "materializ") {
				t.Fatalf("corrupt CAS result was not refused at materialization: reads=%d, err=%v\n%s", reads.Load(), err, out)
			}
			integrityAbsent(t, filepath.Join(root, integrityBuildDir, integrityOlean.trace))
			if maps := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json"); len(maps) != 0 {
				t.Fatalf("corrupt service answer published a local mapping: %v", maps)
			}
			integrityCheckPublication(t, c, root, integrityOlean, good, name, false)

			enabled.Store(false)
			integrityBuild(t, c, root, nil, "+P")
			integrityCheckPublication(t, c, root, integrityOlean, good, name, true)
		})
	}
}

func TestServiceOutputRepairsCorruptLocalEntry(t *testing.T) {
	c := startCachePolicyCase(t)
	good, name := integritySeed(t, c, integrityOlean)
	c.cache = filepath.Join(t.TempDir(), "cache")
	entry := filepath.Join(c.cache, "artifacts", name)
	integrityOK(t, os.MkdirAll(filepath.Dir(entry), 0755))
	integrityOK(t, os.WriteFile(entry, good[:37], 0644))
	root := integrityTree(t)
	out := integrityBuild(t, c, root, nil, "+P")
	if !strings.Contains(out, "cached artifact does not match its content hash") {
		t.Fatalf("did not diagnose the corrupt prior cache entry:\n%s", out)
	}
	integrityCheckPublication(t, c, root, integrityOlean, good, name, true)
}

func TestVerifiedOutputFetchAndRestore(t *testing.T) {
	c := startCachePolicyCase(t)
	good, name := integritySeed(t, c, integrityOlean)
	key := digest.NewFromBlob(good)
	c.cache = filepath.Join(t.TempDir(), "cache")
	root := integrityTree(t)
	file := filepath.Join(root, integrityBuildDir, integrityOlean.file)
	lazy := []string{"LAKE_REMOTE_EXEC_LAZY=1"}
	integrityBuild(t, c, root, lazy, "+P")
	integrityAbsent(t, file)
	before := c.fake.CAS.BlobReads(key)
	integrityBuild(t, c, root, lazy, "+P:olean")
	after := c.fake.CAS.BlobReads(key)
	if after <= before {
		t.Fatal("the explicit local reader did not fetch the held .olean")
	}
	integrityCheckPublication(t, c, root, integrityOlean, good, name, true)
	entry := integrityStat(t, filepath.Join(c.cache, "artifacts", name))
	integrityOK(t, os.Remove(file))
	integrityOK(t, os.Remove(file+".hash"))
	integrityBuild(t, c, root, lazy, "+P:olean")
	integrityEqual(t, file, good)
	if !os.SameFile(entry, integrityStat(t, file)) || c.fake.CAS.BlobReads(key) != after {
		t.Fatal("the second local reader did not restore directly from the verified cache entry")
	}
}

func TestServiceOutputMutationBeforePublication(t *testing.T) {
	// A synchronous fault in the Lake process makes the ordering observable
	// without scheduling a watcher between two adjacent filesystem operations.
	dir := t.TempDir()
	source, preload := filepath.Join(dir, "mutate.c"), filepath.Join(dir, "mutate.so")
	integrityOK(t, os.WriteFile(source, []byte(integrityPreload), 0600))
	cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, source, "-ldl")
	if out, err := cc.CombinedOutput(); err != nil {
		t.Fatalf("compile the filesystem fault fixture: %v\n%s", err, out)
	}

	for _, tc := range []struct {
		name, at, how string
		output        integrityOutput
		flip, badCAS  bool
	}{
		{"olean-truncate-replace-after-hash", "hash", "replace", integrityOlean, false, false},
		{"olean-flip-replace-after-hash", "hash", "replace", integrityOlean, true, false},
		{"olean-truncate-write-after-hash", "hash", "write", integrityOlean, false, false},
		{"olean-flip-write-after-hash", "hash", "write", integrityOlean, true, false},
		{"olean-replace-after-hash-and-bad-refetch", "hash", "replace", integrityOlean, false, true},
		{"olean-replace-on-materialize", "materialize", "replace", integrityOlean, false, false},
		{"object-replace-after-check", "check", "replace", integrityObject, false, false},
		{"object-replace-on-materialize", "materialize", "replace", integrityObject, false, false},
		{"olean-replace-after-lazy-pin-read", "pin-read", "replace", integrityOlean, false, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			scratch := t.TempDir()
			marker := filepath.Join(scratch, "fired")
			var key digest.Digest
			var bad []byte
			var armed atomic.Bool
			var badReads atomic.Int64
			if tc.badCAS {
				c.fake.CAS.readOverride = func(d digest.Digest) ([]byte, bool) {
					if armed.Load() && d == key {
						if _, err := os.Stat(marker); err == nil {
							badReads.Add(1)
							return bad, true
						}
					}
					return nil, false
				}
			}
			good, name := integritySeed(t, c, tc.output)
			key, bad = digest.NewFromBlob(good), bytes.Clone(good[:37])
			if tc.flip {
				bad = bytes.Clone(good)
				bad[len(bad)-1] ^= 1
			}
			c.cache = filepath.Join(t.TempDir(), "cache")
			root, err := filepath.EvalSymlinks(integrityTree(t))
			integrityOK(t, err)
			file := filepath.Join(root, integrityBuildDir, tc.output.file)
			replacement := filepath.Join(scratch, "replacement")
			integrityOK(t, os.WriteFile(replacement, bad, 0644))
			log := filepath.Join(scratch, "lake.jsonl")
			env := []string{"LD_PRELOAD=" + preload, "LAKE_TEST_MUTATE_FILE=" + file, "LAKE_TEST_MUTATE_AT=" + tc.at,
				"LAKE_TEST_MUTATE_HOW=" + tc.how, "LAKE_TEST_MUTATE_FROM=" + replacement, "LAKE_TEST_MUTATE_LOG=" + marker,
				"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_REMOTE_EXEC_FALLBACK=fail"}
			target := tc.output.target
			if tc.at == "pin-read" {
				integrityBuild(t, c, root, []string{"LAKE_REMOTE_EXEC_LAZY=1"}, "+P")
				integrityAbsent(t, file)
				env = append(env, "LAKE_REMOTE_EXEC_LAZY=1")
				target = "+P:olean"
			}
			armed.Store(true)
			out, err := c.run(t, root, true, env, "build", "-v", target)
			fired, markerErr := os.ReadFile(marker)
			if markerErr != nil || string(fired) != tc.at {
				t.Fatalf("no evidence of mutation at %s: %q (%v)\n%s", tc.at, fired, markerErr, out)
			}
			if strings.Contains(out, "could not save build-service outputs") {
				t.Fatalf("reported changed output as a cache write error:\n%s", out)
			}
			if tc.badCAS && (badReads.Load() == 0 || err == nil) {
				t.Fatalf("a corrupt refetch did not fail: reads=%d, err=%v\n%s", badReads.Load(), err, out)
			}
			if tc.badCAS {
				if maps := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json"); len(maps) != 0 {
					t.Fatalf("failed refetch published local mappings: %v", maps)
				}
			}
			if err != nil {
				if tc.at == "pin-read" {
					if !strings.Contains(out, "the build output changed while Lake was fetching it") {
						t.Fatalf("lazy fetch failed for a reason other than the edited output: %v\n%s", err, out)
					}
					// Lake puts nothing over a file that appeared during the fetch, and removes none (Module.publishFetched)
					integrityEqual(t, file, bad)
				} else {
					if !strings.Contains(out, "integrity error") || !bytes.Contains(integrityRead(t, log), []byte(`"result":"error"`)) {
						t.Fatalf("no integrity failure for edited eager output: %v\n%s", err, out)
					}
					integrityAbsent(t, file)
				}
				integrityCheckRecords(t, c, root, tc.output, good, name, false)
			} else {
				integrityCheckPublication(t, c, root, tc.output, good, name, true)
			}
			if err != nil {
				armed.Store(false)
				integrityBuild(t, c, root, nil, tc.output.target)
				integrityCheckPublication(t, c, root, tc.output, good, name, true)
			}
		})
	}
}

// The marker is written only after the mutation and before control returns to
// Lake. The matched paths discriminate the download rename, the .hash write,
// and the lazy fetch's read of the private hard link from later publications.
// Swaps the bytes of LAKE_TEST_MUTATE_FILE in the Lake process, once, at the point that LAKE_TEST_MUTATE_AT names:
//   - materialize: a fetched blob got the file's name, or the private name beside it, where Lake checks a native output
//     before it gives it the file's name;
//   - check: Lake read a native output under its private name for the first time, which is its check of the bytes;
//   - hash: Lake wrote the file's .hash file. A native output has its name by then: this swap would be an edit after
//     the publication, which Lake does not look for;
//   - pin-read: Lake read the file, or the name that a save pinned it to.
//
// The first two swap the file under the name that it has at that point.
const integrityPreload = `
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

static atomic_flag fired = ATOMIC_FLAG_INIT;

static int ends(const char *s, const char *suffix) {
  size_t n = strlen(s), m = strlen(suffix);
  return n >= m && strcmp(s + n - m, suffix) == 0;
}

/* Whether path is a private name of this process for target: "<target>.<pid>.<n>.<random>.tmp" (uniqueTmpPath). A name
   made from such a name, as a save's pin of the private file, is none. */
static int private_name(const char *path, const char *target) {
  size_t size = strlen(target);
  if (strncmp(path, target, size) != 0) return 0;
  char pid[64];
  snprintf(pid, sizeof(pid), ".%ld.", (long)getpid());
  const char *suffix = path + size, *tmp = strstr(suffix, ".tmp");
  return strncmp(suffix, pid, strlen(pid)) == 0 && tmp && tmp[4] == '\0';
}

static void mutate(const char *at, const char *path) {
  if (atomic_flag_test_and_set(&fired)) return;
  const char *from = getenv("LAKE_TEST_MUTATE_FROM");
  int (*real_rename)(const char *, const char *) = dlsym(RTLD_NEXT, "rename");
  if (strcmp(getenv("LAKE_TEST_MUTATE_HOW"), "replace") == 0) {
    if (real_rename(from, path) != 0) return;
  } else {
    struct stat st;
    if (stat(path, &st) != 0 || chmod(path, st.st_mode | S_IWUSR) != 0) return;
    int in = open(from, O_RDONLY | O_CLOEXEC);
    if (in < 0) return;
    int out = open(path, O_WRONLY | O_TRUNC | O_CLOEXEC);
    if (out < 0) {
      close(in);
      return;
    }
    char buf[8192];
    ssize_t n;
    while ((n = read(in, buf, sizeof(buf))) > 0) {
      if (write(out, buf, (size_t)n) != n) break;
    }
    int closed = close(out);
    close(in);
    if (n != 0 || closed != 0 || chmod(path, st.st_mode) != 0) return;
  }
  int log = open(getenv("LAKE_TEST_MUTATE_LOG"), O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
  if (log >= 0) {
    (void)write(log, at, strlen(at));
    close(log);
  }
}

int rename(const char *from, const char *to) {
  int (*real_rename)(const char *, const char *) = dlsym(RTLD_NEXT, "rename");
  int result = real_rename(from, to), saved = errno;
  const char *at = getenv("LAKE_TEST_MUTATE_AT");
  const char *target = getenv("LAKE_TEST_MUTATE_FILE");
  if (result == 0 && at && target && strcmp(at, "materialize") == 0 && ends(from, "/blob")) {
    char path[PATH_MAX];
    if (realpath(to, path) && (strcmp(path, target) == 0 || private_name(path, target))) mutate(at, path);
  }
  errno = saved;
  return result;
}

int fclose(FILE *stream) {
  int (*real_fclose)(FILE *) = dlsym(RTLD_NEXT, "fclose");
  const char *at = getenv("LAKE_TEST_MUTATE_AT");
  const char *target = getenv("LAKE_TEST_MUTATE_FILE");
  int match = 0;
  char path[PATH_MAX];
  if (at && target && strcmp(at, "materialize") != 0) {
    char fd[64];
    int stream_fd = fileno(stream);
    snprintf(fd, sizeof(fd), "/proc/self/fd/%d", stream_fd);
    ssize_t n = readlink(fd, path, sizeof(path) - 1);
    if (n >= 0) {
      path[n] = '\0';
      size_t size = strlen(target);
      if ((size_t)n >= size && strncmp(path, target, size) == 0) {
        const char *suffix = path + size;
        char pin[64];
        snprintf(pin, sizeof(pin), ".%ld.", (long)getpid());
        int mode = fcntl(stream_fd, F_GETFL);
        match = (strcmp(at, "hash") == 0 && mode >= 0 &&
                 (mode & O_ACCMODE) != O_RDONLY && strcmp(suffix, ".hash") == 0) ||
                (strcmp(at, "pin-read") == 0 && mode >= 0 &&
                 (mode & O_ACCMODE) == O_RDONLY &&
                 (*suffix == '\0' || (strncmp(suffix, pin, strlen(pin)) == 0 && ends(suffix, ".tmp")))) ||
                (strcmp(at, "check") == 0 && mode >= 0 &&
                 (mode & O_ACCMODE) == O_RDONLY && private_name(path, target));
      }
    }
  }
  int result = real_fclose(stream), saved = errno;
  if (result == 0 && match) mutate(at, strcmp(at, "check") == 0 ? path : target);
  errno = saved;
  return result;
}
`

type integrityReplayRow struct {
	Kind, Target, Result string
	Action               *string
	Outputs              map[string]string
}

func integrityStampBuild(t *testing.T, c *cachePolicyCase, root string, extra []string, args ...string) map[string]integrityReplayRow {
	t.Helper()
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	env := append([]string{"LAKE_REMOTE_EXEC_LOG=" + log}, extra...)
	integrityBuild(t, c, root, env, append([]string{"+P.B"}, args...)...)
	data := integrityRead(t, log)
	rows := make(map[string]integrityReplayRow, 2)
	for line := range bytes.SplitSeq(data, []byte("\n")) {
		if len(line) == 0 {
			continue
		}
		var row integrityReplayRow
		integrityOK(t, json.Unmarshal(line, &row))
		if row.Kind != "lean" {
			continue
		}
		if _, present := rows[row.Target]; present {
			t.Fatalf("duplicate module result: %s", line)
		}
		rows[row.Target] = row
	}
	if len(rows) != 2 || rows["P.A"].Result == "" || rows["P.B"].Result == "" {
		t.Fatalf("expected results for P.A and P.B: %s", data)
	}
	return rows
}

func integrityStampTree(t *testing.T, value string) string {
	t.Helper()
	return writeCacheTestTree(t, "stampintegrity", map[string]string{
		"P/A.lean": fmt.Sprintf("def s : String := %q\ndef a : Nat := 1\n", value),
		"P/B.lean": "import P.A\ndef b : Nat := s.length + a\n",
	})
}

func integrityRewrite(t *testing.T, path string, data []byte) {
	t.Helper()
	info := integrityStat(t, path)
	integrityOK(t, os.Chmod(path, info.Mode().Perm()|0200))
	integrityOK(t, os.WriteFile(path, data, info.Mode().Perm()))
	integrityOK(t, os.Chtimes(path, info.ModTime(), info.ModTime()))
	integrityOK(t, os.Chmod(path, info.Mode().Perm()))
	after := integrityStat(t, path)
	if !os.SameFile(info, after) || info.Size() != after.Size() || !info.ModTime().Equal(after.ModTime()) {
		t.Fatalf("in-place edit changed inode, size, or mtime of %s", path)
	}
	integrityEqual(t, path, data)
}

func integrityReplace(t *testing.T, path string, data []byte, twoLinks bool, mtime time.Time) {
	t.Helper()
	original := integrityStat(t, path)
	replacement := path + ".replacement"
	integrityOK(t, os.WriteFile(replacement, data, 0644))
	integrityOK(t, os.Chtimes(replacement, mtime, mtime))
	if twoLinks {
		integrityOK(t, os.Link(replacement, replacement+".link"))
	}
	integrityOK(t, os.Rename(replacement, path))
	info := integrityStat(t, path)
	if os.SameFile(original, info) || !info.ModTime().Equal(mtime) {
		t.Fatalf("replacement did not change the inode and set the requested mtime of %s", path)
	}
	if twoLinks && !os.SameFile(info, integrityStat(t, replacement+".link")) {
		t.Fatalf("replacement for %s lacks its second link", path)
	}
	integrityEqual(t, path, data)
}

func TestServiceStampAdmissionAfterLocalEdits(t *testing.T) {
	for _, enabled := range []bool{false, true} {
		t.Run(fmt.Sprintf("cutoff=%t", enabled), func(t *testing.T) {
			c := startCachePolicyCase(t)
			usageSetControl(t, c.cache, enabled, 1)
			variant := integrityStampTree(t, "bbbb")
			const olean = integrityBuildDir + "lib/lean/P/A.olean"
			integrityStampBuild(t, c, variant, nil)
			other := integrityRead(t, filepath.Join(variant, olean))
			otherHash := integrityRead(t, filepath.Join(variant, olean+".hash"))
			cases := []string{"in-place-intact", "in-place-missing-hash", "in-place-other-hash",
				"in-place-intact-no-stamp", "in-place-missing-hash-no-stamp", "in-place-other-hash-no-stamp"}
			if !enabled {
				cases = append(cases, "deleted", "one-link", "mtime-entry", "mtime-other", "bad-entry",
					"no-mapping", "rehash", "outputs", "hash-missing-same", "replaced", "replaced-intact", "replaced-damaged-stamp")
			}
			for _, name := range cases {
				t.Run(name, func(t *testing.T) {
					c.cache = filepath.Join(t.TempDir(), "cache")
					usageSetControl(t, c.cache, enabled, 1)
					root := integrityStampTree(t, "aaaa")
					file := filepath.Join(root, olean)
					stamp := filepath.Join(root, integrityBuildDir, "outputs.stamps")
					integrityStampBuild(t, c, root, nil)
					baseline := integrityStampBuild(t, c, root, nil)
					if baseline["P.A"].Result != "stamp" || baseline["P.B"].Result != "stamp" {
						t.Fatalf("unchanged control failed to take the stamps: %v", baseline)
					}
					good, hash := integrityRead(t, file), integrityRead(t, file+".hash")
					if len(good) != len(other) || bytes.Equal(good, other) ||
						len(hash) != len(otherHash) || bytes.Equal(hash, otherHash) {
						t.Fatal("variant is not a different output of the same size")
					}
					entry := filepath.Join(c.cache, "artifacts", strings.TrimSpace(string(hash))+".olean")
					if !os.SameFile(integrityStat(t, file), integrityStat(t, entry)) {
						t.Fatal("settled output is not the verified cache inode")
					}
					mtime := integrityStat(t, file).ModTime()
					var args []string
					var wantStamp bool
					inPlace := strings.HasPrefix(name, "in-place")
					switch name {
					case "deleted":
						integrityOK(t, os.Remove(file))
					case "one-link":
						integrityReplace(t, file, good, false, mtime)
					case "mtime-entry":
						integrityOK(t, os.Chtimes(file, mtime, mtime.Add(-time.Second)))
						if integrityStat(t, file).ModTime().Equal(mtime) {
							t.Fatal("touch did not change the cache entry's mtime")
						}
						wantStamp = true
					case "mtime-other":
						integrityReplace(t, file, good, true, mtime.Add(time.Second))
						integrityOK(t, os.Remove(stamp))
					case "bad-entry":
						integrityReplace(t, file, good, true, mtime)
						integrityRewrite(t, entry, other)
					case "no-mapping":
						maps := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json")
						if len(maps) == 0 {
							t.Fatal("no mappings to remove")
						}
						for _, mapping := range maps {
							integrityOK(t, os.Remove(mapping))
						}
					case "rehash":
						args = []string{"--rehash"}
					case "outputs":
						args = []string{"-o", filepath.Join(root, "out.jsonl")}
					case "hash-missing-same":
						integrityOK(t, os.Remove(file+".hash"))
					case "replaced", "replaced-intact", "replaced-damaged-stamp":
						integrityReplace(t, file, other, true, mtime)
						if name != "replaced-intact" {
							integrityRewrite(t, file+".hash", otherHash)
						}
						if name == "replaced-damaged-stamp" {
							data := integrityRead(t, stamp)
							data[0] ^= 1
							integrityOK(t, os.WriteFile(stamp, data, 0644))
							integrityEqual(t, stamp, data)
						}
					default:
						if strings.HasSuffix(name, "-no-stamp") {
							integrityOK(t, os.Remove(stamp))
						}
						integrityRewrite(t, file, other)
						switch {
						case strings.Contains(name, "missing-hash"):
							integrityOK(t, os.Remove(file+".hash"))
						case strings.Contains(name, "other-hash"):
							wrongHash := []byte("0123456789abcdef")
							if bytes.Equal(wrongHash, hash) || bytes.Equal(wrongHash, otherHash) {
								t.Fatal("wrong-hash control matches a real output")
							}
							integrityRewrite(t, file+".hash", wrongHash)
						}
					}

					readsBefore := c.fake.CAS.BlobReads(digest.NewFromBlob(good))
					compilesBefore := c.compiles.Load()
					rows := integrityStampBuild(t, c, root, nil, args...)
					a, b := rows["P.A"].Result, rows["P.B"].Result
					if (a == "stamp") != wantStamp {
						t.Errorf("P.A got %q, want stamp=%v (P.B: %q)", a, wantStamp, b)
					}
					if name == "no-mapping" || name == "rehash" || name == "outputs" {
						if b == "stamp" {
							t.Errorf("P.B took a stamp under %s", name)
						}
					}
					if b != "stamp" && b != "local-cache" {
						t.Errorf("P.B did not replay with the verified producer bytes: result=%s", b)
					}
					switch {
					case inPlace:
						// The edit also changed the cache's entry, the same inode: only the service has the bytes, and
						// the cache mapping's service record names them, with no compile and no decision
						reads := c.fake.CAS.BlobReads(digest.NewFromBlob(good)) - readsBefore
						if a != "local-cache" || c.compiles.Load() != compilesBefore || reads == 0 {
							t.Errorf("A's bytes were not fetched again by its record: result=%s, %d compiles, %d reads of its .olean",
								a, c.compiles.Load()-compilesBefore, reads)
						}
					default:
						if (a != "stamp" && a != "local-cache") || c.compiles.Load() != compilesBefore {
							t.Errorf("the verified local output did not replay: result=%s", a)
						}
					}
					integrityEqual(t, file, good)
					switch name {
					case "deleted":
						if c.fake.CAS.BlobReads(digest.NewFromBlob(good)) != readsBefore {
							t.Fatal("deleted output was downloaded instead of restored from Lake's cache")
						}
					case "hash-missing-same":
						integrityEqual(t, file+".hash", hash)
					case "bad-entry":
						if os.SameFile(integrityStat(t, file), integrityStat(t, entry)) {
							t.Fatal("a different output was relinked to the unverified cache entry")
						}
					case "mtime-other":
						if !os.SameFile(integrityStat(t, file), integrityStat(t, entry)) {
							t.Fatal("matching output was not relinked to its verified cache entry")
						}
					case "outputs":
						if len(integrityRead(t, args[1])) == 0 {
							t.Fatal("output manifest is empty")
						}
					}
					if inPlace {
						integrityEqual(t, file+".hash", hash)
						before := c.compiles.Load()
						again := integrityStampBuild(t, c, root, nil)
						for _, mod := range []string{"P.A", "P.B"} {
							if row := again[mod]; row.Result != "stamp" && row.Result != "local-cache" {
								t.Fatalf("repaired %s did not replay: %+v", mod, row)
							}
						}
						if c.compiles.Load() != before {
							t.Fatal("the settled repair caused another worker compile")
						}
					}
				})
			}
		})
	}
}

func TestNoBuildDoesNotPublishOutputStamps(t *testing.T) {
	c := startCachePolicyCase(t)
	root := integrityStampTree(t, "aaaa")
	integrityStampBuild(t, c, root, nil)
	path := filepath.Join(root, integrityBuildDir, "outputs.stamps")
	stamp := integrityRead(t, path)
	outputs := make(map[digest.Digest]int)
	for _, module := range []string{"A", "B"} {
		var trace struct{ Remote integrityServiceRecord }
		file := filepath.Join(root, integrityBuildDir, "lib/lean/P", module+".trace")
		integrityOK(t, json.Unmarshal(integrityRead(t, file), &trace))
		if len(trace.Remote.Outputs) == 0 {
			t.Fatalf("%s has no service outputs to check", file)
		}
		for _, output := range trace.Remote.Outputs {
			key, err := digest.NewFromString(output.Digest)
			integrityOK(t, err)
			outputs[key] = c.fake.CAS.BlobReads(key)
		}
	}
	before := c.compiles.Load()
	integrityBuild(t, c, root, nil, "--no-build", "+P.B")
	integrityEqual(t, path, stamp)
	integrityOK(t, os.Remove(path))
	integrityBuild(t, c, root, nil, "--no-build", "+P.B")
	integrityAbsent(t, path)
	if c.compiles.Load() != before {
		t.Fatal("--no-build sent an execution request for a module")
	}
	for key, n := range outputs {
		if c.fake.CAS.BlobReads(key) != n {
			t.Fatalf("--no-build fetched output %s", key)
		}
	}
}

func TestServiceStampRequiresCurrentRecord(t *testing.T) {
	t.Run("ordinary-without-record", func(t *testing.T) {
		for _, enabled := range []bool{false, true} {
			t.Run(fmt.Sprintf("cutoff=%t", enabled), func(t *testing.T) {
				c := startCachePolicyCase(t)
				usageSetControl(t, c.cache, enabled, 1)
				root := integrityStampTree(t, "aaaa")
				out, err := c.run(t, root, false, nil, "build", "-v", "+P.B")
				if err != nil {
					t.Fatalf("ordinary local seed: %v\n%s", err, out)
				}
				wanted := map[string][]byte{}
				for _, mod := range []string{"P.A", "P.B"} {
					trace := usagePortTraceAt(t, root, mod)
					if !strings.Contains(out, "Built "+mod) || trace.Remote != nil || trace.FromArchive {
						t.Fatalf("%s did not seed an ordinary, unrecorded output:\n%s", mod, out)
					}
					wanted[mod] = integrityRead(t, usagePortStem(root, mod)+".olean")
				}
				// Neither the stamp nor the usage cutoff gives a service build an ordinary output (task 4.21).
				calls := observeNativeRoute(c, nil)
				decisions, rule := filepath.Join(t.TempDir(), "decisions.jsonl"), "cutoff-disabled"
				if enabled {
					rule = "no-entry"
				}
				rows := integrityStampBuild(t, c, root, []string{"LAKE_USAGE_DECISIONS=" + decisions})
				for mod, row := range rows {
					usageRequireDecision(t, decisions, mod, "compile", rule)
					if row.Result != "executed" || row.Action == nil || len(row.Outputs) == 0 {
						t.Fatalf("the service did not compile ordinary %s with cutoff=%t: %+v", mod, enabled, row)
					}
					integrityEqual(t, usagePortStem(root, mod)+".olean", wanted[mod])
				}
				for mod, row := range integrityStampBuild(t, c, root, nil) {
					if row.Result != "stamp" || row.Action == nil || *row.Action != *rows[mod].Action {
						t.Fatalf("%s did not take the stamp of the service's record with cutoff=%t: %+v", mod, enabled, row)
					}
				}
				usagePortTargets(t, calls(), "src/P/A.lean", "src/P/B.lean")
			})
		}
	})
	for _, name := range []string{"record-importer-edit", "rejected-record"} {
		t.Run(name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			usageSetControl(t, c.cache, false, 1)
			root := integrityStampTree(t, "aaaa")
			integrityStampBuild(t, c, root, nil)
			settled := integrityStampBuild(t, c, root, nil)
			if settled["P.A"].Result != "stamp" || settled["P.B"].Result != "stamp" {
				t.Fatalf("valid service records did not replay: %v", settled)
			}
			stem := usagePortStem(root, "P.A")
			olean := integrityRead(t, stem+".olean")
			switch name {
			case "record-importer-edit":
				file := filepath.Join(root, "P", "B.lean")
				data := append(integrityRead(t, file), []byte("\ndef b2 : Nat := 2\n")...)
				integrityOK(t, os.WriteFile(file, data, 0644))
			case "rejected-record":
				trace := stem + ".trace"
				var saved struct{ Remote map[string]any }
				integrityOK(t, json.Unmarshal(integrityRead(t, trace), &saved))
				if len(saved.Remote) == 0 {
					t.Fatal("the rejected-record control has no record to retire")
				}
				// The marker uses the compact record, independently of the pretty trace's formatting, without the two
				// outputs that differ from run to run (`Module.rejectedRecordFile`).
				if outputs, ok := saved.Remote["outputs"].(map[string]any); ok {
					delete(outputs, "reads")
					delete(outputs, "qtimes")
				}
				canonical, err := json.Marshal(saved.Remote)
				integrityOK(t, err)
				marker := fmt.Sprintf("%s.remote-rejected-%x", trace, sha256.Sum256(canonical))
				integrityOK(t, os.WriteFile(marker, nil, 0644))
			}
			rows := integrityStampBuild(t, c, root, nil)
			a, b := rows["P.A"].Result, rows["P.B"].Result
			switch name {
			case "rejected-record":
				if (a != "executed" && a != "cached") || rows["P.A"].Action == nil {
					t.Fatalf("the rejected record did not require service recovery: %v", rows)
				}
			case "record-importer-edit":
				if a != "stamp" || b != "executed" {
					t.Fatalf("importer edit did not stamp its unchanged import and rebuild the importer: %v", rows)
				}
			}
			integrityEqual(t, stem+".olean", olean)
		})
	}
}

func TestVerifiedOutputRetainedWhenCachePublishFails(t *testing.T) {
	c := startCachePolicyCase(t)
	good, _ := integritySeed(t, c, integrityOlean)
	c.cache = filepath.Join(t.TempDir(), "not-a-directory")
	blocker := []byte("not a directory\n")
	integrityOK(t, os.WriteFile(c.cache, blocker, 0644))
	root := integrityTree(t)
	out := integrityBuild(t, c, root, nil, "+P")
	if !strings.Contains(out, "could not save build-service outputs to the local cache") {
		t.Fatalf("publishing to a blocked cache path did not warn:\n%s", out)
	}
	integrityEqual(t, filepath.Join(root, integrityBuildDir, integrityOlean.file), good)
	integrityEqual(t, c.cache, blocker)
}

func TestKeptModuleDoesNotTakeOutputStamp(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := writeCacheTestTree(t, "keptstamp", map[string]string{
		"P/A.lean": "def a : Nat := 1 - 1\n",
		"P/B.lean": "import P.A\ntheorem b : a = 0 := rfl\n",
	})
	const generation = 1
	usageSetControl(t, c.cache, true, generation)
	usagePortBuild(t, c, root, false, nil, "+P.B")
	stem := usagePortStem(root, "P.B")
	before := usagePortTraceAt(t, root, "P.B")
	old := integrityRead(t, stem+".olean")
	entry := usageRequireEntry(t, c.cache, "P.B", stem, digest.NewFromBlob(old).Hash)
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def a : Nat := 1 - 1\ndef unused := 2\n", 0644)
	log := filepath.Join(t.TempDir(), "keep.jsonl")
	usagePortBuild(t, c, root, false, []string{"LAKE_USAGE_DECISIONS="+log}, "+P.B")
	row := usageRequireDecision(t, log, "P.B", "keep", "")
	trace := usagePortTraceAt(t, root, "P.B")
	if trace.DepHash == before.DepHash || trace.Remote != nil || trace.UsageKeep == nil ||
		trace.UsageKeep.Generation != generation || row.Generation != generation || row.Entry != entry.Name {
		t.Fatalf("ordinary control did not keep the original B under generation %d: %+v, %+v", generation, row, trace)
	}
	out, _ := usagePortBuild(t, c, root, false, nil, "+P.B")
	if strings.Contains(out, "Built P.B") {
		t.Fatalf("the current generation did not replay the keep:\n%s", out)
	}
	integrityEqual(t, stem+".olean", old)
	kept := integrityRead(t, stem+".trace")
	usagePortTargets(t, calls())

	usageSetControl(t, c.cache, false, generation+1)
	// For an ordinary build only the generation makes the keep stale. A service build takes no ordinary output (task 4.21).
	out, err := c.run(t, root, false, nil, "build", "--no-build", "+P.B")
	nativeRouteExit(t, out, err, 3)
	integrityEqual(t, stem+".trace", kept)
	integrityEqual(t, stem+".olean", old)
	decisions := filepath.Join(t.TempDir(), "no-build-decisions.jsonl")
	log = filepath.Join(t.TempDir(), "no-build.jsonl")
	out, err = c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail",
		"LAKE_USAGE_DECISIONS="+decisions, "LAKE_REMOTE_EXEC_LOG="+log}, "build", "--no-build", "+P.B")
	nativeRouteExit(t, out, err, 3)
	refused := nativeRouteLog(t, log)
	logOutcomeAssert(t, refused, "P.A", "error", "no-build")
	logOutcomeAssert(t, refused, "P.B", "import-failed", "")
	if data, err := os.ReadFile(decisions); err == nil && len(usageDecisionRows(t, decisions)) != 0 {
		t.Fatalf("--no-build decided a stale module: %s", data)
	}
	integrityEqual(t, stem+".trace", kept)
	integrityEqual(t, stem+".olean", old)
	usagePortTargets(t, calls())

	decisions = filepath.Join(t.TempDir(), "replacement.jsonl")
	rows := integrityStampBuild(t, c, root, []string{"LAKE_USAGE_DECISIONS="+decisions, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"})
	usageRequireDecision(t, decisions, "P.B", "compile", "cutoff-disabled")
	b := nativeRouteAction(t, calls(), "src/P/B.lean")
	trace = usagePortTraceAt(t, root, "P.B")
	if rows["P.B"].Result != "executed" || trace.UsageKeep != nil || trace.Remote == nil || trace.Remote.Action != b.id.String() {
		t.Fatalf("a stale keep bypassed the service after generation advanced: %+v, %+v", rows["P.B"], trace)
	}
	if got, want := digest.NewFromBlob(integrityRead(t, stem+".olean")), b.output(t, "lib/keptstamp/P/B.olean"); got != want {
		t.Fatalf("the checkout kept %s instead of the replacement %s", got, want)
	}
}

func TestArchiveReplayDoesNotBypassServiceWithStamp(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1)
	root := integrityStampTree(t, "aaaa")
	manifest := filepath.Join(root, "out.jsonl")
	// The service made the archives: a service build restores no output of an ordinary build
	for _, args := range [][]string{{"build", "+P.B", "-o", manifest}, {"cache", "add", manifest}} {
		if out, err := c.run(t, root, args[0] == "build", nil, args...); err != nil {
			t.Fatalf("archive control %q: %v\n%s", args, err, out)
		}
	}
	dir := filepath.Join(c.cache, "artifacts")
	entries, err := os.ReadDir(dir)
	integrityOK(t, err)
	archives := 0
	for _, entry := range entries {
		if !entry.IsDir() {
			if filepath.Ext(entry.Name()) == ".ltar" {
				archives++
			} else {
				integrityOK(t, os.Remove(filepath.Join(dir, entry.Name())))
			}
		}
	}
	if archives < 2 {
		t.Fatalf("expected archives for both modules, got %d", archives)
	}
	integrityOK(t, os.RemoveAll(filepath.Join(root, integrityBuildDir)))
	c.probeUnavailable.Store(true)
	fill := integrityStampBuild(t, c, root, nil)
	for _, module := range []string{"P.A", "P.B"} {
		if fill[module].Result != "local-cache" {
			t.Fatalf("%s was not restored from its local archive: %v", module, fill)
		}
		var trace struct {
			FromArchive bool
			Remote      json.RawMessage
		}
		path := filepath.Join(root, integrityBuildDir, "lib/lean", strings.ReplaceAll(module, ".", "/")+".trace")
		integrityOK(t, json.Unmarshal(integrityRead(t, path), &trace))
		if !trace.FromArchive || len(trace.Remote) != 0 {
			t.Fatalf("%s was not marked as an archive restore without a service record", module)
		}
	}
	integrityStampBuild(t, c, root, nil)
	c.probeUnavailable.Store(false)
	rows := integrityStampBuild(t, c, root, nil)
	for _, module := range []string{"P.A", "P.B"} {
		if rows[module].Result != "executed" && rows[module].Result != "cached" {
			t.Fatalf("%s bypassed the service after an archive restore: %v", module, rows)
		}
	}
}
