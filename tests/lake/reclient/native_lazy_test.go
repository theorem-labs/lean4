package fixtureloopback

import (
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

// Leaf and its importer are modules of one library: a compile loads an import of its own library as the module's shared
// library, and an import of another precompiled library as that whole library (`Lake.importLibs`).
func TestNativeOutputsStayOnServiceUntilRead(t *testing.T) {
	lake, lean, tools := os.Getenv("LAKE_BIN"), os.Getenv("LEAN_BIN"), os.Getenv("RECLIENT_BIN")
	fixture := os.Getenv("FIXTURE")
	if lake == "" || lean == "" || tools == "" || fixture == "" {
		t.Fatal("set LAKE_BIN, LEAN_BIN, RECLIENT_BIN and FIXTURE")
	}
	tree, worker, cache := t.TempDir(), t.TempDir(), t.TempDir()
	sources := func(dir string) {
		t.Helper()
		for name, data := range map[string]string{
			"lakefile.toml": "name = \"neutral\"\nprecompileModules = true\n[[lean_lib]]\nname = \"Leaf\"\nroots = [\"Leaf\", \"Importer\"]\n",
			"Leaf.lean":     "module\n@[expose] public def sample : Nat := 9385\n",
			"Importer.lean": "module\npublic import Leaf\npublic theorem result : sample = 9385 := rfl\n",
		} {
			if err := os.WriteFile(filepath.Join(dir, name), []byte(data), 0644); err != nil {
				t.Fatal(err)
			}
		}
	}
	sources(tree)
	fake := startRecorder(t, "lean")
	var mu sync.Mutex
	native := map[string]digest.Digest{}
	nativeRuns := 0
	fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		result, err := fake.runCompiler(t.Context(), worker, lean, req)
		if err != nil {
			return nil, err
		}
		mu.Lock()
		defer mu.Unlock()
		for _, output := range result.GetResult().GetOutputFiles() {
			if strings.HasSuffix(output.Path, ".so") || strings.Contains(output.Path, ".c.o.") {
				native[output.Path] = digest.NewFromProtoUnvalidated(output.Digest)
				nativeRuns++
			}
		}
		return result, nil
	}
	run := func(args ...string) {
		t.Helper()
		cmd := exec.CommandContext(t.Context(), lake, args...)
		cmd.Dir = tree
		cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(lean)),
			"LAKE_REMOTE_EXEC=grpc://"+fake.address, "LAKE_REMOTE_EXEC_LAZY=1",
			"LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64), "LAKE_REMOTE_EXEC_RECLIENT_DIR="+tools,
			"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+testLauncher(t),
			"LAKE_REMOTE_EXEC_PATH="+os.Getenv("PATH"), "LAKE_CACHE_DIR="+cache, "LAKE_ARTIFACT_CACHE=1",
			"LAKE_RESTORE_ARTIFACTS=1", "GOMAXPROCS=2")
		if out, err := cmd.CombinedOutput(); err != nil {
			t.Fatalf("lake %q: %v\n%s", args, err, out)
		}
	}
	run("build", "+Importer")
	mu.Lock()
	var objectCount, moduleCount int
	var moduleDigest digest.Digest
	for path, d := range native {
		if path == "native/neutral/module/neutral_Leaf.so" {
			moduleCount++
			moduleDigest = d
		} else if strings.Contains(path, "ir/neutral/Leaf.c.o.") {
			objectCount++
		}
		if n := fake.CAS.BlobReads(d); n != 0 {
			t.Errorf("remote-only native output %q was downloaded %d times", path, n)
		}
	}
	mu.Unlock()
	if objectCount == 0 || moduleCount != 1 {
		t.Fatalf("expected a Leaf object and one per-module dynlib; got %d objects and %d dynlibs: %v", objectCount, moduleCount, native)
	}
	// The service has the results now. A new checkout with an empty Lake cache gets each native action from the service's
	// cache: none runs again, and Lake neither fetches an output nor writes one, or its hash, before a reader wants it.
	first, firstCache, runs := tree, cache, nativeRuns
	tree, cache = t.TempDir(), t.TempDir()
	sources(tree)
	run("build", "+Importer")
	mu.Lock()
	if nativeRuns != runs {
		t.Errorf("the service ran %d native outputs' actions again, want each from its cache", nativeRuns-runs)
	}
	for path, d := range native {
		if n := fake.CAS.BlobReads(d); n != 0 {
			t.Errorf("native output %q, answered from the service's cache, was downloaded %d times", path, n)
		}
	}
	mu.Unlock()
	records := 0
	if err := filepath.WalkDir(filepath.Join(tree, ".lake", "build"), func(path string, entry os.DirEntry, err error) error {
		if err != nil || entry.IsDir() {
			return err
		}
		name := strings.TrimSuffix(entry.Name(), ".hash")
		if strings.HasSuffix(name, ".so") || strings.HasSuffix(name, ".c.o.export") || strings.HasSuffix(name, ".c.o.noexport") {
			t.Errorf("the build wrote %s before a reader wanted it", path)
		} else if strings.HasSuffix(name, ".trace") && strings.Contains(name, ".c.o.") {
			records++
		}
		return nil
	}); err != nil {
		t.Fatal(err)
	}
	if records != objectCount {
		t.Fatalf("the second checkout has the traces of %d Leaf objects, want %d: it did not take the path of this check", records, objectCount)
	}
	tree, cache = first, firstCache
	run("build", "+Leaf:dynlib")
	if n := fake.CAS.BlobReads(moduleDigest); n != 1 {
		t.Fatalf("an explicit module dynlib request got %d downloads, want one", n)
	}
	run("build", "+Leaf:dynlib")
	if n := fake.CAS.BlobReads(moduleDigest); n != 1 {
		t.Fatalf("a second module dynlib request got %d total downloads, want one", n)
	}
	const whole = "native/neutral/library/libneutral_Leaf.so"
	mu.Lock()
	_, linked := native[whole]
	mu.Unlock()
	if linked {
		t.Fatal("building an importer linked the entire Leaf library")
	}
	run("build", "Leaf:shared")
	mu.Lock()
	libDigest, linked := native[whole]
	mu.Unlock()
	if !linked {
		t.Fatalf("the explicit shared library request did not send the %s link action", whole)
	}
	if n := fake.CAS.BlobReads(libDigest); n != 1 {
		t.Fatalf("an explicit whole-library request got %d downloads, want one", n)
	}
	run("build", "Leaf:shared")
	if n := fake.CAS.BlobReads(libDigest); n != 1 {
		t.Fatalf("a second whole-library request got %d total downloads, want one", n)
	}
}
