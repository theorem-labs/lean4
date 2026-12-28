package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"errors"
	"fmt"
	"io"
	"io/fs"
	"net/http"
	"net/http/httptest"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"slices"
	"strconv"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

type sharedBucketRequest struct {
	method, path string
	status       int
}

type sharedBucket struct {
	mu       sync.Mutex
	objects  map[string][]byte
	requests []sharedBucketRequest
	settings []string
}

func startSharedBucket(t *testing.T) *sharedBucket {
	t.Helper()
	b := &sharedBucket{objects: map[string][]byte{}}
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		b.mu.Lock()
		defer b.mu.Unlock()
		switch r.Method {
		case http.MethodPut:
			data, err := io.ReadAll(r.Body)
			if err != nil {
				http.Error(w, err.Error(), http.StatusBadRequest)
				return
			}
			b.objects[r.URL.Path] = data
			b.requests = append(b.requests, sharedBucketRequest{r.Method, r.URL.Path, http.StatusOK})
		case http.MethodGet, http.MethodHead:
			data, ok := b.objects[r.URL.Path]
			code := http.StatusNotFound
			if ok {
				code = http.StatusOK
			}
			b.requests = append(b.requests, sharedBucketRequest{r.Method, r.URL.Path, code})
			if !ok {
				http.NotFound(w, r)
				return
			}
			w.Header().Set("Content-Length", strconv.Itoa(len(data)))
			if r.Method == http.MethodGet {
				_, _ = w.Write(data)
			}
		default:
			http.Error(w, "unexpected command", http.StatusMethodNotAllowed)
		}
	}))
	t.Cleanup(server.Close)
	config := filepath.Join(t.TempDir(), "lake.toml")
	body := fmt.Sprintf("[[cache.service]]\nname = \"test\"\ntype = \"s3\"\nartifactEndpoint = %q\nrevisionEndpoint = %q\n", server.URL+"/a", server.URL+"/r")
	if err := os.WriteFile(config, []byte(body), 0644); err != nil {
		t.Fatal(err)
	}
	b.settings = []string{"LAKE_CONFIG=" + config, "LAKE_REMOTE_CACHE=test", "LAKE_CACHE_TOKEN_CMD=echo test-token",
		"LAKE_REMOTE_CACHE_CLAIMS=false", "LAKE_REMOTE_CACHE_QUEUE=false", "LAKE_REMOTE_CACHE_ALIASES=false",
		"LAKE_REMOTE_EXEC_SKIP_CACHE=0"}
	return b
}

func (b *sharedBucket) traffic() []sharedBucketRequest {
	b.mu.Lock()
	defer b.mu.Unlock()
	out := b.requests
	b.requests = nil
	return out
}

func (b *sharedBucket) dropMappings() func() {
	b.mu.Lock()
	defer b.mu.Unlock()
	removed := map[string][]byte{}
	for path, data := range b.objects {
		if strings.Contains(path, "/in/") {
			removed[path] = data
			delete(b.objects, path)
		}
	}
	return func() {
		b.mu.Lock()
		defer b.mu.Unlock()
		for path, data := range removed {
			b.objects[path] = data
		}
	}
}

type bucketModuleTrace struct {
	DepHash         string
	FromRemoteCache bool
	FromArchive     bool
	Remote          json.RawMessage
	Outputs         map[string]json.RawMessage
}

func bucketJSON(t *testing.T, data []byte, into any) {
	t.Helper()
	if err := json.Unmarshal(data, into); err != nil {
		t.Fatalf("invalid JSON: %v\n%s", err, data)
	}
}

func bucketRead(t *testing.T, path string) []byte {
	t.Helper()
	b, err := os.ReadFile(path)
	if err != nil {
		t.Fatal(err)
	}
	return b
}

func bucketTrace(t *testing.T, root, stem string) bucketModuleTrace {
	t.Helper()
	var trace bucketModuleTrace
	bucketJSON(t, bucketRead(t, archivePromotionOutput(root, stem, "trace")), &trace)
	if trace.DepHash == "" || len(trace.Outputs) == 0 {
		t.Fatalf("P.%s trace has no input hash or output descriptors: %+v", stem, trace)
	}
	return trace
}

type sharedBucketMapping struct {
	InputHash string
	SHA256    map[string]string
}

func (b *sharedBucket) mapping(t *testing.T, hash string) sharedBucketMapping {
	t.Helper()
	b.mu.Lock()
	defer b.mu.Unlock()
	for path, data := range b.objects {
		if strings.HasSuffix(path, "/in/"+hash+".json") {
			var mapping sharedBucketMapping
			bucketJSON(t, data, &mapping)
			if mapping.InputHash != hash || len(mapping.SHA256) == 0 {
				t.Fatalf("bad shared mapping at %s: %s", path, data)
			}
			return mapping
		}
	}
	t.Fatalf("fixture did not publish mapping %s", hash)
	return sharedBucketMapping{}
}

func bucketRequireBuild(t *testing.T, c *cachePolicyCase, root string, service bool, env []string, args ...string) string {
	t.Helper()
	out, err := c.run(t, root, service, env, args...)
	if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	return out
}

func (b *sharedBucket) publish(t *testing.T, c *cachePolicyCase, root, target string) {
	t.Helper()
	bucketRequireBuild(t, c, root, false, append(b.settings, "LAKE_REMOTE_CACHE_QUEUE=true"), "build", target)
	bucketRequireBuild(t, c, root, false, b.settings, "cache", "push")
	b.traffic()
}

type bucketLogRow struct {
	Kind, Target, Result, Code string
}

func bucketLog(t *testing.T, path string) map[string]bucketLogRow {
	t.Helper()
	rows := map[string]bucketLogRow{}
	for _, line := range bytes.Split(bucketRead(t, path), []byte{'\n'}) {
		if len(line) == 0 {
			continue
		}
		var row bucketLogRow
		bucketJSON(t, line, &row)
		if row.Kind == "lean" {
			if _, exists := rows[row.Target]; exists {
				t.Fatalf("duplicate Lean outcome for %s", row.Target)
			}
			rows[row.Target] = row
		}
	}
	return rows
}

// publishService adds a service build's entries for target to the bucket, which already holds an ordinary build's: a service
// build restores only entries under its own key. Lake queues no bucket write in a service build, so the shell suites' script
// writes them, from the build's outputs file, into the scope that the ordinary entries name.
func (b *sharedBucket) publishService(t *testing.T, c *cachePolicyCase, root, target string) {
	t.Helper()
	d := t.TempDir()
	outputs, store, scope := filepath.Join(d, "outputs.jsonl"), filepath.Join(d, "store"), ""
	bucketRequireBuild(t, c, root, true, append(b.settings, "LAKE_REMOTE_CACHE="), "build", target, "-o", outputs)
	b.mu.Lock()
	defer b.mu.Unlock()
	for path := range b.objects {
		if dir, _, ok := strings.Cut(path, "/in/"); ok {
			scope = strings.TrimPrefix(dir, "/a/")
		}
	}
	if scope == "" {
		t.Fatal("the bucket holds no ordinary entry that names the scope")
	}
	seed := exec.CommandContext(t.Context(), "python3", filepath.Join("..", "tests", "remoteCacheRead", "seed_remote.py"),
		"--store", store, "--scope", scope, "--outputs", outputs, "--cache", c.cache,
		"--build", filepath.Join(root, ".lake", "build"))
	if out, err := seed.CombinedOutput(); err != nil {
		t.Fatalf("seed_remote.py: %v\n%s", err, out)
	}
	if err := filepath.WalkDir(store, func(path string, d fs.DirEntry, err error) error {
		if err != nil || d.IsDir() {
			return err
		}
		rel, err := filepath.Rel(store, path)
		if err == nil {
			b.objects["/a/"+filepath.ToSlash(rel)] = bucketRead(t, path)
		}
		return err
	}); err != nil {
		t.Fatal(err)
	}
}

// An ordinary build's key binds the runtime of its own compiles, a service build's the runtime that the build pinned and
// Lake's launcher: a service build restores no entry of an ordinary build, from the bucket or from the retained mapping.
func TestServiceCompilesWhatOnlyAnOrdinaryBuildPublished(t *testing.T) {
	b := startSharedBucket(t)
	source := map[string]string{"P/A.lean": "def a : Nat := 7\n", "P/B.lean": "import P.A\ndef b := a + 1\n"}
	b.publish(t, startCachePolicyCase(t), writeCacheTestTree(t, "retained", source), "+P.B")
	for _, writable := range []string{"", "1"} {
		t.Run("writable="+writable, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "retained", source)
			settings := append(b.settings, "LAKE_ARTIFACT_CACHE="+writable)
			// Control: the entries are whole, and an ordinary build restores both modules from them.
			if out := bucketRequireBuild(t, c, root, false, settings, "build", "-v", "+P.B"); strings.Contains(out, "Built ") {
				t.Fatalf("the ordinary control compiled: %s", out)
			}
			hits := func() (served, missed int) {
				for _, r := range b.traffic() {
					switch {
					case r.method != http.MethodGet:
						t.Fatalf("unexpected bucket request: %v", r)
					case r.status == http.StatusOK:
						served++
					case strings.Contains(r.path, "/in/"):
						missed++
					}
				}
				return served, missed
			}
			if served, _ := hits(); served != 4 {
				t.Fatalf("the ordinary control read %d objects, want two mappings and two archives", served)
			}
			for _, dir := range []string{filepath.Join(root, ".lake", "build"), filepath.Join(c.cache, "artifacts")} {
				if err := os.RemoveAll(dir); err != nil {
					t.Fatal(err)
				}
			}
			log := filepath.Join(t.TempDir(), "outcomes.jsonl")
			bucketRequireBuild(t, c, root, true, append(settings, "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.B")
			if n := c.compiles.Load(); n != 2 {
				t.Errorf("the service compiled %d modules, want 2", n)
			}
			rows := bucketLog(t, log)
			for _, stem := range []string{"A", "B"} {
				if rows["P."+stem].Result != "executed" {
					t.Errorf("P.%s: an ordinary build's entry stood in for the service's compile: %v", stem, rows)
				}
			}
			if served, missed := hits(); served != 0 || missed != 2 {
				t.Errorf("the bucket served %d objects and missed %d mappings, want 0 and 2", served, missed)
			}
		})
	}
}

func TestServiceRestoresFromSelectedBucketWithRetainedLocalMappings(t *testing.T) {
	b := startSharedBucket(t)
	source := map[string]string{"P/A.lean": "def a : Nat := 7\n", "P/B.lean": "import P.A\ndef b := a + 1\n"}
	b.publish(t, startCachePolicyCase(t), writeCacheTestTree(t, "retained", source), "+P.B")
	seed := writeCacheTestTree(t, "retained", source)
	b.publishService(t, startCachePolicyCase(t), seed, "+P.B")
	mappings := []sharedBucketMapping{
		b.mapping(t, bucketTrace(t, seed, "A").DepHash),
		b.mapping(t, bucketTrace(t, seed, "B").DepHash),
	}
	for _, writable := range []string{"", "1"} {
		t.Run("writable="+writable, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "retained", source)
			settings := append(b.settings, "LAKE_ARTIFACT_CACHE="+writable)
			bucketRequireBuild(t, c, root, true, settings, "build", "+P.B")
			if len(b.traffic()) == 0 || c.compiles.Load() != 0 {
				t.Fatalf("the first restore did not come from the bucket: %d compiles", c.compiles.Load())
			}
			outputs := filepath.Join(c.cache, "outputs")
			dropBytes := func(t *testing.T) {
				t.Helper()
				for _, dir := range []string{filepath.Join(root, ".lake", "build"), filepath.Join(c.cache, "artifacts")} {
					if err := os.RemoveAll(dir); err != nil {
						t.Fatal(err)
					}
				}
			}
			snapshot := func(t *testing.T) map[string][]byte {
				t.Helper()
				files := map[string][]byte{}
				err := filepath.WalkDir(outputs, func(path string, d fs.DirEntry, err error) error {
					if err != nil {
						return err
					}
					if !d.IsDir() && filepath.Ext(path) == ".json" {
						files[path] = bucketRead(t, path)
					}
					return nil
				})
				if err != nil || len(files) != 2 {
					t.Fatalf("expected two cached mappings: %v, got %d", err, len(files))
				}
				return files
			}
			for _, data := range snapshot(t) {
				var m struct {
					Service string
					SHA256  map[string]string
				}
				bucketJSON(t, data, &m)
				if writable == "" && (m.Service != "test" || len(m.SHA256) == 0) ||
					writable != "" && (m.Service != "" || len(m.SHA256) != 0) {
					t.Fatalf("wrong mapping metadata: %s", data)
				}
			}
			dropBytes(t)
			log := filepath.Join(t.TempDir(), "outcomes.jsonl")
			env := append(settings, "LAKE_REMOTE_EXEC_LOG="+log)
			before := c.compiles.Load()
			out := bucketRequireBuild(t, c, root, true, env, "build", "+P.B")
			if c.compiles.Load() != before || strings.Contains(out, "Built ") {
				t.Fatalf("bucket hit compiled: %s", out)
			}
			rows := bucketLog(t, log)
			for _, stem := range []string{"A", "B"} {
				if rows["P."+stem].Result != "bucket" {
					t.Errorf("P.%s did not report a bucket hit: %v", stem, rows)
				}
				if got, want := bucketRead(t, archivePromotionOutput(root, stem, "olean")), bucketRead(t, archivePromotionOutput(seed, stem, "olean")); !bytes.Equal(got, want) {
					t.Errorf("P.%s restored different bytes", stem)
				}
			}
			want := map[string]int{}
			for _, m := range mappings {
				want["/in/"+m.InputHash+".json"]++
				if len(m.SHA256) != 1 {
					t.Fatalf("expected exactly one archive per mapping, got %+v", m)
				}
				for _, sha := range m.SHA256 {
					want["/a/"+sha+".art"]++
				}
			}
			traffic := b.traffic()
			for _, request := range traffic {
				for suffix := range want {
					if request.method == http.MethodGet && request.status == http.StatusOK && strings.HasSuffix(request.path, suffix) {
						want[suffix]--
					}
				}
			}
			if len(traffic) != 4 {
				t.Fatalf("expected two mapping and two archive GETs, got %v", traffic)
			}
			for suffix, missing := range want {
				if missing != 0 {
					t.Errorf("%s: GET count off by %d: %v", suffix, missing, traffic)
				}
			}
			saved := snapshot(t)
			dropBytes(t)
			bucketRequireBuild(t, c, root, true, append(settings, "LAKE_REMOTE_CACHE="), "build", "+P.B")
			if traffic := b.traffic(); len(traffic) != 0 || c.compiles.Load()-before != 2 {
				t.Fatalf("unselected bucket: %v; expected two compiles, got %d", traffic, c.compiles.Load()-before)
			}
			if err := os.RemoveAll(outputs); err != nil {
				t.Fatal(err)
			}
			for path, data := range saved {
				if err := os.MkdirAll(filepath.Dir(path), 0755); err != nil {
					t.Fatal(err)
				}
				if err := os.WriteFile(path, data, 0644); err != nil {
					t.Fatal(err)
				}
			}
			if !reflect.DeepEqual(snapshot(t), saved) {
				t.Fatal("bucket-miss control did not retain the same mappings")
			}
			dropBytes(t)
			restore := b.dropMappings()
			defer restore()
			// A fresh service action cache makes both compiles observable again, once the questions that the two compiles
			// above recorded are gone too: with them, Lake keeps both modules.
			integrityOK(t, os.RemoveAll(usageStore(c.cache)))
			miss := startCachePolicyCase(t)
			miss.cache = c.cache
			log = filepath.Join(t.TempDir(), "miss-outcomes.jsonl")
			bucketRequireBuild(t, miss, root, true, append(settings,
				"LAKE_REMOTE_EXEC_LOG="+log, "LAKE_REMOTE_CACHE_QUEUE=true"), "build", "+P.B")
			traffic = b.traffic()
			// The retained read-only mappings may first read their archives, which the bucket
			// still stores; the shared mapping lookups alone decide the result.
			archiveReads := map[string]int{}
			for _, m := range mappings {
				for _, sha := range m.SHA256 {
					archiveReads["/a/"+sha+".art"] = 0
				}
			}
			mappingMisses := 0
			for _, req := range traffic {
				if req.method == http.MethodGet && req.status == http.StatusNotFound && strings.Contains(req.path, "/in/") {
					mappingMisses++
					continue
				}
				archive := "/a/" + filepath.Base(req.path)
				reads, retained := archiveReads[archive]
				if req.method != http.MethodGet || req.status != http.StatusOK || !retained || reads != 0 || !strings.HasSuffix(req.path, archive) {
					t.Fatalf("missing mappings: unexpected bucket request %v in %v", req, traffic)
				}
				archiveReads[archive]++
			}
			if mappingMisses != 2 || miss.compiles.Load() != 2 {
				t.Fatalf("missing mappings: %v; expected two mapping misses and two compiles, got %d and %d; %v", traffic, mappingMisses,
					miss.compiles.Load(), bucketLog(t, log))
			}
			requireNoBucketWrites(t, miss.cache)
			for _, m := range mappings {
				if !slices.ContainsFunc(traffic, func(req sharedBucketRequest) bool {
					return req.method == http.MethodGet && req.status == http.StatusNotFound && strings.HasSuffix(req.path, "/in/"+m.InputHash+".json")
				}) {
					t.Errorf("no 404 for expected mapping %s: %v", m.InputHash, traffic)
				}
			}
			rows = bucketLog(t, log)
			for _, mod := range []string{"P.A", "P.B"} {
				if row, ok := rows[mod]; !ok || row.Result == "bucket" {
					t.Errorf("%s unexpectedly restored from the bucket: %v", mod, rows)
				}
			}
		})
	}
}

// Keep the worker input tree and the wrapper's real physical and virtual lists observable.
func bucketWatchInputs(t *testing.T, c *cachePolicyCase) string {
	t.Helper()
	dir := t.TempDir()
	for _, name := range []string{"bootstrap", "reproxy", "remotetool", "rewrapper"} {
		dest := name
		if name == "rewrapper" {
			dest = "rewrapper.real"
		}
		if err := os.Symlink(filepath.Join(c.tools, name), filepath.Join(dir, dest)); err != nil {
			t.Fatal(err)
		}
	}
	const wrapper = `#!/usr/bin/env bash
set -eu
dir=$(dirname -- "$0")
cmd= physical= virtual= inline=
for arg do
  case "$arg" in
    --command_id=*) cmd=${arg#*=} ;;
    --input_list_paths=*) physical=${arg#*=} ;;
    --virtual_inputs_list_paths=*) virtual=${arg#*=} ;;
    --inputs=*) inline=${arg#*=} ;;
  esac
done
if [ "$cmd" = P.B ]; then
  { cat "$physical"; printf '%s\n' "$inline" | tr ',' '\n'; } > "$dir/P.B.physical"
  cp "$virtual" "$dir/P.B.virtual"
fi
exec "$dir/rewrapper.real" "$@"
`
	if err := os.WriteFile(filepath.Join(dir, "rewrapper"), []byte(wrapper), 0755); err != nil {
		t.Fatal(err)
	}
	c.tools = dir
	return dir
}

func bucketCompilerFiles(t *testing.T, trace bucketModuleTrace, root string) map[string]string {
	t.Helper()
	var descrs []string
	bucketJSON(t, trace.Outputs["o"], &descrs)
	if !slices.ContainsFunc(descrs, func(d string) bool { return strings.HasSuffix(d, ".olean") }) {
		t.Fatalf("no olean descriptor: %v", descrs)
	}
	for _, key := range []string{"i", "rs", "r", "c", "b"} {
		if data, ok := trace.Outputs[key]; ok {
			var descr string
			bucketJSON(t, data, &descr)
			if descr != "" {
				descrs = append(descrs, descr)
			}
		}
	}
	files := map[string]string{}
	for _, descr := range descrs {
		_, ext, ok := strings.Cut(descr, ".")
		if !ok {
			t.Fatalf("invalid compiler output descriptor %q", descr)
		}
		path := archivePromotionOutput(root, "A", ext)
		if ext == "c" || ext == "bc" {
			path = filepath.Join(root, ".lake", "build", "ir", "P", "A."+ext)
		}
		files[descr] = path
	}
	return files
}

// A `--no-build` build prefetches A from the bucket, and a service build consumes what it left. The bucket holds A twice, once
// under an ordinary build's key and once under a service build's (publishService): each build restores the entry of its own
// route, so the prefetch of an ordinary build (every arm but `checked`) gives the service build no result, only equal files.
func TestServiceConsumesRetainedBucketPrefetch(t *testing.T) {
	b := startSharedBucket(t)
	producer := startCachePolicyCase(t)
	const compileProbe = `
#eval show IO Unit from do
  if let some log ← IO.getEnv "LAKE_TEST_COMPILE_LOG" then
    IO.FS.withFile log .append fun h => h.putStrLn "compiled"
`
	source := map[string]string{
		"P/A.lean": "def a : Nat := 7\n" + compileProbe,
		"P/B.lean": "import P.A\ndef b := a + 1\n" + compileProbe,
	}
	seed := writeCacheTestTree(t, "prefetch", source)
	b.publish(t, producer, seed, "+P.A")
	wantTrace := bucketTrace(t, seed, "A")
	ordinary := b.mapping(t, wantTrace.DepHash)
	ref := bucketCompilerFiles(t, wantTrace, seed)
	serviceSeed := writeCacheTestTree(t, "prefetch", source)
	b.publishService(t, startCachePolicyCase(t), serviceSeed, "+P.A")
	serviceTrace := bucketTrace(t, serviceSeed, "A")
	service := b.mapping(t, serviceTrace.DepHash)
	if ordinary.InputHash == service.InputHash {
		t.Fatal("an ordinary build and a service build share a key")
	}
	for descr := range bucketCompilerFiles(t, serviceTrace, serviceSeed) {
		if _, ok := ref[descr]; !ok {
			t.Fatalf("the service's compile of the fixture gave other bytes: %s", descr)
		}
	}
	observe := func(c *cachePolicyCase) *archivePromotionTraffic {
		return watchArchivePromotion(c, func(_ string, run func() (*repb.ExecuteResponse, error)) (*repb.ExecuteResponse, error) {
			return run()
		})
	}
	isMapping := func(req sharedBucketRequest, m sharedBucketMapping) bool {
		return req.method == http.MethodGet && strings.HasSuffix(req.path, "/in/"+m.InputHash+".json")
	}
	// The consumer's requests: want reads of the service's mapping of A, and none of the ordinary build's.
	checkTraffic := func(t *testing.T, want int, exact bool, code int) {
		t.Helper()
		traffic := b.traffic()
		count := 0
		for _, r := range traffic {
			if r.method != http.MethodGet {
				t.Fatalf("unexpected bucket request: %v", traffic)
			}
			if isMapping(r, ordinary) {
				t.Fatalf("a service build asked for an ordinary build's entry: %v", traffic)
			}
			if isMapping(r, service) {
				count++
				if r.status != code {
					t.Fatalf("mapping returned %d, want %d: %v", r.status, code, traffic)
				}
			}
		}
		if count > want || (exact && count != want) {
			t.Fatalf("mapping reads %d, want %d (exact=%v): %v", count, want, exact, traffic)
		}
	}
	for _, arm := range []string{"checked", "plain-stamp", "plain", "miss"} {
		t.Run(arm, func(t *testing.T) {
			tree := writeCacheTestTree(t, "prefetch", source)
			c := startCachePolicyCase(t)
			cache := c.cache
			prefetched := ordinary
			if arm == "checked" {
				prefetched = service
				// `--no-build` sends no probe: it keys a service build's modules under the last pin that this cache recorded.
				bucketRequireBuild(t, c, writeCacheTestTree(t, "pin", map[string]string{"P/Pin.lean": "def pin : Nat := 1\n"}),
					true, append(b.settings, "LAKE_REMOTE_CACHE="), "build", "+P.Pin")
			}
			noBuildTraffic := observe(c)
			d := t.TempDir()
			compileLog, noBuildLog := filepath.Join(d, "compile.log"), filepath.Join(d, "no-build.jsonl")
			out, err := c.run(t, tree, arm == "checked", append(b.settings,
				"LAKE_TEST_COMPILE_LOG="+compileLog, "LAKE_REMOTE_EXEC_LOG="+noBuildLog,
				"LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+d),
				"build", "--no-build", "--rehash", "-v", "+P.B")
			var exit *exec.ExitError
			if !errors.As(err, &exit) || exit.ExitCode() != 3 || strings.Contains(out, "Built ") {
				t.Fatalf("expected a no-build miss without a compile, got %v:\n%s", err, out)
			}
			noBuildTraffic.successful(t, nil)
			if downloads := bucketDownloads(t, d); len(downloads) != 0 {
				t.Fatalf("no-build downloaded compiler outputs from the build service: %v", downloads)
			}
			for _, absent := range []string{compileLog, archivePromotionOutput(tree, "B", "olean")} {
				if _, err := os.Stat(absent); !errors.Is(err, os.ErrNotExist) {
					t.Fatalf("no-build created %s: %v", absent, err)
				}
			}
			requests := b.traffic()
			for _, check := range []func(sharedBucketRequest) bool{
				func(r sharedBucketRequest) bool { return isMapping(r, prefetched) && r.status == http.StatusOK },
				func(r sharedBucketRequest) bool {
					return r.method == http.MethodGet && r.status == http.StatusNotFound && strings.Contains(r.path, "/in/")
				},
				func(r sharedBucketRequest) bool {
					return r.method == http.MethodGet && r.status == http.StatusOK && strings.HasSuffix(r.path, ".art")
				},
			} {
				if !slices.ContainsFunc(requests, check) {
					t.Fatalf("prefetch did not read A's mapping and artifacts and miss B's mapping: %v", requests)
				}
			}
			if arm == "checked" {
				rows := bucketLog(t, noBuildLog)
				if rows["P.A"].Result != "bucket" || rows["P.B"].Result != "error" || rows["P.B"].Code != "no-build" {
					t.Fatalf("checked prefetch outcomes: %v", rows)
				}
			}
			checkTrace := func(t *testing.T, checked bool, m sharedBucketMapping) map[string]string {
				t.Helper()
				trace := bucketTrace(t, tree, "A")
				if trace.DepHash != m.InputHash || trace.FromRemoteCache != checked || trace.FromArchive || len(trace.Remote) != 0 {
					t.Fatalf("wrong retained trace: %+v", trace)
				}
				files := bucketCompilerFiles(t, trace, tree)
				if len(files) != len(ref) {
					t.Fatalf("different descriptors: producer %v, consumer %v", ref, files)
				}
				for descr := range ref {
					if _, ok := files[descr]; !ok {
						t.Fatalf("missing producer descriptor %s", descr)
					}
				}
				return files
			}
			if !bytes.Equal(bucketRead(t, filepath.Join(tree, "P", "A.lean")), bucketRead(t, filepath.Join(seed, "P", "A.lean"))) {
				t.Fatal("prefetch fixture used different source bytes")
			}
			expected := map[string][]byte{}
			for descr, local := range checkTrace(t, arm == "checked", prefetched) {
				want := bucketRead(t, ref[descr])
				for _, path := range []string{local, filepath.Join(cache, "artifacts", descr)} {
					if !bytes.Equal(bucketRead(t, path), want) {
						t.Fatalf("%s differs from the bucket producer's bytes", path)
					}
					expected[path] = want
				}
			}
			for descr, sha := range prefetched.SHA256 {
				path := filepath.Join(cache, "artifacts", descr)
				if digest.NewFromBlob(bucketRead(t, path)).Hash != sha {
					t.Fatalf("bucket blob %s does not match its mapping digest", descr)
				}
			}
			if err := filepath.WalkDir(filepath.Join(cache, "artifacts"), func(path string, d fs.DirEntry, err error) error {
				if err == nil && !d.IsDir() {
					expected[path] = bucketRead(t, path)
				}
				return err
			}); err != nil {
				t.Fatal(err)
			}
			if arm == "miss" {
				restore := b.dropMappings()
				defer restore()
				for _, step := range []struct {
					target string
					runs   []string
				}{{"+P.A", []string{"A"}}, {"+P.A", nil}, {"+P.B", []string{"B"}}} {
					consumer := startCachePolicyCase(t)
					consumer.cache = cache
					wire := observe(consumer)
					bucketRequireBuild(t, consumer, tree, true, b.settings, "build", "-v", step.target)
					wire.successful(t, step.runs)
					checkTraffic(t, 1, false, http.StatusNotFound)
					trace := bucketTrace(t, tree, "A")
					if trace.DepHash != service.InputHash || trace.FromRemoteCache || trace.FromArchive || len(trace.Remote) == 0 {
						t.Fatalf("A is not the service's own compile: %+v", trace)
					}
				}
				return
			}
			args := []string{"build", "--rehash", "-v", "+P.B"}
			if arm == "plain-stamp" {
				args = []string{"build", "-v", "+P.B"}
			}
			for _, again := range []bool{false, true} {
				consumer := startCachePolicyCase(t)
				consumer.cache = cache
				wire := observe(consumer)
				inputLog := bucketWatchInputs(t, consumer)
				log := filepath.Join(t.TempDir(), "consume.jsonl")
				clientLog := filepath.Join(t.TempDir(), "reclient")
				bucketRequireBuild(t, consumer, tree, true, append(b.settings,
					"LAKE_REMOTE_EXEC_LOG="+log, "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+clientLog), args...)
				reads := 0
				if !again && arm != "checked" {
					reads = 1
				}
				checkTraffic(t, reads, true, http.StatusOK)
				if again {
					wire.successful(t, nil)
				} else {
					req := wire.successful(t, []string{"B"})["B"]
					if req.command.GetWorkingDirectory() != "w" {
						t.Fatalf("importer used non-neutral working directory %q", req.command.GetWorkingDirectory())
					}
					rows := bucketLog(t, log)
					result := rows["P.A"].Result
					if (result != "local-cache" && !(arm != "checked" && result == "bucket") &&
						!(arm == "plain-stamp" && result == "stamp")) || rows["P.B"].Result != "executed" {
						t.Fatalf("retained consumer outcomes: %v", rows)
					}
					inputs, err := archivePromotionInputs(consumer, req.action.GetInputRootDigest(), req.command.GetWorkingDirectory())
					if err != nil {
						t.Fatal(err)
					}
					physical := strings.Fields(string(bucketRead(t, filepath.Join(inputLog, "P.B.physical"))))
					virtual := string(bucketRead(t, filepath.Join(inputLog, "P.B.virtual")))
					seenOlean := false
					for descr, path := range ref {
						_, ext, _ := strings.Cut(descr, ".")
						rel := "lib/prefetch/P/A." + ext
						got, present := inputs[rel]
						// The compiler need not consume all saved files (for example, generated C).
						if !present {
							continue
						}
						seenOlean = seenOlean || ext == "olean"
						want := digest.NewFromBlob(bucketRead(t, path))
						if !slices.Contains(physical, req.command.GetWorkingDirectory()+"/"+rel) ||
							strings.Contains(virtual, rel) || got != want {
							t.Errorf("%s was not a physical input with the producer's bytes: got %v, want %v", rel, got, want)
						}
					}
					if !seenOlean {
						t.Fatalf("importer lacks neutral lib/prefetch/P/A.olean: %v", inputs)
					}
				}
				checkTrace(t, true, service)
				for path, want := range expected {
					if !bytes.Equal(bucketRead(t, path), want) {
						t.Errorf("retained consumer changed %s", path)
					}
				}
				for _, download := range bucketDownloads(t, clientLog) {
					if strings.Contains(download, "/P/A.") {
						t.Errorf("reclient downloaded an output of retained A: %s", download)
					}
				}
			}
		})
	}
}

func bucketDownloads(t *testing.T, dir string) []string {
	t.Helper()
	logs, err := filepath.Glob(filepath.Join(dir, "*", "fetch-*.log"))
	if err != nil {
		t.Fatal(err)
	}
	downloads := make([]string, 0, len(logs))
	for _, file := range logs {
		downloads = append(downloads, filepath.ToSlash(string(bucketRead(t, file))))
	}
	return downloads
}
