package fixtureloopback

import (
	"bytes"
	"io/fs"
	"net/http"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strings"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

// TestImportByPathTakesNoReplacedBytes: a module's service request takes an import that has no service record, as the
// artifact cache restored it, by its local path (`ImportSelection.toRow`). Another build that shares the build directory
// can replace the import's file after the restore and before the client reads it. Lake is paused right after the
// restore puts `Imp/A.olean` in place (`../tests/usageKeepPush/Interpose.c`); the test replaces the file with other
// bytes by a rename, as a build does, and so every copy of its bytes in the Lake cache, which Lake reads before the
// file. No copy is removed: a removed copy may be fetched again from the shared bucket, which would hand every arm the
// restored bytes; such a fetch after the swap makes the row UNKNOWN. No action may take the other bytes: Lake reads
// the import once a build, checks it against the hash that the importer's key holds, reads it again up to three times,
// and fails and names the file and both hashes; the path goes with the digest of the bytes it checked, which the
// client checks again (`importRequestDigest`, `expectedDigest`). LINUX-2693. It must be red
// on the mutants m32-import-unchecked (no digest sent with the path) and m32-unchecked-whole (no check at all,
// 4269c96ce609). With the Lake cache's copies removed, both mutants passed.
func TestImportByPathTakesNoReplacedBytes(t *testing.T) {
	importReplacedCase(t, false)
}

// TestImportByPathTakesEqualReplacedBytes: the same race, but the import is replaced by EQUAL bytes, as a build in
// another workspace that restores the same import does. The build must pass and compile against those bytes: the check
// refuses only other bytes. Green on every arm; it fails if the check refuses a file for its inode or time.
func TestImportByPathTakesEqualReplacedBytes(t *testing.T) {
	importReplacedCase(t, true)
}

func importReplacedCase(t *testing.T, equal bool) {
	dir := t.TempDir()
	preload := filepath.Join(dir, "interpose.so")
	source, err := filepath.Abs(filepath.Join("..", "tests", "usageKeepPush", "Interpose.c"))
	integrityOK(t, err)
	compiler := os.Getenv("LEAN_CC")
	if compiler == "" {
		compiler = "cc"
	}
	if out, err := exec.CommandContext(t.Context(), compiler, "-shared", "-fPIC", "-o", preload, source, "-ldl").CombinedOutput(); err != nil {
		t.Fatalf("UNKNOWN: the pause fixture does not compile: %v\n%s", err, out)
	}
	c, bucket, cc := startCachePolicyCase(t), startSharedBucket(t), newNativeRouteCC(t, true)
	root := writeCacheTestTree(t, "imports", map[string]string{
		"Imp/A.lean": "def a : Nat := 19\n",
		"Imp/B.lean": "import Imp.A\ndef b : Nat := a + 1\n",
	})
	nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "imports"
[[lean_lib]]
name = "Imp"
globs = ["Imp.A", "Imp.B"]
`, 0644)
	// T.A from the shared cache: built here with no service, pushed, and its build directory removed, so that the
	// service build restores it with no service record
	nativeRouteOK(t, c, root, cc, false, append(slices.Clone(bucket.settings), "LAKE_REMOTE_CACHE_QUEUE=true"), "build", "+Imp.A")
	nativeRouteOK(t, c, root, cc, false, bucket.settings, "cache", "push")
	oleanFile := filepath.Join(root, ".lake", "build", "lib", "lean", "Imp", "A.olean")
	plainBytes := nativeRouteRead(t, oleanFile)
	plainKey := digest.NewFromBlob(plainBytes)
	integrityOK(t, os.RemoveAll(filepath.Join(root, ".lake")))
	// A trailer changes the bytes; `lean` refuses a bad `.olean`, so no action may get to read them
	bad := append(slices.Clone(plainBytes), []byte("nativeport replaced import")...)
	if equal {
		bad = slices.Clone(plainBytes)
	}
	badKey := digest.NewFromBlob(bad)

	calls := observeNativeRoute(c, nil)
	ready, release := filepath.Join(dir, "ready"), filepath.Join(dir, "release")
	env := append(slices.Clone(bucket.settings), "LD_PRELOAD="+preload,
		"PROBE_PART=/Imp/A.olean", "PROBE_READY="+ready, "PROBE_RELEASE="+release)
	done := make(chan struct{})
	var out string
	var runErr error
	go func() {
		defer close(done)
		out, runErr = nativeRouteRun(t, c, root, cc, true, "fail", env, "build", "+Imp.B")
	}()
	deadline := time.Now().Add(5 * time.Minute)
	for {
		if _, err := os.Stat(ready); err == nil {
			break
		}
		select {
		case <-done:
			t.Fatalf("UNKNOWN: Lake ended before it restored %s: %v\n%s", oleanFile, runErr, out)
		default:
		}
		if time.Now().After(deadline) {
			t.Fatalf("UNKNOWN: Lake did not restore %s within 5 minutes", oleanFile)
		}
		time.Sleep(20 * time.Millisecond)
	}
	// The Lake cache's entry holds the restored bytes, which Lake reads before the file: each copy there is replaced in
	// place with the file's new bytes (none is removed, see above)
	var copies []string
	integrityOK(t, filepath.WalkDir(c.cache, func(path string, entry fs.DirEntry, err error) error {
		if err != nil || !entry.Type().IsRegular() {
			return err
		}
		if held, err := os.ReadFile(path); err == nil && bytes.Equal(held, plainBytes) {
			copies = append(copies, path)
		}
		return nil
	}))
	if len(copies) == 0 {
		t.Fatalf("UNKNOWN: no file of the Lake cache %s holds the restored import; the read of %s is not reached", c.cache, oleanFile)
	}
	// The artifacts in the shared bucket (`a/<sha256>.art`, `remoteArtifactUrl`), which only the push of `Imp.A` above
	// wrote: its outputs go up as one archive (`.ltar`), so no object holds the import's bytes as they are, and a fetch
	// of an artifact after the swap is a fetch of the import. Its mappings are not counted: a lookup is not a fetch
	var inBucket []string
	bucket.mu.Lock()
	for path := range bucket.objects {
		if strings.HasSuffix(path, ".art") {
			inBucket = append(inBucket, path)
		}
	}
	bucket.mu.Unlock()
	if !equal && len(inBucket) == 0 {
		t.Fatalf("UNKNOWN: the shared bucket holds no artifact of the push, so the row cannot see a fetch of the " +
			"import after the swap")
	}
	bucket.traffic() // from here on, the requests after the swap
	for _, path := range append(copies, oleanFile) {
		other := path + ".nativeport"
		integrityOK(t, os.WriteFile(other, bad, 0644))
		integrityOK(t, os.Rename(other, path))
	}
	integrityOK(t, os.WriteFile(release, nil, 0644))
	<-done
	if !equal {
		for _, r := range bucket.traffic() {
			if r.method == http.MethodGet && r.status == http.StatusOK && slices.Contains(inBucket, r.path) {
				t.Fatalf("UNKNOWN: Lake fetched the artifact %s of the push of Imp.A from the shared bucket after the "+
					"swap, so the row cannot see the check\n%s", r.path, out)
			}
		}
	}

	// Every input of every action, by its name in the input root: none may be the replaced bytes, and the importer's
	// compile must have been sent with the import's bytes by path, else the row cannot see the check
	tookPlain := false
	for _, call := range calls() {
		if anyProbe(call.command) {
			continue
		}
		files, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), "")
		integrityOK(t, err)
		for rel, d := range files {
			if !strings.HasSuffix(rel, "Imp/A.olean") {
				continue
			}
			if !equal && d == badKey {
				t.Fatalf("action %q took the replaced import %s at %s\n%s", call.command.GetArguments(), badKey, rel, out)
			}
			if d == plainKey {
				tookPlain = true
			}
		}
	}
	if equal {
		if runErr != nil {
			t.Fatalf("the importer's request refused an import replaced by equal bytes: %v\n%s", runErr, out)
		}
		if !tookPlain {
			t.Fatalf("UNKNOWN: no action took Imp/A.olean; the importer's request was not sent with it\n%s", out)
		}
		return
	}
	if runErr != nil {
		// Lake's refusal names the file and both hashes (`importRequestDigest`, `readNativeRequestInput`)
		if !strings.Contains(out, "an import changed before the build service could read it") ||
			!strings.Contains(out, "A.olean holds the hash ") || !strings.Contains(out, ", not the hash ") {
			t.Fatalf("the build failed, but not by refusing the replaced import with its file and both hashes: %v\n%s", runErr, out)
		}
		return
	}
	if !tookPlain {
		t.Fatalf("UNKNOWN: the build passed and no action took Imp/A.olean; the check of %s was not reached\n%s", oleanFile, out)
	}
	// The build passed with the import's restored bytes, which it took from somewhere else than the replaced file
}
