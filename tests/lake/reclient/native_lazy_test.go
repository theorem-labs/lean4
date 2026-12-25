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

func TestNativeOutputsStayOnServiceUntilRead(t *testing.T) {
	lake, lean, tools := os.Getenv("LAKE_BIN"), os.Getenv("LEAN_BIN"), os.Getenv("RECLIENT_BIN")
	fixture := os.Getenv("FIXTURE")
	if lake == "" || lean == "" || tools == "" || fixture == "" {
		t.Fatal("set LAKE_BIN, LEAN_BIN, RECLIENT_BIN and FIXTURE")
	}
	tree, worker, cache := t.TempDir(), t.TempDir(), t.TempDir()
	for name, data := range map[string]string{
		"lakefile.toml": "name = \"neutral\"\nprecompileModules = true\n[[lean_lib]]\nname = \"Leaf\"\n[[lean_lib]]\nname = \"Importer\"\n",
		"Leaf.lean":     "module\n@[expose] public def sample : Nat := 9385\n",
		"Importer.lean": "module\npublic import Leaf\npublic theorem result : sample = 9385 := rfl\n",
	} {
		if err := os.WriteFile(filepath.Join(tree, name), []byte(data), 0644); err != nil {
			t.Fatal(err)
		}
	}
	fake := startRecorder(t, "lean")
	var mu sync.Mutex
	native := map[string]digest.Digest{}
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
			}
		}
		return result, nil
	}
	run := func(args ...string) {
		t.Helper()
		cmd := exec.CommandContext(t.Context(), lake, args...)
		cmd.Dir = tree
		cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(lean)),
			"LAKE_USAGE_CUTOFF=0", "LAKE_REMOTE_EXEC=grpc://"+fake.address, "LAKE_REMOTE_EXEC_LAZY=1",
			"LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64), "LAKE_REMOTE_EXEC_RECLIENT_DIR="+tools,
			"LAKE_REMOTE_EXEC_LAUNCHER="+filepath.Join(fixture, "w", "tools", "lean_messages.py"),
			"LAKE_REMOTE_EXEC_PATH="+os.Getenv("PATH"), "LAKE_CACHE_DIR="+cache, "LAKE_ARTIFACT_CACHE=1",
			"LAKE_RESTORE_ARTIFACTS=1", "GOMAXPROCS=2")
		if out, err := cmd.CombinedOutput(); err != nil {
			t.Fatalf("lake %q: %v\n%s", args, err, out)
		}
	}
	run("build", "+Importer")
	mu.Lock()
	const libPrefix = "native/neutral/library/"
	var objectCount, libraryCount int
	var libDigest digest.Digest
	for path, d := range native {
		if strings.HasPrefix(path, libPrefix) && strings.HasSuffix(path, ".so") {
			libraryCount++
			libDigest = d
		} else if strings.Contains(path, "ir/neutral/Leaf.c.o.") {
			objectCount++
		}
		if n := fake.CAS.BlobReads(d); n != 0 {
			t.Errorf("remote-only native output %q was downloaded %d times", path, n)
		}
	}
	mu.Unlock()
	if objectCount == 0 || libraryCount != 1 {
		t.Fatalf("expected a Leaf object and its precompiled library at %q; saw %d objects and %d libraries", libPrefix, objectCount, libraryCount)
	}
	run("build", "Leaf:shared")
	if n := fake.CAS.BlobReads(libDigest); n != 1 {
		t.Fatalf("an explicit library request got %d downloads, want one", n)
	}
	run("build", "Leaf:shared")
	if n := fake.CAS.BlobReads(libDigest); n != 1 {
		t.Fatalf("a second library request got %d total downloads, want one", n)
	}
}
