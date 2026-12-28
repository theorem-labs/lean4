package fixtureloopback

import (
	"bytes"
	"io/fs"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strings"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

// TestNativeLinkTakesNoReplacedObject: in service mode, a link takes an object that a plain-cache restore made by its
// local path (`NativeArtifact.restored`). Another build that shares the build directory can replace the object after
// the restore. Lake is paused right after the restore puts the object in place (`../tests/usageKeepPush/Interpose.c`);
// the test removes the Lake cache's entry, so that Lake must read the object itself, and replaces the object with other
// bytes by a rename, as a build does. No action may take the other bytes: Lake reads the object with no lock, checks it
// against the hash that the link's key names, reads it again up to three times, and fails and names the file and both
// hashes (`readNativeRequestInput`); a path that it sends goes with the digest of the bytes it checked, which the
// client checks again (`expectedDigest`). Item 14 of LINUX-2693; red on af2d534a08d4 and on mutant m14-path-unchecked,
// which send the object by path unchecked.
func TestNativeLinkTakesNoReplacedObject(t *testing.T) {
	nativeReplacedObjectCase(t, false)
}

// TestNativeLinkTakesEqualReplacedObject: the same race, but the object is replaced by EQUAL bytes, as a build in another
// workspace that restores the same object does. The build must pass and link those bytes: the check refuses only other
// bytes. Green on every arm; it fails if the check refuses a file for its inode or time instead of its bytes.
func TestNativeLinkTakesEqualReplacedObject(t *testing.T) {
	nativeReplacedObjectCase(t, true)
}

func nativeReplacedObjectCase(t *testing.T, equal bool) {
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
	root := writeCacheTestTree(t, "native", map[string]string{
		"Nat0.lean":     "def other : Nat := 19\n",
		"Nat0/Tac.lean": "def retained : Nat := 7\n",
	})
	nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "native"
[[lean_lib]]
name = "Nat0"
globs = ["Nat0", "Nat0.Tac"]
`, 0644)
	plain := nativeRouteOutputs[0]
	plainFile := filepath.Join(root, nativeRouteBuildDir, plain.checkout)
	nativeRouteOK(t, c, root, cc, false, append(slices.Clone(bucket.settings), "LAKE_REMOTE_CACHE_QUEUE=true"), "build", "+"+plain.target)
	nativeRouteOK(t, c, root, cc, false, bucket.settings, "cache", "push")
	plainBytes := nativeRouteRead(t, plainFile)
	plainKey := digest.NewFromBlob(plainBytes)
	integrityOK(t, os.Remove(plainFile)) // The service build must restore it
	// A trailer changes the bytes and keeps the object valid
	bad := append(slices.Clone(plainBytes), []byte("nativeport replaced object")...)
	if equal {
		bad = slices.Clone(plainBytes)
	}
	badKey := digest.NewFromBlob(bad)

	calls := observeNativeRoute(c, nil)
	ready, release := filepath.Join(dir, "ready"), filepath.Join(dir, "release")
	env := append(slices.Clone(bucket.settings), "LAKE_REMOTE_EXEC_LAZY=1", "LD_PRELOAD="+preload,
		"PROBE_PART=/"+plain.checkout, "PROBE_READY="+ready, "PROBE_RELEASE="+release)
	done := make(chan struct{})
	var out string
	var runErr error
	go func() {
		defer close(done)
		out, runErr = nativeRouteRun(t, c, root, cc, true, "fail", env, "build", "Nat0:shared")
	}()
	deadline := time.Now().Add(5 * time.Minute)
	for {
		if _, err := os.Stat(ready); err == nil {
			break
		}
		select {
		case <-done:
			t.Fatalf("UNKNOWN: Lake ended before it restored %s: %v\n%s", plainFile, runErr, out)
		default:
		}
		if time.Now().After(deadline) {
			t.Fatalf("UNKNOWN: Lake did not restore %s within 5 minutes", plainFile)
		}
		time.Sleep(20 * time.Millisecond)
	}
	// The Lake cache's entry would hold the restored bytes, which Lake takes before the file: remove every copy there
	entries := 0
	integrityOK(t, filepath.WalkDir(c.cache, func(path string, entry fs.DirEntry, err error) error {
		if err != nil || !entry.Type().IsRegular() {
			return err
		}
		if held, err := os.ReadFile(path); err == nil && bytes.Equal(held, plainBytes) {
			entries++
			return os.Remove(path)
		}
		return nil
	}))
	if entries == 0 {
		t.Fatalf("UNKNOWN: no file of the Lake cache %s holds the restored object; the read of %s is not reached", c.cache, plainFile)
	}
	other := plainFile + ".nativeport"
	integrityOK(t, os.WriteFile(other, bad, 0644))
	integrityOK(t, os.Rename(other, plainFile))
	integrityOK(t, os.WriteFile(release, nil, 0644))
	<-done
	if strings.Contains(out, "always built: ") {
		t.Fatalf("UNKNOWN: a native step was always built (no reuse), so no restore of %s was tested\n%s",
			plainFile, out)
	}

	var native []nativeRouteCall
	for _, call := range calls() {
		if args := call.command.GetArguments(); len(args) != 0 && args[0] == "/usr/bin/cc" {
			native = append(native, call)
		}
	}
	for _, call := range native {
		files, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
		integrityOK(t, err)
		if !equal && files[plain.wire] == badKey {
			t.Fatalf("action %q took the replaced object %s at %s\n%s", call.command.GetArguments(), badKey, plain.wire, out)
		}
	}
	if equal {
		if runErr != nil {
			t.Fatalf("the link refused an object replaced by equal bytes: %v\n%s", runErr, out)
		}
	} else if runErr != nil {
		// Lake's refusal names the file and both hashes (`readNativeRequestInput`)
		if !strings.Contains(out, "changed before the build service could read it") ||
			!strings.Contains(out, filepath.Base(plainFile)+" holds the hash ") || !strings.Contains(out, ", not the hash ") {
			t.Fatalf("the link failed, but not by refusing the replaced object with its file and both hashes: %v\n%s", runErr, out)
		}
		return
	} else {
		t.Fatalf("UNKNOWN: the build passed with the object's restored bytes, which the test removed from the cache; the check of %s was not reached\n%s", plainFile, out)
	}
	link := nativeRouteAction(t, native, nativeRouteLibrary)
	nativeRouteInput(t, c, link, plain.wire, plainKey)
}
