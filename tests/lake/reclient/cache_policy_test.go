package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"io/fs"
	"net/http"
	"net/http/httptest"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"sync/atomic"
	"testing"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

type cachePolicyCase struct {
	lake, lean, launcher, tools, cache string
	fake                               *actionRecorder
	compiles                           atomic.Int64
	probeUnavailable                   atomic.Bool
}

func startCachePolicyCase(t *testing.T, options ...grpc.ServerOption) *cachePolicyCase {
	t.Helper()
	c := &cachePolicyCase{
		lake: os.Getenv("LAKE_BIN"), lean: os.Getenv("LEAN_BIN"), tools: os.Getenv("RECLIENT_BIN"),
		cache: filepath.Join(t.TempDir(), "cache"),
	}
	fixture := os.Getenv("FIXTURE")
	if c.lake == "" || c.lean == "" || c.tools == "" || fixture == "" {
		t.Fatal("set LAKE_BIN, LEAN_BIN, RECLIENT_BIN and FIXTURE")
	}
	c.launcher = filepath.Join(fixture, "w", "tools", "lean_messages.py")
	worker := t.TempDir()
	c.fake = startRecorder(t, "lean", options...)
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		a := new(repb.Action)
		if err := c.fake.object(req.ActionDigest, a); err != nil {
			return nil, err
		}
		p := new(repb.Command)
		if err := c.fake.object(a.CommandDigest, p); err != nil {
			return nil, err
		}
		if c.probeUnavailable.Load() && len(p.Arguments) == 2 && p.Arguments[1] == "--githash" {
			return &repb.ExecuteResponse{Status: status.New(codes.DeadlineExceeded, "worker probe unavailable").Proto()}, nil
		}
		if len(p.Arguments) > 1 && p.Arguments[1] == "tools/lean_messages.py" {
			c.compiles.Add(1)
		}
		return c.fake.runCompiler(t.Context(), worker, c.lean, req)
	}
	return c
}

func (c *cachePolicyCase) run(t *testing.T, root string, service bool, extra []string, args ...string) (string, error) {
	t.Helper()
	endpoint := ""
	if service {
		endpoint = "grpc://" + c.fake.address
	}
	cmd := exec.CommandContext(t.Context(), c.lake, args...)
	cmd.Dir = root
	cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "GOMAXPROCS=2",
		"LAKE_REMOTE_EXEC="+endpoint, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
		"LAKE_REMOTE_EXEC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
		"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_CACHE_DIR="+c.cache, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1",
		"LAKE_USAGE_CUTOFF=0")
	cmd.Env = append(cmd.Env, extra...)
	out, err := cmd.CombinedOutput()
	return string(out), err
}

func writeCacheTestTree(t *testing.T, p string, files map[string]string) string {
	t.Helper()
	root := t.TempDir()
	for name, value := range files {
		path := filepath.Join(root, name)
		if err := os.MkdirAll(filepath.Dir(path), 0755); err != nil {
			t.Fatal(err)
		}
		if err := os.WriteFile(path, []byte(value), 0644); err != nil {
			t.Fatal(err)
		}
	}
	if err := os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(fmt.Sprintf("name = %q\n[[lean_lib]]\nname = \"P\"\n", p)), 0644); err != nil {
		t.Fatal(err)
	}
	return root
}

func TestServiceCacheWriteErrorRetainsOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "cachewrite", map[string]string{"P.lean": "def p : Nat := 7\n"})
	if err := os.WriteFile(c.cache, []byte("not a directory\n"), 0644); err != nil {
		t.Fatal(err)
	}
	out, err := c.run(t, root, true, nil, "build", "P")
	if err != nil {
		t.Fatalf("cache-write failure lost a successful compile: %v\n%s", err, out)
	}
	if c.compiles.Load() != 1 {
		t.Fatalf("worker compiled %d times, want one", c.compiles.Load())
	}
	for _, ext := range []string{"olean", "trace"} {
		file, err := os.ReadFile(filepath.Join(root, ".lake", "build", "lib", "lean", "P."+ext))
		if err != nil || len(file) == 0 {
			t.Fatalf("P.%s missing or empty: %v", ext, err)
		}
	}
	blocked, err := os.ReadFile(c.cache)
	if err != nil || string(blocked) != "not a directory\n" {
		t.Fatalf("cache conflict path changed: %q %v", blocked, err)
	}
}

func TestServiceDoesNotQueueBucketWrites(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{"P.lean": "def p : Nat := 7\n"}
	control := writeCacheTestTree(t, "buckets", source)
	var requests atomic.Int64
	bucket := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, _ *http.Request) {
		requests.Add(1)
		http.NotFound(w, nil)
	}))
	defer bucket.Close()
	config := filepath.Join(t.TempDir(), "lake.toml")
	if err := os.WriteFile(config, []byte(fmt.Sprintf(
		"[[cache.service]]\nname = \"test\"\ntype = \"s3\"\nartifactEndpoint = %q\nrevisionEndpoint = %q\n",
		bucket.URL+"/a", bucket.URL+"/r")), 0644); err != nil {
		t.Fatal(err)
	}
	settings := []string{"LAKE_CONFIG=" + config, "LAKE_REMOTE_CACHE=test", "LAKE_CACHE_TOKEN_CMD=echo test-token",
		"LAKE_REMOTE_CACHE_QUEUE=true", "LAKE_REMOTE_CACHE_CLAIMS=false"}
	if out, err := c.run(t, control, false, settings, "build", "P"); err != nil {
		t.Fatalf("ordinary build control: %v\n%s", err, out)
	}
	queue, err := os.ReadFile(filepath.Join(c.cache, "push.jsonl"))
	if err != nil || len(queue) == 0 || requests.Load() == 0 {
		t.Fatalf("ordinary build did not exercise bucket read and queue: requests=%d queue=%q err=%v", requests.Load(), queue, err)
	}
	settings = append(settings, "LAKE_REMOTE_CACHE=", "LAKE_REMOTE_CACHE_CLAIMS=true")
	for _, mode := range []string{"available", "unavailable"} {
		t.Run(mode, func(t *testing.T) {
			unavailable := mode == "unavailable"
			requests.Store(0)
			c.probeUnavailable.Store(unavailable)
			c.cache = filepath.Join(t.TempDir(), "service-cache")
			root := writeCacheTestTree(t, "buckets", source)
			before := c.compiles.Load()
			out, err := c.run(t, root, true, settings, "build", "P")
			if (err != nil) != unavailable {
				t.Fatalf("service build %s: %v\n%s", mode, err, out)
			}
			want := int64(1)
			if unavailable {
				want = 0
			}
			if requests.Load() != 0 || c.compiles.Load()-before != want {
				t.Fatalf("bucket requests=%d, service compiles=%d", requests.Load(), c.compiles.Load()-before)
			}
			requireNoBucketWrites(t, c.cache)
		})
	}
}

func requireNoBucketWrites(t *testing.T, cache string) {
	t.Helper()
	for _, name := range []string{"push.jsonl", "push.log"} {
		if data, err := os.ReadFile(filepath.Join(cache, name)); !os.IsNotExist(err) && (err != nil || len(data) != 0) {
			t.Fatalf("service mode wrote %s: %q %v", name, data, err)
		}
	}
}

func TestArchiveCacheDoesNotTurnIntoServiceRecord(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{"P.lean": "def p : Nat := 7\n"}
	seed := writeCacheTestTree(t, "archive", source)
	outputs := filepath.Join(t.TempDir(), "outputs.jsonl")
	if out, err := c.run(t, seed, false, nil, "build", "P", "-o", outputs); err != nil {
		t.Fatalf("seed archive: %v\n%s", err, out)
	}
	if out, err := c.run(t, seed, false, nil, "cache", "add", outputs); err != nil {
		t.Fatalf("index archive: %v\n%s", err, out)
	}
	archiveOnly := func() {
		t.Helper()
		archives := 0
		if err := filepath.WalkDir(filepath.Join(c.cache, "artifacts"), func(path string, d fs.DirEntry, err error) error {
			if err != nil || d.IsDir() {
				return err
			}
			if strings.HasSuffix(path, ".ltar") {
				archives++
				return nil
			}
			return os.Remove(path)
		}); err != nil {
			t.Fatal(err)
		}
		if archives == 0 {
			t.Fatal("archive-only control did not retain an archive")
		}
	}
	c.probeUnavailable.Store(true)
	for _, writable := range []string{"0", "1"} {
		archiveOnly()
		reader := writeCacheTestTree(t, "archive", source)
		value := ""
		if writable == "1" {
			value = "1"
		}
		out, err := c.run(t, reader, true, []string{"LAKE_ARTIFACT_CACHE=" + value}, "build", "P")
		if err != nil {
			t.Fatalf("archive restore with writable=%s: %v\n%s", writable, err, out)
		}
		for _, rel := range []string{"lib/lean/P.olean", "lib/lean/P.ilean", "ir/P.c"} {
			before, err := os.ReadFile(filepath.Join(seed, ".lake", "build", rel))
			if err != nil {
				t.Fatal(err)
			}
			after, err := os.ReadFile(filepath.Join(reader, ".lake", "build", rel))
			if err != nil {
				t.Fatal(err)
			}
			if string(before) != string(after) {
				t.Fatalf("archive restore changed %s", rel)
			}
		}
	}
	if c.compiles.Load() != 0 {
		t.Fatal("archive-only restore asked the service to compile")
	}
	c.probeUnavailable.Store(false)
	archiveOnly()
	fresh := writeCacheTestTree(t, "archive", source)
	out, err := c.run(t, fresh, true, nil, "build", "P")
	if err != nil {
		t.Fatalf("archive-only input on service route: %v\n%s", err, out)
	}
	data, err := os.ReadFile(filepath.Join(fresh, ".lake", "build", "lib", "lean", "P.trace"))
	if err != nil {
		t.Fatal(err)
	}
	var trace struct {
		Remote      struct{ Action string }
		FromArchive bool
	}
	if err := json.Unmarshal(data, &trace); err != nil {
		t.Fatal(err)
	}
	if c.compiles.Load() != 1 || trace.Remote.Action == "" || trace.FromArchive {
		t.Fatalf("archive bypassed service verification: compiles=%d trace=%s", c.compiles.Load(), data)
	}
}

func TestUnavailableServiceRetainsUsageCacheSidecars(t *testing.T) {
	c := startCachePolicyCase(t)
	fixture := map[string]string{
		"P/M.lean": "def m : Nat := 1\n",
		"P/D.lean": "import P.M\ndef d : Nat := m + 1\n",
	}
	root := writeCacheTestTree(t, "sidecars", fixture)
	flags := []string{"LAKE_USAGE_CUTOFF=1"}
	if out, err := c.run(t, root, false, flags, "build", "+P.D"); err != nil {
		t.Fatalf("seed usage pack: %v\n%s", err, out)
	}
	lib := filepath.Join(root, ".lake", "build", "lib", "lean", "P")
	data, err := os.ReadFile(filepath.Join(lib, "D.trace"))
	if err != nil {
		t.Fatal(err)
	}
	var trace struct{ DepHash string }
	if err := json.Unmarshal(data, &trace); err != nil {
		t.Fatal(err)
	}
	if trace.DepHash == "" {
		t.Fatal("the seed did not write a dependency hash")
	}
	mapping := filepath.Join(c.cache, "outputs", "sidecars", trace.DepHash+".json")
	pack := func() string {
		var entry struct{ Data map[string]json.RawMessage }
		data, err := os.ReadFile(mapping)
		if err != nil {
			t.Fatal(err)
		}
		if err := json.Unmarshal(data, &entry); err != nil {
			t.Fatal(err)
		}
		for _, key := range []string{"u", "v", "k"} {
			if _, present := entry.Data[key]; present {
				t.Fatalf("disaggregated %q leaked into usage pack mapping", key)
			}
		}
		return string(entry.Data["p"])
	}
	want := pack()
	if want == "" {
		t.Fatal("seed mapping has no usage pack")
	}
	expected, err := os.ReadFile(filepath.Join(lib, "D.olean"))
	if err != nil {
		t.Fatal(err)
	}
	if err := os.Remove(filepath.Join(lib, "D.olean")); err != nil {
		t.Fatal(err)
	}
	c.probeUnavailable.Store(true)
	readonly := writeCacheTestTree(t, "sidecars", fixture)
	for _, caseRoot := range []string{root, readonly} {
		writable := "1"
		if caseRoot == readonly {
			writable = ""
		}
		args := append([]string(nil), flags...)
		args = append(args, "LAKE_ARTIFACT_CACHE="+writable, "LAKE_RESTORE_ARTIFACTS=0")
		if out, err := c.run(t, caseRoot, true, args, "build", "+P.D"); err != nil {
			t.Fatalf("usage restore writable=%s: %v\n%s", writable, err, out)
		}
		if caseRoot == readonly {
			actual, err := os.ReadFile(filepath.Join(caseRoot, ".lake", "build", "lib", "lean", "P", "D.olean"))
			if err != nil || string(actual) != string(expected) {
				t.Fatalf("cached readonly output changed: %v", err)
			}
		}
	}
	if got := pack(); got != want || c.compiles.Load() != 0 {
		t.Fatalf("restore changed the sidecar or compiled: pack=%s compiles=%d", got, c.compiles.Load())
	}
	if err := os.Remove(filepath.Join(lib, "D.usepack")); err != nil && !os.IsNotExist(err) {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(root, "P", "M.lean"), []byte("def m : Nat := 1\ndef unused : Nat := 2\n"), 0644); err != nil {
		t.Fatal(err)
	}
	out, err := c.run(t, root, false, flags, "build", "-v", "+P.D")
	if err != nil || !strings.Contains(out, "Built P.M") ||
		(strings.Contains(out, "Built P.D")) ||
		!(strings.Contains(out, "Replayed P.D") || strings.Contains(out, "Reused P.D")) {
		t.Fatalf("preserved cache mapping cannot recover the usage sidecar: %v\n%s", err, out)
	}
	if bytes, err := os.ReadFile(filepath.Join(lib, "D.usepack")); err != nil || len(bytes) == 0 {
		t.Fatalf("usage pack not restored: %v", err)
	}
}
