package fixtureloopback

import (
	"bytes"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"syscall"
	"testing"
	"time"
)

// TestNativeFetchPublishesOnlyItsTrace: two workspaces share the package `native`, with the build service and lazy
// outputs, and no Lake cache. W1 builds the library and is held after its trace and before its fetch of the library
// (`LAKE_TEST_HOLD_NATIVE_FETCH`); W2 builds the library of other content meanwhile, which puts W2's bytes and trace in
// place; then W1 goes on. W1 may fail, saying that the build output changed while Lake was fetching it, but it must not
// put its own bytes under W2's trace: the file holds W2's bytes, and so it does after W2's next build. Both orders.
// Item 33 of LINUX-2693; red on mutant m33-fetch-unchecked, which renames without reading the trace under the lock.
func TestNativeFetchPublishesOnlyItsTrace(t *testing.T) {
	for _, order := range []struct {
		name  string
		first int
	}{{"ab", 0}, {"ba", 1}} {
		t.Run(order.name, func(t *testing.T) { nativeFetchRace(t, order.first) })
	}
}

func nativeFetchRace(t *testing.T, first int) {
	c, cc := startCachePolicyCase(t), newNativeRouteCC(t, true)
	dep := nativeRouteTree(t, "")
	var roots [2]string
	for i, name := range []string{"wa", "wb"} {
		roots[i] = t.TempDir()
		nativeRouteWrite(t, filepath.Join(roots[i], "lakefile.toml"),
			fmt.Sprintf("name = %q\n[[require]]\nname = \"native\"\npath = %q\n", name, dep), 0644)
	}
	w1, w2 := roots[first], roots[1-first]
	lib := filepath.Join(dep, nativeRouteBuildDir, "lib", nativeRouteLib)
	hold := t.TempDir()
	env := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE=0", "LAKE_TEST_HOLD_NATIVE_FETCH=" + hold}
	held, started, goOn := filepath.Join(hold, nativeRouteLib+".fetch.hold"),
		filepath.Join(hold, nativeRouteLib+".fetch.started"), filepath.Join(hold, nativeRouteLib+".fetch.go")
	integrityOK(t, os.WriteFile(held, nil, 0644))
	done := make(chan struct{})
	var out1 string
	var err1 error
	go func() {
		defer close(done)
		out1, err1 = nativeRouteRun(t, c, w1, cc, true, "fail", env, "build", nativeRouteShared)
	}()
	deadline := time.Now().Add(5 * time.Minute)
	for {
		if _, err := os.Stat(started); err == nil {
			break
		}
		select {
		case <-done:
			t.Fatalf("UNKNOWN: W1 ended before its fetch of %s was held: %v\n%s", lib, err1, out1)
		default:
		}
		if time.Now().After(deadline) {
			t.Fatalf("UNKNOWN: W1's fetch of %s was not held within 5 minutes", lib)
		}
		time.Sleep(20 * time.Millisecond)
	}
	integrityOK(t, os.Remove(held))
	// Other content: the library gets another key and other bytes
	nativeRouteWrite(t, filepath.Join(dep, "Nat0", "Tac.lean"),
		"import Lean\nelab \"nat0%\" : term => return Lean.mkNatLit 0\ndef nativeOther : Nat := 33\n", 0644)
	out2 := nativeRouteOK(t, c, w2, cc, true, env, "build", nativeRouteShared)
	w2Bytes := nativeRouteRead(t, lib)
	integrityOK(t, os.WriteFile(goOn, nil, 0644))
	select {
	case <-done:
	case <-time.After(5 * time.Minute):
		t.Fatalf("W1 did not end within 5 minutes after its fetch went on")
	}
	if got, err := os.ReadFile(lib); err == nil && !bytes.Equal(got, w2Bytes) {
		t.Fatalf("W1 put other bytes than W2's at %s, under W2's trace\nW1 (%v):\n%s\nW2:\n%s", lib, err1, out1, out2)
	}
	if err1 != nil && !strings.Contains(out1, "the build output changed while Lake was fetching it") {
		t.Fatalf("W1 failed, but not because W2 replaced the library while W1 fetched it: %v\n%s", err1, out1)
	}
	nativeRouteOK(t, c, w2, cc, true, env, "build", nativeRouteShared)
	if !bytes.Equal(nativeRouteRead(t, lib), w2Bytes) {
		t.Fatalf("W2's next build did not end with W2's bytes at %s", lib)
	}
}

// TestNativeReplayLeavesAnotherBuildsLibrary: two workspaces share the package `native`, with the build service and a Lake
// cache. The library is up to date for W1, but a copy of its cache entry and not a link to it, so that W1's replay relinks
// it. W1 is held after it found the library up to date and before it takes the library's lock (`Interpose.c`, right before it
// reads the entry's stored stat); W2 builds the library of other content meanwhile, and then W1 goes on. Its file is no
// longer the one it looked at, so W1 may make its own again, but it must not take W2's away as a file that does not match its
// trace, and where W2's trace is in place, W2's bytes are. Both orders. Red without the lock around the save at the end of
// `replayServiceArtifact`.
func TestNativeReplayLeavesAnotherBuildsLibrary(t *testing.T) {
	for _, order := range []struct {
		name  string
		first int
	}{{"ab", 0}, {"ba", 1}} {
		t.Run(order.name, func(t *testing.T) { nativeReplayRace(t, order.first) })
	}
}

func nativeReplayRace(t *testing.T, first int) {
	dir := t.TempDir()
	preload := filepath.Join(dir, "interpose.so")
	source, err := filepath.Abs(filepath.Join("..", "tests", "usageKeepPush", "Interpose.c"))
	integrityOK(t, err)
	compiler := os.Getenv("LEAN_CC")
	if compiler == "" {
		compiler = "cc"
	}
	if out, err := exec.CommandContext(t.Context(), compiler, "-shared", "-fPIC", "-o", preload, source, "-ldl").CombinedOutput(); err != nil {
		t.Fatalf("UNKNOWN: the probe does not compile: %v\n%s", err, out)
	}
	c, cc := startCachePolicyCase(t), newNativeRouteCC(t, true)
	dep := nativeRouteTree(t, "")
	var roots [2]string
	for i, name := range []string{"wa", "wb"} {
		roots[i] = t.TempDir()
		nativeRouteWrite(t, filepath.Join(roots[i], "lakefile.toml"),
			fmt.Sprintf("name = %q\n[[require]]\nname = \"native\"\npath = %q\n", name, dep), 0644)
	}
	w1, w2 := roots[first], roots[1-first]
	lib := filepath.Join(dep, nativeRouteBuildDir, "lib", nativeRouteLib)
	env := []string{"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1"}
	nativeRouteOK(t, c, w1, cc, true, env, "build", nativeRouteShared)
	w1Bytes, w1Info := nativeRouteRead(t, lib), integrityStat(t, lib)
	// A copy in the file's place, with its mode and time: the bytes that the trace records, but not the cache's entry
	integrityOK(t, os.WriteFile(lib+".copy", w1Bytes, 0644))
	integrityOK(t, os.Chmod(lib+".copy", w1Info.Mode().Perm()))
	integrityOK(t, os.Chtimes(lib+".copy", w1Info.ModTime(), w1Info.ModTime()))
	integrityOK(t, os.Rename(lib+".copy", lib))
	ready, release := filepath.Join(dir, "ready"), filepath.Join(dir, "release")
	entry := strings.TrimSpace(string(nativeRouteRead(t, lib+".hash"))) + filepath.Ext(lib)
	hold := append([]string{"LD_PRELOAD=" + preload, "PROBE_READ=/" + entry + ".stat", "PROBE_READY=" + ready,
		"PROBE_RELEASE=" + release}, env...)
	done := make(chan struct{})
	var out1 string
	var err1 error
	go func() {
		defer close(done)
		out1, err1 = nativeRouteRun(t, c, w1, cc, true, "fail", hold, "build", nativeRouteShared)
	}()
	for deadline := time.Now().Add(5 * time.Minute); ; time.Sleep(20 * time.Millisecond) {
		if _, err := os.Stat(ready); err == nil {
			break
		}
		select {
		case <-done:
			t.Fatalf("UNKNOWN: W1 ended before it read the stat of the cache entry %s: %v\n%s", entry, err1, out1)
		default:
		}
		if time.Now().After(deadline) {
			t.Fatalf("UNKNOWN: W1 was not held at the cache entry %s within 5 minutes", entry)
		}
	}
	// Other content: the library gets another key and other bytes. The hold ends by itself after 120 seconds
	nativeRouteWrite(t, filepath.Join(dep, "Nat0", "Tac.lean"),
		"import Lean\nelab \"nat0%\" : term => return Lean.mkNatLit 0\ndef nativeOther : Nat := 33\n", 0644)
	held := time.Now()
	out2 := nativeRouteOK(t, c, w2, cc, true, env, "build", nativeRouteShared)
	w2Bytes, w2Trace := nativeRouteRead(t, lib), nativeRouteRead(t, lib+".trace")
	if bytes.Equal(w1Bytes, w2Bytes) {
		t.Fatalf("UNKNOWN: W2 made the library that W1 has\n%s", out2)
	}
	select {
	case <-done:
		t.Fatalf("UNKNOWN: W1 ended while it was to be held: %v\n%s", err1, out1)
	default:
	}
	if time.Since(held) > 100*time.Second {
		t.Fatalf("UNKNOWN: W2 took %v, so W1's hold may have ended before it did", time.Since(held))
	}
	integrityOK(t, os.WriteFile(release, nil, 0644))
	select {
	case <-done:
	case <-time.After(5 * time.Minute):
		t.Fatal("W1 did not end within 5 minutes after it went on")
	}
	t.Logf("W1 ended with %v after it went on", err1)
	if strings.Contains(out1, nativeRouteLib+" does not match its trace") {
		t.Fatalf("W1 took the library that W2 had just published for one that does not match its trace\n%s", out1)
	}
	if trace, err := os.ReadFile(lib + ".trace"); err == nil && bytes.Equal(trace, w2Trace) {
		if got, err := os.ReadFile(lib); err != nil || !bytes.Equal(got, w2Bytes) {
			t.Fatalf("W2's trace is in place without W2's library (%v)\nW1 (%v):\n%s", err, err1, out1)
		}
	}
	nativeRouteOK(t, c, w2, cc, true, env, "build", nativeRouteShared)
	if !bytes.Equal(nativeRouteRead(t, lib), w2Bytes) {
		t.Fatalf("W2's next build did not end with W2's bytes at %s\nW1 (%v):\n%s", lib, err1, out1)
	}
}

// TestNativeUnchangedBuildHashesNoNativeFile: in service mode a native file in place is taken only where it holds the
// bytes its trace records (`SavedTrace.describesFile`, `artifactAtRest?`). The first build after a publication reads
// each such file once and stores its stamp; a build after it with nothing changed reads none of the module objects and
// none of the library (`../tests/usageKeepPush/Interpose.c` records Lake's first read of each). The control: with
// `--rehash`, Lake reads them, so the probe sees such a read. Item 33 of LINUX-2693; red on mutant
// m33-describes-rereads, which reads each file at every build.
func TestNativeUnchangedBuildHashesNoNativeFile(t *testing.T) {
	dir := t.TempDir()
	preload := filepath.Join(dir, "interpose.so")
	source, err := filepath.Abs(filepath.Join("..", "tests", "usageKeepPush", "Interpose.c"))
	integrityOK(t, err)
	compiler := os.Getenv("LEAN_CC")
	if compiler == "" {
		compiler = "cc"
	}
	probe := exec.CommandContext(t.Context(), compiler, "-shared", "-fPIC", "-o", preload, source, "-ldl")
	if out, err := probe.CombinedOutput(); err != nil {
		t.Fatalf("UNKNOWN: the probe does not compile: %v\n%s", err, out)
	}
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, true)
	nativeRouteOK(t, c, root, cc, true, nil, "build", nativeRouteShared)
	release := filepath.Join(dir, "release")
	integrityOK(t, os.WriteFile(release, nil, 0644))
	run := 0
	// read reports whether the build with `args` read a file whose path ends with `suffix`
	read := func(suffix string, args ...string) bool {
		run++
		ready := filepath.Join(dir, fmt.Sprintf("read-%d", run))
		env := []string{"LD_PRELOAD=" + preload, "PROBE_READ=" + suffix, "PROBE_READY=" + ready, "PROBE_RELEASE=" + release}
		nativeRouteOK(t, c, root, cc, true, env, args...)
		_, err := os.Stat(ready)
		return err == nil
	}
	for _, suffix := range []string{".c.o.export", "/" + nativeRouteLib} {
		first := read(suffix, "build", nativeRouteShared)
		if read(suffix, "build", nativeRouteShared) {
			t.Fatalf("an unchanged build read a file ending with %s (the build before it read one: %v)", suffix, first)
		}
		if !read(suffix, "build", "--rehash", nativeRouteShared) {
			t.Fatalf("UNKNOWN: with --rehash no build read a file ending with %s; the probe sees no read", suffix)
		}
		t.Logf("%s: the first build after the publication read one: %v; the next read none", suffix, first)
	}
}

// TestNativeUnchangedReplayTakesNoLock: in service mode, with a writable Lake cache that restores every artifact, a
// build with nothing to do takes each native file in place as it is, and writes nothing, so it takes no native lock:
// eager, where the file is the cache entry (`replayServiceArtifact`), and lazy, where the file is in place
// (`NativeAction.fetch`'s `inspect`). While another process holds the native lock of the library (as another
// workspace that shares the package's build directory does while it links), such a build ends. The control: the
// lock that the test holds is the one that Lake takes, so a build after an edit, which links the library again, is
// seen waiting for it in /proc/locks. LINUX-2693; red on 9b0b75161be2, which takes the
// lock on every replay.
func TestNativeUnchangedReplayTakesNoLock(t *testing.T) {
	for _, lazy := range []string{"0", "1"} {
		t.Run("lazy="+lazy, func(t *testing.T) { nativeUnchangedReplay(t, []string{"LAKE_REMOTE_EXEC_LAZY=" + lazy}) })
	}
}

func nativeUnchangedReplay(t *testing.T, env []string) {
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, true)
	nativeRouteOK(t, c, root, cc, true, env, "build", nativeRouteShared)
	nativeRouteOK(t, c, root, cc, true, env, "build", nativeRouteShared)
	lockFile := filepath.Join(root, nativeRouteBuildDir, "stage", "native", "lib", nativeRouteLib+".lock")
	integrityOK(t, os.MkdirAll(filepath.Dir(lockFile), 0755))
	lock, err := os.OpenFile(lockFile, os.O_CREATE|os.O_APPEND|os.O_WRONLY, 0644)
	integrityOK(t, err)
	defer lock.Close()
	var st syscall.Stat_t
	integrityOK(t, syscall.Fstat(int(lock.Fd()), &st))
	integrityOK(t, syscall.Flock(int(lock.Fd()), syscall.LOCK_EX))
	unlocked := false
	unlock := func() {
		if !unlocked {
			unlocked = true
			integrityOK(t, syscall.Flock(int(lock.Fd()), syscall.LOCK_UN))
		}
	}
	defer unlock()
	// waiting reports whether a process waits for the lock that the test holds (a "->" line of its inode)
	inode := fmt.Sprintf(":%d ", st.Ino)
	waiting := func() bool {
		locks, err := os.ReadFile("/proc/locks")
		integrityOK(t, err)
		for _, line := range strings.Split(string(locks), "\n") {
			if strings.Contains(line, "->") && strings.Contains(line, inode) {
				return true
			}
		}
		return false
	}
	// build runs `lake build` while the test holds the lock, until it ends or `limit` passes, when the test releases
	// the lock; it reports the build's output and error, whether it ended in time, and whether it was seen waiting
	build := func(limit time.Duration) (string, error, bool, bool) {
		type result struct {
			out string
			err error
		}
		done := make(chan result, 1)
		go func() {
			out, err := nativeRouteRun(t, c, root, cc, true, "fail", env, "build", nativeRouteShared)
			done <- result{out, err}
		}()
		seen, deadline := false, time.Now().Add(limit)
		for {
			select {
			case r := <-done:
				return r.out, r.err, true, seen
			case <-time.After(200 * time.Millisecond):
			}
			seen = seen || waiting()
			if seen || time.Now().After(deadline) {
				unlock()
				r := <-done
				return r.out, r.err, false, seen
			}
		}
	}
	out, err, ended, seen := build(3 * time.Minute)
	if !ended {
		t.Fatalf("a build with nothing to do waited for the native lock of %s, which another process held (seen in "+
			"/proc/locks: %v)\n%s", nativeRouteLib, seen, out)
	}
	if err != nil {
		t.Fatalf("a build with nothing to do failed while another process held the native lock of %s: %v\n%s",
			nativeRouteLib, err, out)
	}
	// The control: an edit makes the library's link run again, which waits for the lock that the test holds
	unlocked = false
	integrityOK(t, syscall.Flock(int(lock.Fd()), syscall.LOCK_EX))
	nativeRouteWrite(t, filepath.Join(root, "Nat0", "Tac.lean"),
		"import Lean\nelab \"nat0%\" : term => return Lean.mkNatLit 0\ndef nativeOther : Nat := 33\n", 0644)
	out, err, _, seen = build(5 * time.Minute)
	if !seen {
		t.Fatalf("UNKNOWN: no build was seen waiting for the lock that the test holds (%s), so the test may not hold "+
			"Lake's lock: %v\n%s", lockFile, err, out)
	}
	if err != nil {
		t.Fatalf("the build that links the library again failed after the test released the lock: %v\n%s", err, out)
	}
}
