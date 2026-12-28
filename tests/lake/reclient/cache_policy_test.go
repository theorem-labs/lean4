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

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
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
	workerEnv                          []string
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
	c.launcher = testLauncher(t)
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
		if isLeanCompile(p.Arguments) {
			c.compiles.Add(1)
		}
		return c.fake.runCompiler(t.Context(), worker, c.lean, req, c.workerEnv...)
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
		"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
		"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_CACHE_DIR="+c.cache, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1")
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
	calls := observeNativeRoute(c, nil)
	out, err := c.run(t, root, true, nil, "build", "P")
	if err != nil {
		t.Fatalf("cache-write failure lost a successful compile: %v\n%s", err, out)
	}
	if c.compiles.Load() != 1 {
		t.Fatalf("worker compiled %d times, want one", c.compiles.Load())
	}
	module := nativeRouteAction(t, calls(), "src/P.lean")
	key := module.output(t, "lib/cachewrite/P.olean")
	olean := filepath.Join(root, ".lake", "build", "lib", "lean", "P.olean")
	if got, reads := digest.NewFromBlob(integrityRead(t, olean)), c.fake.CAS.BlobReads(key); got != key || reads != 1 {
		t.Fatalf("successful worker output should be materialized once: checkout=%s worker=%s reads=%d", got, key, reads)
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
	calls := observeNativeRoute(c, nil)
	c.probeUnavailable.Store(true)
	for _, writable := range []string{"0", "1"} {
		archiveOnly()
		reader := writeCacheTestTree(t, "archive", source)
		value := ""
		if writable == "1" {
			value = "1"
		}
		// The service takes nothing of the ordinary archive (task 4.21), also when no worker answers.
		before := len(calls())
		env := []string{"LAKE_ARTIFACT_CACHE=" + value, "LAKE_REMOTE_EXEC_FALLBACK=fail"}
		out, err := c.run(t, reader, true, env, "build", "P")
		nativeRouteExit(t, out, err, 75)
		traffic := calls()[before:]
		if len(traffic) == 0 || len(inputBridgeModuleCalls(traffic)) != 0 {
			t.Fatalf("the refused restore sent something else than its unavailable probe: %v", traffic)
		}
		if _, err := os.Stat(filepath.Join(reader, ".lake/build/lib/lean/P.olean")); !os.IsNotExist(err) {
			t.Fatalf("the service build restored the ordinary archive: %v", err)
		}
		out, err = c.run(t, reader, false, env, "build", "-v", "P")
		if err != nil || strings.Contains(out, "Built P") {
			t.Fatalf("ordinary archive restore with writable=%s: %v\n%s", writable, err, out)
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
	// D's store entry of its first compile is what the keep below takes: a first compile records its questions unless
	// the environment turns that off (`ModulePreSetup.recordsQuestions`)
	_, seed := usagePortBuild(t, c, root, true, []string{"LAKE_USAGE_FIRST_QUESTIONS=1"}, "+P.D")
	usagePortRows(t, seed, map[string]string{"P.M": "executed", "P.D": "executed"})
	stem := usagePortStem(root, "P.D")
	trace := usagePortTraceAt(t, root, "P.D")
	want := integrityRead(t, stem+".olean")
	wantContrib := integrityRead(t, stem+".qcontrib")
	wantReads := integrityRead(t, stem+".reads.json")
	entry := usageRequireEntry(t, c.cache, "P.D", stem, digest.NewFromBlob(want).Hash)
	file := filepath.Join(c.cache, "outputs", "sidecars", trace.DepHash+".json")
	mapping := usagePortRead[usagePortMapping](t, file)
	// The mapping binds the contribution record that the store's entry names; the key record travels in no mapping: it is
	// in the store alone (`Module.qkeysFile`), where `usageRequireEntry` found it
	if raw, ok := mapping.Data["qts"]; ok {
		t.Fatalf("the mapping names a question record %s", raw)
	}
	var got string
	integrityOK(t, json.Unmarshal(mapping.Data["qcs"], &got))
	if got != entry.Contrib {
		t.Fatalf("the mapping binds qcs to %s, want %s", got, entry.Contrib)
	}
	for key, data := range map[string][]byte{"qc": wantContrib, "rd": wantReads} {
		var name string
		integrityOK(t, json.Unmarshal(mapping.Data[key], &name))
		integrityEqual(t, filepath.Join(c.cache, "artifacts", name), data)
	}
	c.probeUnavailable.Store(true)
	calls := observeNativeRoute(c, nil)
	// The checkout that lost D's .olean takes it from Lake's cache without the service, whether or not the cache's service
	// outputs are shared (`Module.usesSharedServiceCache`); so does a new checkout
	for _, tc := range []struct{ root, writable, restore string }{
		{root, "1", "0"}, {root, "1", "1"}, {writeCacheTestTree(t, "sidecars", fixture), "", "0"},
	} {
		if err := os.Remove(usagePortStem(tc.root, "P.D") + ".olean"); err != nil && !os.IsNotExist(err) {
			t.Fatal(err)
		}
		flags := []string{"LAKE_ARTIFACT_CACHE=" + tc.writable, "LAKE_RESTORE_ARTIFACTS=" + tc.restore}
		_, rows := usagePortBuild(t, c, tc.root, true, flags, "+P.D")
		if row := rows["P.D"]; (row.Result != "stamp" && row.Result != "local-cache") || row.Code != "" ||
			row.Action == nil || *row.Action != *seed["P.D"].Action {
			t.Fatalf("P.D did not replay its service record without a worker: %+v", row)
		}
		restored := usagePortStem(tc.root, "P.D")
		// the restore keeps the compile's questions where a keep finds them: the same entry, with its key record in the
		// store, and no key record beside the outputs
		if again := usageRequireEntry(t, c.cache, "P.D", restored, digest.NewFromBlob(want).Hash); again.Name != entry.Name {
			t.Fatalf("after the restore the store has entry %s for P.D, want %s", again.Name, entry.Name)
		}
		integrityAbsent(t, restored+".qkeys")
		integrityEqual(t, restored+".qcontrib", wantContrib)
		integrityEqual(t, restored+".reads.json", wantReads)
		out, err := c.run(t, tc.root, true, flags, "-q", "query", "+P.D:olean")
		if err != nil {
			t.Fatalf("query the restored output with writable=%q: %v\n%s", tc.writable, err, out)
		}
		path := strings.TrimSpace(out)
		if !filepath.IsAbs(path) {
			path = filepath.Join(tc.root, path)
		}
		integrityEqual(t, path, want)
	}
	if got := inputBridgeModuleCalls(calls()); len(got) != 0 {
		t.Fatalf("the cache replay reached the unavailable worker for module actions: %v", got)
	}
	after := usagePortRead[usagePortMapping](t, file)
	for _, key := range []string{"qcs", "qc", "rd"} {
		if string(after.Data[key]) != string(mapping.Data[key]) {
			t.Fatalf("restore changed %s from %s to %s", key, mapping.Data[key], after.Data[key])
		}
	}
	integrityOK(t, os.Remove(stem+".qcontrib"))
	nativeRouteWrite(t, filepath.Join(root, "P/M.lean"), fixture["P/M.lean"]+"def unused : Nat := 2\n", 0644)
	c.probeUnavailable.Store(false)
	log := filepath.Join(t.TempDir(), "keep.jsonl")
	out, rows := usagePortBuild(t, c, root, true, []string{"LAKE_USAGE_DECISIONS="+log}, "+P.D")
	usagePortRows(t, rows, map[string]string{"P.M": "executed", "P.D": "kept"})
	usageRequireKeptRow(t, root, rows, "P.D")
	if decision := usageRequireDecision(t, log, "P.D", "keep", ""); decision.Entry != entry.Name {
		t.Fatalf("the service did not recover the recorded importer after the unused edit: %+v\n%s", decision, out)
	}
	integrityAbsent(t, stem+".qkeys")
	integrityEqual(t, stem+".qcontrib", wantContrib)
	integrityEqual(t, stem+".olean", want)
}
