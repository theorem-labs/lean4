package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"fmt"
	"io"
	"maps"
	"net/http"
	"net/http/httptest"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"slices"
	"strings"
	"sync"
	"sync/atomic"
	"testing"
	"time"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const (
	usagePortPackage = "usageport"
	usagePortA       = "def a : Nat := 1\n"
	usagePortUnused  = "def unrelated : Nat := 13\n"
	usagePortMarker  = "usage-port-diag a="
)

type usagePortTrace struct {
	DepHash, LocalHash string
	FromArchive        bool
	Outputs            map[string]json.RawMessage
	Remote             *nativeMigrationRecord
}

type usagePortMapping struct {
	Data   map[string]json.RawMessage
	Remote *nativeMigrationRecord
}

func usagePortRead[T any](t *testing.T, file string) T {
	t.Helper()
	var value T
	integrityOK(t, json.Unmarshal(integrityRead(t, file), &value))
	return value
}

func usagePortStem(root, mod string) string {
	return filepath.Join(root, ".lake/build/lib/lean", strings.ReplaceAll(mod, ".", "/"))
}

func usagePortChain(t *testing.T) string {
	t.Helper()
	return writeCacheTestTree(t, usagePortPackage, map[string]string{
		"P/A.lean": usagePortA,
		"P/B.lean": "import P.A\ndef b : Nat := a + 1\n#eval s!\"" + usagePortMarker + "{a}\"\n",
		"P/C.lean": "import P.B\ndef c : Nat := b + a\n",
	})
}

func usagePortBuild(t *testing.T, c *cachePolicyCase, root string, service bool, extra []string, args ...string) (string, map[string]nativeRouteRow) {
	t.Helper()
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	env := append([]string{"LAKE_USAGE_CUTOFF=1", "LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_INSTANCE=lean",
		"LAKE_REMOTE_EXEC_SKIP_CACHE=0", "LAKE_REMOTE_EXEC_LOG=" + log}, extra...)
	out, err := c.run(t, root, service, env, append([]string{"build", "-v"}, args...)...)
	if err != nil {
		t.Fatalf("lake build %v (service=%v): %v\n%s", args, service, err, out)
	}
	if !service {
		integrityAbsent(t, log)
		return out, nil
	}
	return out, nativeRouteLog(t, log)
}

func usagePortTraceAt(t *testing.T, root, mod string) usagePortTrace {
	t.Helper()
	trace := usagePortRead[usagePortTrace](t, usagePortStem(root, mod)+".trace")
	if trace.DepHash == "" {
		t.Fatalf("%s has no input hash", mod)
	}
	return trace
}

func usagePortKey(t *testing.T, part []byte) (local, input string) {
	t.Helper()
	var fields map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(part, &fields))
	want := []string{"closure", "extra", "importer", "input", "local", "modsys", "olean", "usage", "version"}
	if got := slices.Sorted(maps.Keys(fields)); !slices.Equal(got, want) {
		t.Fatalf("usage key fields = %v, want %v", got, want)
	}
	integrityOK(t, json.Unmarshal(fields["local"], &local))
	integrityOK(t, json.Unmarshal(fields["input"], &input))
	return local, input
}

func usagePortPacked(t *testing.T, stem string) map[string][]byte {
	t.Helper()
	for _, ext := range []string{"usage", "resolved", "usekey", "usepack.hash"} {
		integrityAbsent(t, stem+"."+ext)
	}
	return nativeMigrationPack(t, stem+".usepack")
}

func usagePortSummary(t *testing.T, out, state, cutoff, keep string, executed, cached, kept int) {
	t.Helper()
	remote := fmt.Sprintf("lake: remote: %s; %d cached (0 from manifest), %d executed, 0 local; other actions: 0 cached, 0 executed, 0 local", state, cached, executed)
	usage := fmt.Sprintf("lake: usage cutoff: %s, keep %s; %d executed, %d cached, 0 local, %d kept", cutoff, keep, executed, cached, kept)
	if strings.Count(out, "lake: remote: ") != 1 || strings.Count(out, "lake: usage cutoff: ") != 1 || !strings.Contains(out, remote+"\n"+usage+"\n") {
		t.Errorf("want one adjacent pair of summaries:\n%s\n%s\ngot:\n%s", remote, usage, out)
	}
}

func usagePortRows(t *testing.T, rows map[string]nativeRouteRow, want map[string]string) {
	t.Helper()
	if len(rows) != len(want) {
		t.Fatalf("outcomes = %+v, want exactly %v", rows, want)
	}
	for mod, result := range want {
		r := logOutcomeAssert(t, rows, mod, result, "")
		if result == "executed" || result == "cached" {
			if r.ExitCode == nil || *r.ExitCode != 0 || r.Action == nil || len(r.Outputs) == 0 {
				t.Fatalf("missing successful compiler result for %s: %+v", mod, r)
			}
		} else if r.ExitCode != nil {
			t.Fatalf("replayed %s acquired a compiler exit: %+v", mod, r)
		}
	}
}

func usagePortRowRecord(t *testing.T, row nativeRouteRow, record *nativeMigrationRecord) {
	t.Helper()
	if record == nil || record.Action == "" || len(record.Outputs) == 0 || row.Action == nil || *row.Action != record.Action {
		t.Fatalf("outcome does not name the same compile as the saved record: row=%+v record=%+v", row, record)
	}
	want := make(map[string]string, len(record.Outputs))
	for ext, output := range record.Outputs {
		want[ext] = output.Digest
	}
	if !maps.Equal(row.Outputs, want) {
		t.Fatalf("outcome output digests = %v, want %v", row.Outputs, want)
	}
}

func usagePortTargets(t *testing.T, calls []nativeRouteCall, want ...string) {
	t.Helper()
	var got []string
	for _, call := range calls {
		args := call.command.GetArguments()
		if i := slices.Index(args, "--setup"); i >= 0 && i+1 < len(args) {
			if name, ok := strings.CutPrefix(args[i+1], "setup/"); ok && strings.HasSuffix(name, ".json") {
				got = append(got, "src/"+strings.TrimSuffix(name, ".json")+".lean")
			}
		}
	}
	if !slices.Equal(got, want) {
		t.Fatalf("module Execute calls = %v, want %v", got, want)
	}
}

func TestOrdinaryWriterPushesAliasForKeptServiceCompile(t *testing.T) {
	c := startCachePolicyCase(t)
	root := usagePortChain(t)
	_, seedRows := usagePortBuild(t, c, root, true, nil, "+P.B")
	usagePortRows(t, seedRows, map[string]string{"P.A": "executed", "P.B": "executed"})
	stem := usagePortStem(root, "P.B")
	before := usagePortTraceAt(t, root, "P.B")
	_, compiled := usagePortKey(t, usagePortPacked(t, stem)["k"])
	if compiled != before.DepHash {
		t.Fatalf("initial key input = %s, want compile input %s", compiled, before.DepHash)
	}
	old := integrityRead(t, stem+".olean")
	var mu sync.Mutex
	objects := map[string][]byte{}
	bucket := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		if r.Method == http.MethodPut {
			body, err := io.ReadAll(r.Body)
			if err != nil {
				http.Error(w, err.Error(), http.StatusBadRequest)
				return
			}
			mu.Lock()
			objects[r.URL.Path] = body
			mu.Unlock()
			w.WriteHeader(http.StatusOK)
			return
		}
		http.NotFound(w, r)
	}))
	defer bucket.Close()
	config := filepath.Join(t.TempDir(), "lake.toml")
	integrityOK(t, os.WriteFile(config, []byte(fmt.Sprintf(`[[cache.service]]
name = "test"
type = "s3"
artifactEndpoint = %q
revisionEndpoint = %q
`, bucket.URL+"/a", bucket.URL+"/r")), 0644))
	flags := []string{"LAKE_CONFIG=" + config, "LAKE_REMOTE_CACHE=test", "LAKE_REMOTE_CACHE_QUEUE=true",
		"LAKE_REMOTE_CACHE_ALIASES=true", "LAKE_REMOTE_CACHE_CLAIMS=false", "LAKE_CACHE_KEY=mock:key"}
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
	out, _ := usagePortBuild(t, c, root, false, flags, "+P.B")
	if !strings.Contains(out, "Replayed P.B") {
		t.Fatalf("ordinary writer did not replay P.B:\n%s", out)
	}
	after := usagePortTraceAt(t, root, "P.B")
	integrityEqual(t, stem+".olean", old)
	_, kept := usagePortKey(t, usagePortPacked(t, stem)["k"])
	if after.DepHash == compiled || kept != compiled {
		t.Fatalf("kept trace input=%s and key input=%s, want changed trace and original key %s", after.DepHash, kept, compiled)
	}
	type alias struct{ Target, InputHash, CompiledFor, SrcHash string }
	var queued alias
	count := 0
	for line := range bytes.SplitSeq(integrityRead(t, filepath.Join(c.cache, "push.jsonl")), []byte("\n")) {
		if len(bytes.TrimSpace(line)) == 0 {
			continue
		}
		var entry struct {
			alias
			Data json.RawMessage
		}
		integrityOK(t, json.Unmarshal(line, &entry))
		if entry.Target == "P.B" {
			count++
			queued = entry.alias
			if !bytes.Equal(entry.Data, []byte("null")) {
				t.Fatalf("kept alias names outputs: %s", line)
			}
		}
	}
	if count != 1 || queued.InputHash != after.DepHash || queued.CompiledFor != compiled || queued.SrcHash == "" {
		t.Fatalf("want one P.B alias from %s to %s, got %d %+v", after.DepHash, compiled, count, queued)
	}
	out, err := c.run(t, root, false, flags, "cache", "push", "--wait")
	if err != nil {
		t.Fatalf("cache push: %v\n%s", err, out)
	}
	mu.Lock()
	defer mu.Unlock()
	count = 0
	for path, blob := range objects {
		if strings.HasPrefix(path, "/a/v1/") && strings.HasSuffix(path, "/"+usagePortPackage+"/kept/"+after.DepHash+".json") {
			count++
			var pushed alias
			integrityOK(t, json.Unmarshal(blob, &pushed))
			if pushed != queued {
				t.Fatalf("uploaded alias = %+v, want %+v", pushed, queued)
			}
		}
	}
	if count != 1 {
		t.Fatalf("push did not publish exactly one kept/%s.json object: %v\n%s", after.DepHash, slices.Sorted(maps.Keys(objects)), out)
	}
}

func TestServiceKeepReplaysLogAndPreservesCompileForImporter(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	service, ordinary := usagePortChain(t), usagePortChain(t)
	flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
	usagePortBuild(t, c, service, true, flags, "+P.C")
	usagePortBuild(t, c, ordinary, false, flags, "+P.C")
	seed := usagePortTraceAt(t, service, "P.B")
	old := integrityRead(t, usagePortStem(service, "P.B")+".olean")
	for _, tc := range []struct{ name, source string }{
		{"unused", usagePortA + usagePortUnused}, {"used", "def a : Nat := 2\n"}, {"revert", usagePortA},
	} {
		t.Run(tc.name, func(t *testing.T) {
			before := len(calls())
			modules := []string{"P.A", "P.B", "P.C"}
			localBefore := make(map[string]string, len(modules))
			for _, mod := range modules {
				localBefore[mod] = usagePortTraceAt(t, ordinary, mod).DepHash
			}
			for _, root := range []string{service, ordinary} {
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), tc.source, 0644)
			}
			out, rows := usagePortBuild(t, c, service, true, flags, "+P.C")
			localOut, _ := usagePortBuild(t, c, ordinary, false, flags, "+P.C")
			if len(rows) != len(modules) {
				t.Fatalf("expected a row for each module, got %+v", rows)
			}
			for _, mod := range modules {
				trace := usagePortTraceAt(t, ordinary, mod)
				var kept bool
				if key := usagePortPacked(t, usagePortStem(ordinary, mod))["k"]; key != nil {
					_, compiled := usagePortKey(t, key)
					kept = localBefore[mod] != trace.DepHash && compiled != trace.DepHash
				}
				if (rows[mod].Result == "kept") != kept {
					t.Fatalf("service and ordinary mode disagree about %s: rows=%+v\nordinary:\n%s\nservice:\n%s", mod, rows, localOut, out)
				}
			}
			if tc.name == "unused" {
				if rows["P.B"].Result != "kept" || !strings.Contains(out, "Replayed P.B") || strings.Count(out, usagePortMarker+"1") != 1 {
					t.Fatalf("unused edit did not replay B's diagnostic exactly once:\n%s", out)
				}
				a := nativeRouteAction(t, calls()[before:], "src/P/A.lean")
				if rows["P.A"].Result != "executed" || rows["P.A"].Action == nil || *rows["P.A"].Action != a.id.String() {
					t.Fatalf("the dependency edit did not execute exactly once: %+v", rows)
				}
				for _, call := range calls()[before:] {
					if moduleAction(call.command.GetArguments(), "src/P/B.lean") {
						t.Fatal("kept B reached Execute")
					}
				}
				after := usagePortTraceAt(t, service, "P.B")
				if after.DepHash == seed.DepHash || !reflect.DeepEqual(after.Remote, seed.Remote) {
					t.Fatalf("kept B did not advance its input hash while retaining the compile: before=%+v after=%+v", seed, after)
				}
				usagePortRowRecord(t, rows["P.B"], seed.Remote)
				integrityEqual(t, usagePortStem(service, "P.B")+".olean", old)
				before = len(calls())
				out, replay := usagePortBuild(t, c, service, true, flags, "+P.B")
				usagePortTargets(t, calls()[before:])
				usagePortRows(t, replay, map[string]string{"P.A": "local-cache", "P.B": "local-cache"})
				usagePortRowRecord(t, replay["P.B"], seed.Remote)
				if !strings.Contains(out, "Replayed P.B") {
					t.Fatalf("current B did not replay:\n%s", out)
				}
				before = len(calls())
				nativeRouteWrite(t, filepath.Join(service, "P/C.lean"), "import P.B\ndef c : Nat := b + a\ndef cEdit := c + 1\n", 0644)
				_, importer := usagePortBuild(t, c, service, true, flags, "+P.C")
				logOutcomeAssert(t, importer, "P.C", "executed", "")
				usagePortTargets(t, calls()[before:], "src/P/C.lean")
				call := nativeRouteAction(t, calls()[before:], "src/P/C.lean")
				key, err := digest.NewFromString(seed.Remote.Outputs["olean"].Digest)
				integrityOK(t, err)
				current := usagePortTraceAt(t, service, "P.B").Remote.Outputs["olean"].Digest
				if actual := digest.NewFromBlob(integrityRead(t, usagePortStem(service, "P.B")+".olean")); actual != key || current != key.String() {
					t.Fatalf("importer uses %s; retained B record names %s and its file hashes to %s", key, current, actual)
				}
				nativeRouteInput(t, c, call, "lib/usageport/P/B.olean", key)
			} else if tc.name == "used" {
				usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean", "src/P/C.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed", "P.C": "executed"})
			}
		})
	}
}

var usagePortRecordModules = []string{"P.A", "P.B", "M", "Postponed"}
var usagePortRecordTargets = []string{"P.A:elabArts", "P.B:elabArts", "M:elabArts", "Postponed:elabArts"}

func usagePortRecordsTree(t *testing.T) string {
	t.Helper()
	root := writeCacheTestTree(t, usagePortPackage, map[string]string{
		"P/A.lean":     usagePortA,
		"P/B.lean":     "import P.A\ndef b : Nat := a + 1\n",
		"M.lean":       "module\npublic def m : Nat := 2\n",
		"Postponed.lean": "module\npublic def p : Nat := 3\n",
	})
	file := filepath.Join(root, "lakefile.toml")
	nativeRouteWrite(t, file, string(integrityRead(t, file))+`
[[lean_lib]]
name = "M"

[[lean_lib]]
name = "Postponed"
[lean_lib.leanOptions]
compiler.postponeCompile = true
`, 0644)
	return root
}

func usagePortRecordAction(t *testing.T, c *cachePolicyCase, call nativeRouteCall, mod, source string, cutoff, module, postponed bool) {
	t.Helper()
	rel := strings.ReplaceAll(mod, ".", "/")
	lib := "lib/usageport/" + rel
	args, outputs := call.command.GetArguments(), call.command.GetOutputPaths()
	if slices.Contains(args, "-c") == postponed || slices.Contains(outputs, lib+".olean.private") != module {
		t.Errorf("%s: wrong C or private olean policy: %v outputs=%v", mod, args, outputs)
	}
	var usageArgs, sidecars []string
	for _, arg := range args {
		if strings.HasPrefix(arg, "--usage") {
			usageArgs = append(usageArgs, arg)
		}
	}
	for _, file := range outputs {
		if strings.HasSuffix(file, ".usage") || strings.HasSuffix(file, ".resolved") {
			sidecars = append(sidecars, file)
		}
	}
	if cutoff {
		if !slices.Equal(usageArgs, []string{"--usage="+lib+".usage"}) ||
			!slices.Equal(slices.Sorted(slices.Values(sidecars)), []string{lib+".resolved", lib+".usage"}) {
			t.Errorf("%s: wrong usage sidecar flags or output paths: %v %v", mod, usageArgs, sidecars)
		}
	} else if len(usageArgs)+len(sidecars) != 0 {
		t.Errorf("%s: cutoff off requested sidecars: %v %v", mod, usageArgs, sidecars)
	}
	inputs, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
	integrityOK(t, err)
	if got, want := inputs["src/"+rel+".lean"], digest.NewFromBlob([]byte(source)); got != want {
		t.Errorf("%s: neutral input tree names source digest %s, want %s", mod, got, want)
	}
	var imports []string
	for path := range inputs {
		if strings.HasPrefix(path, "lib/usageport/") {
			imports = append(imports, path)
		}
	}
	if mod == "P.B" {
		if !slices.Contains(imports, "lib/usageport/P/A.olean") {
			t.Errorf("%s: input tree is missing its workspace import: %v", mod, imports)
		}
	} else if len(imports) != 0 {
		t.Errorf("%s: unexpected workspace imports: %v", mod, imports)
	}
}

func usagePortCheckRecordTree(t *testing.T, c *cachePolicyCase, root string, cacheWrites, restore bool, records map[string]nativeRouteRow) {
	t.Helper()
	for _, mod := range usagePortRecordModules {
		stem := usagePortStem(root, mod)
		parts := usagePortPacked(t, stem)
		trace := usagePortTraceAt(t, root, mod)
		if trace.LocalHash == "" {
			t.Fatalf("%s: no local input hash", mod)
		}
		isPlain := mod == "P.A" || mod == "P.B"
		if k := parts["k"]; k != nil {
			local, input := usagePortKey(t, k)
			if local != trace.LocalHash || input != trace.DepHash {
				t.Errorf("%s: usage key %s/%s disagrees with trace %s/%s", mod, local, input, trace.LocalHash, trace.DepHash)
			}
		} else if isPlain && restore {
			t.Errorf("%s: no use key for a plain module with restoration enabled", mod)
		}
		if records == nil {
			if trace.Remote != nil {
				t.Errorf("ordinary %s gained a service compile record: %+v", mod, trace.Remote)
			}
		} else {
			usagePortRowRecord(t, records[mod], trace.Remote)
			for ext, data := range map[string][]byte{"usage": parts["u"], "resolved": parts["v"], "olean": integrityRead(t, stem+".olean")} {
				got := trace.Remote.Outputs[ext]
				if want := digest.NewFromBlob(data).String(); got.Digest != want || got.Executable {
					t.Errorf("%s %s service record = %+v, want non-executable %s", mod, ext, got, want)
				}
			}
		}
		for _, k := range []string{"u", "v", "k"} {
			if trace.Outputs[k] != nil {
				t.Errorf("%s trace contains loose sidecar %q", mod, k)
			}
		}
		mapping := filepath.Join(c.cache, "outputs", usagePortPackage, trace.DepHash+".json")
		candidates, err := filepath.Glob(filepath.Join(c.cache, "usage-index", usagePortPackage, trace.LocalHash, "*.json"))
		integrityOK(t, err)
		if !cacheWrites {
			integrityAbsent(t, mapping)
			if len(candidates) != 0 {
				t.Errorf("%s published usage-index candidates with cache writes off: %v", mod, candidates)
			}
			continue
		}
		entry := usagePortRead[usagePortMapping](t, mapping)
		if !reflect.DeepEqual(entry.Remote, trace.Remote) {
			t.Errorf("%s mapping and trace disagree on the service record", mod)
		}
		var pack string
		integrityOK(t, json.Unmarshal(entry.Data["p"], &pack))
		if filepath.Ext(pack) != ".usepack" {
			t.Fatalf("%s mapping does not name a usage pack: %q", mod, pack)
		}
		nativeMigrationCheckDescr(t, c, stem+".usepack", pack)
		for _, k := range []string{"u", "v", "k"} {
			if entry.Data[k] != nil {
				t.Errorf("%s mapping contains loose sidecar %q", mod, k)
			}
		}
		if p := trace.Outputs["p"]; p != nil && !bytes.Equal(p, entry.Data["p"]) {
			t.Errorf("%s trace and mapping name different usage packs", mod)
		}
		mappingOutputs, traceOutputs := maps.Clone(entry.Data), maps.Clone(trace.Outputs)
		for _, data := range []map[string]json.RawMessage{mappingOutputs, traceOutputs} {
			delete(data, "p")
			delete(data, "l")
		}
		if !maps.EqualFunc(mappingOutputs, traceOutputs, usagePortEqualJSON) {
			t.Errorf("%s trace and mapping disagree on compiled outputs", mod)
		}
		if !restore || !isPlain {
			if len(candidates) != 0 {
				t.Errorf("%s was indexed despite restore or module policy: %v", mod, candidates)
			}
			continue
		}
		if len(candidates) != 1 {
			t.Fatalf("%s: expected one usage-index candidate, got %v", mod, candidates)
		}
		indexed := usagePortRead[usagePortMapping](t, candidates[0])
		delete(entry.Data, "l")
		if !reflect.DeepEqual(indexed.Remote, trace.Remote) || !maps.EqualFunc(indexed.Data, entry.Data, usagePortEqualJSON) {
			t.Errorf("%s index and mapping disagree on the record or output descriptors", mod)
		}
	}
	wantMappings, wantCandidates := 0, 0
	if cacheWrites {
		wantMappings = len(usagePortRecordModules)
		if restore {
			wantCandidates = 2
		}
	}
	for dir, want := range map[string]int{"outputs": wantMappings, "usage-index": wantCandidates} {
		if files := integrityFiles(t, filepath.Join(c.cache, dir, usagePortPackage), ".json"); len(files) != want {
			t.Errorf("%s contains %d entries, want %d: %v", dir, len(files), want, files)
		}
	}
}

func TestUsagePacksAgreeAcrossOrdinaryServiceAndActionCache(t *testing.T) {
	for _, tc := range []struct {
		name, write, restore string
	}{{"restored", "1", "1"}, {"restore-off", "1", "0"}, {"writes-off", "0", "1"}} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE="+tc.write, "LAKE_RESTORE_ARTIFACTS="+tc.restore}
			root := usagePortRecordsTree(t)
			out, rows := usagePortBuild(t, c, root, true, flags, usagePortRecordTargets...)
			usagePortSummary(t, out, "ok", "on", "on", 4, 0, 0)
			want := make(map[string]string)
			for _, mod := range usagePortRecordModules {
				want[mod] = "executed"
			}
			usagePortRows(t, rows, want)
			usagePortCheckRecordTree(t, c, root, tc.write == "1", tc.restore == "1", rows)
			for _, mod := range usagePortRecordModules {
				rel := strings.ReplaceAll(mod, ".", "/")+".lean"
				call := nativeRouteAction(t, calls(), "src/"+rel)
				usagePortRecordAction(t, c, call, mod, string(integrityRead(t, filepath.Join(root, rel))), true,
					mod == "M" || mod == "Postponed", mod == "Postponed")
				if rows[mod].Action == nil || *rows[mod].Action != call.id.String() {
					t.Fatalf("%s row is not tied to Execute request %s", mod, call.id)
				}
				record := usagePortTraceAt(t, root, mod).Remote
				path := strings.TrimSuffix(rel, ".lean")
				if record == nil {
					t.Fatalf("%s: trace has no service record", mod)
				}
				count := 0
				for _, output := range call.reply.GetResult().GetOutputFiles() {
					switch output.GetPath() {
					case "lib/usageport/" + path + ".messages", "lib/usageport/" + path + ".digests.json", "reads.json":
						continue
					}
					count++
					ext, ok := strings.CutPrefix(output.GetPath(), "lib/usageport/"+path+".")
					if !ok {
						ext, ok = strings.CutPrefix(output.GetPath(), "ir/usageport/"+path+".")
					}
					d := digest.NewFromProtoUnvalidated(output.GetDigest())
					saved := record.Outputs[ext]
					if !ok || !slices.Contains(call.command.GetOutputPaths(), output.GetPath()) || saved.Digest != d.String() || saved.Executable != output.GetIsExecutable() {
						t.Errorf("%s: recorded output differs from the declared worker output %v: %+v", mod, output, saved)
					}
				}
				if len(record.Outputs) != count {
					t.Errorf("%s: trace has %d outputs, worker returned %d build artifacts", mod, len(record.Outputs), count)
				}
			}
			ordinary := usagePortRecordsTree(t)
			c.cache = filepath.Join(t.TempDir(), "ordinary-cache")
			usagePortBuild(t, c, ordinary, false, flags, usagePortRecordTargets...)
			usagePortCheckRecordTree(t, c, ordinary, tc.write == "1", tc.restore == "1", nil)
			for _, mod := range usagePortRecordModules {
				remoteStem, ordinaryStem := usagePortStem(root, mod), usagePortStem(ordinary, mod)
				integrityEqual(t, remoteStem+".olean", integrityRead(t, ordinaryStem+".olean"))
				if !reflect.DeepEqual(usagePortPacked(t, remoteStem), usagePortPacked(t, ordinaryStem)) {
					t.Errorf("%s: ordinary and service usage pack parts differ", mod)
				}
			}
			if tc.name != "restored" {
				return
			}

			// A third checkout shares no Lake state with the first two.
			cached := usagePortRecordsTree(t)
			c.cache = filepath.Join(t.TempDir(), "action-hit-cache")
			before := len(calls())
			out, hits := usagePortBuild(t, c, cached, true, flags, usagePortRecordTargets...)
			usagePortTargets(t, calls()[before:])
			usagePortSummary(t, out, "ok", "on", "on", 0, 4, 0)
			for _, mod := range usagePortRecordModules {
				want[mod] = "cached"
				usagePortRowRecord(t, hits[mod], usagePortTraceAt(t, root, mod).Remote)
				stem := usagePortStem(cached, mod)
				integrityEqual(t, stem+".usepack", integrityRead(t, usagePortStem(root, mod)+".usepack"))
				integrityEqual(t, stem+".olean", integrityRead(t, usagePortStem(root, mod)+".olean"))
			}
			usagePortRows(t, hits, want)
			usagePortCheckRecordTree(t, c, cached, true, true, hits)

			nativeRouteWrite(t, filepath.Join(cached, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			before = len(calls())
			out, edited := usagePortBuild(t, c, cached, true, flags, "+P.B")
			usagePortTargets(t, calls()[before:], "src/P/A.lean")
			usagePortRows(t, edited, map[string]string{"P.A": "executed", "P.B": "kept"})
			usagePortSummary(t, out, "ok", "on", "on", 1, 0, 1)
			usagePortRowRecord(t, edited["P.B"], usagePortTraceAt(t, root, "P.B").Remote)
		})
	}
}

func TestUsageKeepSwitchDoesNotChangeServiceActionIdentity(t *testing.T) {
	t.Setenv("LAKE_USAGE_CUTOFF_KEEP", "true")
	integrityOK(t, os.Unsetenv("LAKE_USAGE_CUTOFF_KEEP"))
	for _, cutoff := range []string{"1", "0"} {
		t.Run("cutoff="+cutoff, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			var seed string
			var first map[string]nativeRouteRow
			var cache string
			for _, keep := range []string{"unset", "false"} {
				root := usagePortRecordsTree(t)
				c.cache = filepath.Join(t.TempDir(), "cache")
				flags := []string{"LAKE_USAGE_CUTOFF="+cutoff, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
				if keep != "unset" {
					flags = append(flags, "LAKE_USAGE_CUTOFF_KEEP="+keep)
				}
				before := len(calls())
				out, rows := usagePortBuild(t, c, root, true, flags, usagePortRecordTargets...)
				want := map[string]string{}
				usage := "on"
				if cutoff == "0" {
					usage = "off"
				}
				keepLabel := "on"
				if keep == "false" {
					keepLabel = "off"
				}
				usagePortSummary(t, out, "ok", usage, keepLabel, 4, 0, 0)
				for _, mod := range usagePortRecordModules {
					want[mod] = "executed"
					rel := strings.ReplaceAll(mod, ".", "/")+".lean"
					call := nativeRouteAction(t, calls()[before:], "src/"+rel)
					usagePortRecordAction(t, c, call, mod, string(integrityRead(t, filepath.Join(root, rel))), cutoff == "1",
						mod == "M" || mod == "Postponed", mod == "Postponed")
					if keep == "false" && (first[mod].Action == nil || call.id.String() != *first[mod].Action) {
						t.Errorf("%s action changed when keep was turned off", mod)
					}
					if cutoff == "0" {
						usagePortNoSidecars(t, usagePortStem(root, mod))
					}
				}
				usagePortRows(t, rows, want)
				if keep == "unset" {
					first, cache, seed = rows, c.cache, root
				} else if cutoff == "1" {
					nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
					before := len(calls())
					_, edited := usagePortBuild(t, c, root, true, flags, "+P.B")
					usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
					usagePortRows(t, edited, map[string]string{"P.A": "executed", "P.B": "executed"})
					usagePortKey(t, usagePortPacked(t, usagePortStem(root, "P.B"))["k"])
				}
			}
			if cutoff == "0" {
				return
			}
			c.cache = cache
			fresh := usagePortRecordsTree(t)
			for _, tc := range []struct{ root, keep, result string }{
				{fresh, "false", "local-cache"}, {seed, "false", "stamp"}, {seed, "true", "stamp"},
			} {
				before := len(calls())
				_, replay := usagePortBuild(t, c, tc.root, true, []string{"LAKE_USAGE_CUTOFF_KEEP="+tc.keep}, "+P.B")
				usagePortTargets(t, calls()[before:])
				usagePortRows(t, replay, map[string]string{"P.A": tc.result, "P.B": tc.result})
				for _, mod := range []string{"P.A", "P.B"} {
					usagePortRowRecord(t, replay[mod], usagePortTraceAt(t, seed, mod).Remote)
				}
			}
			nativeRouteWrite(t, filepath.Join(seed, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			before := len(calls())
			out, rows := usagePortBuild(t, c, seed, true, []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, "+P.B")
			usagePortTargets(t, calls()[before:], "src/P/A.lean")
			usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "kept"})
			if !strings.Contains(out, "Replayed P.B") {
				t.Fatalf("unset keep switch did not preserve the default keep:\n%s", out)
			}
		})
	}
	c := startCachePolicyCase(t)
	root := usagePortChain(t)
	out, err := c.run(t, root, true, []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=nope"}, "build", "+P.B")
	nativeRouteExit(t, out, err, 1)
	requireSessionOutput(t, root, "P.A", false)
	if !strings.Contains(out, "LAKE_USAGE_CUTOFF_KEEP") || c.fake.executeCount.Load() != 0 {
		t.Fatalf("invalid keep setting reached the service or lacked a diagnostic:\\n%s", out)
	}
}

func usagePortNoSidecars(t *testing.T, stem string) {
	t.Helper()
	for _, ext := range []string{"usepack", "usage", "resolved", "usekey", "usepack.hash"} {
		integrityAbsent(t, stem+"."+ext)
	}
}

func usagePortEqualJSON(a, b json.RawMessage) bool {
	var x, y any
	return json.Unmarshal(a, &x) == nil && json.Unmarshal(b, &y) == nil && reflect.DeepEqual(x, y)
}

func TestUsageKeepSwitchGatesOrdinaryCheckerAndReplay(t *testing.T) {
	stub := os.Getenv("LAKE_TEST_KEPT_CHECKER")
	if stub == "" {
		t.Fatal("set LAKE_TEST_KEPT_CHECKER to tests/lake/tests/keptCheck/stub.sh")
	}
	for _, tc := range []struct {
		name, keep, source, edited, value, outcome string
	}{
		{"unused-off", "false", usagePortA, usagePortA + usagePortUnused, "1", "Built"},
		{"checker-on", "true", "def a : Nat := 1 - 1\n", "def a : Nat := 2 - 2\n", "0", "Checked"},
		{"checker-off", "false", "def a : Nat := 1 - 1\n", "def a : Nat := 2 - 2\n", "0", "Built"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, usagePortPackage, map[string]string{
				"P/A.lean": tc.source,
				"P/B.lean": "import P.A\ntheorem b : a = " + tc.value + " := rfl\n",
			})
			usagePortBuild(t, c, root, false, nil, "+P.B")
			log := filepath.Join(t.TempDir(), "checker.log")
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), tc.edited, 0644)
			out, _ := usagePortBuild(t, c, root, false, []string{"LAKE_USAGE_CUTOFF_KEEP="+tc.keep,
				"LAKE_KEPT_CHECKER="+stub, "STUB_LOG="+log}, "+P.B")
			if !strings.Contains(out, tc.outcome+" P.B") || strings.Contains(out, "Replayed P.B") || c.fake.executeCount.Load() != 0 {
				t.Fatalf("ordinary build did not %s P.B without the service:\n%s", tc.outcome, out)
			}
			if tc.keep == "true" {
				integrityEqual(t, log, []byte("P.B\n"))
			} else {
				integrityAbsent(t, log)
				if strings.Contains(out, "Checked P.B") {
					t.Fatalf("checker ran with keep off:\n%s", out)
				}
			}
		})
	}
}

func TestServiceUsageIndexRequiresUsableRecordAndKeepEnabled(t *testing.T) {
	for _, tc := range []struct {
		name                                   string
		serviceSeed, brokenTrace, on, wantKeep bool
	}{
		{"fresh-service-index", true, false, true, true},
		{"fresh-switch-off", true, false, false, false},
		{"fresh-ordinary-index", false, false, true, false},
		{"invalid-service-trace", true, true, true, true},
		{"invalid-ordinary-trace", false, true, true, false},
		{"stale-recordless-trace", false, false, true, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			seed := usagePortChain(t)
			flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			usagePortBuild(t, c, seed, tc.serviceSeed, flags, "+P.B")
			seedStem := usagePortStem(seed, "P.B")
			beforeTrace := usagePortTraceAt(t, seed, "P.B")
			pack, olean := integrityRead(t, seedStem+".usepack"), integrityRead(t, seedStem+".olean")
			dir := filepath.Join(c.cache, "usage-index", usagePortPackage, beforeTrace.LocalHash)
			entries := integrityFiles(t, dir, ".json")
			if len(entries) != 1 {
				t.Fatalf("B seed should have one indexed compile: %v", entries)
			}
			mappingDir := filepath.Join(c.cache, "outputs", usagePortPackage)
			index := usagePortRead[usagePortMapping](t, entries[0])
			mapping := usagePortRead[usagePortMapping](t, filepath.Join(mappingDir, beforeTrace.DepHash+".json"))
			if (beforeTrace.Remote != nil) != tc.serviceSeed || !reflect.DeepEqual(index.Remote, beforeTrace.Remote) ||
				!reflect.DeepEqual(mapping.Remote, beforeTrace.Remote) || mapping.Data["p"] == nil ||
				!bytes.Equal(mapping.Data["p"], index.Data["p"]) {
				t.Fatalf("trace, index and mapping do not agree on B's record and sidecar")
			}
			root := usagePortChain(t)
			if tc.brokenTrace {
				root = seed
				nativeRouteWrite(t, seedStem+".trace", "not a trace", 0644)
			} else if tc.name == "stale-recordless-trace" {
				root = seed
				flags = append(flags, "LAKE_USAGE_CUTOFF_TRACE=1")
			} else {
				integrityAbsent(t, usagePortStem(root, "P.B")+".trace")
			}
			if tc.name == "fresh-ordinary-index" {
				// Prove that the same recordless candidate passes the ordinary cutoff.
				control := usagePortChain(t)
				controlCache := filepath.Join(t.TempDir(), "ordinary-control-cache")
				integrityOK(t, os.CopyFS(controlCache, os.DirFS(c.cache)))
				nativeRouteWrite(t, filepath.Join(control, "P/A.lean"), usagePortA+usagePortUnused, 0644)
				out, _ := usagePortBuild(t, c, control, false, append(slices.Clone(flags), "LAKE_CACHE_DIR="+controlCache), "+P.B")
				if !strings.Contains(out, "usage index: restored") {
					t.Fatalf("ordinary control did not reuse the recordless candidate:\n%s", out)
				}
				integrityEqual(t, usagePortStem(control, "P.B")+".usepack", pack)
			}
			mapsBefore := snapshotFiles(t, mappingDir)
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			before := len(calls())
			out, rows := usagePortBuild(t, c, root, true, append(flags, fmt.Sprintf("LAKE_USAGE_CUTOFF_KEEP=%t", tc.on)), "+P.B")
			trace := usagePortTraceAt(t, root, "P.B")
			if trace.DepHash == beforeTrace.DepHash {
				t.Fatal("unused edit did not change the input hash")
			}
			newMapping := filepath.Join(mappingDir, trace.DepHash+".json")
			if _, ok := mapsBefore[newMapping]; ok {
				t.Fatalf("new input hash was already mapped: %s", newMapping)
			}
			integrityRead(t, newMapping)
			if tc.wantKeep {
				usagePortTargets(t, calls()[before:], "src/P/A.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "kept"})
				usagePortRowRecord(t, rows["P.B"], beforeTrace.Remote)
				integrityEqual(t, usagePortStem(root, "P.B")+".usepack", pack)
				integrityEqual(t, usagePortStem(root, "P.B")+".olean", olean)
			} else {
				usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed"})
			}
			if strings.Contains(out, "usage index: restored") != tc.wantKeep {
				t.Fatalf("wrong usage-index decision, want restore=%t:\n%s", tc.wantKeep, out)
			}
			if tc.name == "stale-recordless-trace" && strings.Contains(out, "usage cutoff: decision P.B\n") {
				t.Fatalf("service trusted the stale recordless trace for a keep decision:\n%s", out)
			}
		})
	}
}

func TestServiceUsageKeepNoBuildDoesNotPublish(t *testing.T) {
	for _, edit := range []string{"unused", "used"} {
		t.Run(edit, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, nil)
			root := usagePortChain(t)
			flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true"}
			usagePortBuild(t, c, root, true, flags, "+P.B")
			original := usagePortTraceAt(t, root, "P.B")
			source, exit := usagePortA+usagePortUnused, 0
			if edit == "used" {
				source, exit = "def a : Nat := 5\n", 3
			}
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), source, 0644)
			usagePortBuild(t, c, root, true, flags, "+P.A")
			ranges := []string{filepath.Join(c.cache, "outputs"), filepath.Join(c.cache, "usage-index")}
			priorCache := snapshotFiles(t, ranges...)
			stem := usagePortStem(root, "P.B")
			priorTrace := integrityRead(t, stem+".trace")
			beforeA, beforeB := len(traffic.requests("P.A")), len(traffic.requests("P.B"))
			c.probeUnavailable.Store(true)
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=true",
				"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LOG="+log}, "-v", "--no-build", "+P.B")
			requireSessionExit(t, out, err, exit, 0)
			if !maps.Equal(priorCache, snapshotFiles(t, ranges...)) || len(traffic.requests("P.A")) != beforeA || len(traffic.requests("P.B")) != beforeB {
				t.Fatalf("--no-build submitted a compile or modified mappings/index:\n%s", out)
			}
			integrityEqual(t, stem+".trace", priorTrace)
			rows := nativeRouteLog(t, log)
			logOutcomeAssert(t, rows, "P.A", "stamp", "")
			if edit == "unused" {
				usagePortRowRecord(t, logOutcomeAssert(t, rows, "P.B", "kept", ""), original.Remote)
				if !strings.Contains(out, "Replayed P.B") {
					t.Fatalf("--no-build lost the kept log:\n%s", out)
				}
				// The same keep can commit normally while the worker is unreachable.
				_, rows := usagePortBuild(t, c, root, true, flags, "+P.B")
				usagePortRowRecord(t, logOutcomeAssert(t, rows, "P.B", "kept", ""), original.Remote)
				if usagePortTraceAt(t, root, "P.B").DepHash == original.DepHash || len(traffic.requests("P.B")) != beforeB {
					t.Fatal("normal fail-policy build did not commit the keep without compiling B")
				}
			} else {
				logOutcomeAssert(t, rows, "P.B", "error", "no-build")
			}
		})
	}
}

func TestServiceUsageLogSummarizesMixedAndQuietBuilds(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	tree := func() string {
		root := usagePortChain(t)
		for rel, source := range map[string]string{
			"Hit": "def cachedLeaf : Nat := 7\n",
			"Run": "def executedLeaf : Nat := 8\n",
			"Mixed": "import P.B\nimport P.Hit\nimport P.Run\ndef mixed := b + cachedLeaf + executedLeaf\n",
		} {
			nativeRouteWrite(t, filepath.Join(root, "P", rel+".lean"), source, 0644)
		}
		return root
	}
	flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true"}
	prefill := tree()
	_, cached := usagePortBuild(t, c, prefill, true, append(slices.Clone(flags), "LAKE_ARTIFACT_CACHE=0"), "+P.Hit")
	usagePortRows(t, cached, map[string]string{"P.Hit": "executed"})
	root := tree()
	_, seed := usagePortBuild(t, c, root, true, flags, "+P.B")
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
	usagePortBuild(t, c, root, true, flags, "+P.A")
	a, b := usagePortTraceAt(t, root, "P.A"), usagePortTraceAt(t, root, "P.B")
	before := len(calls())
	out, rows := usagePortBuild(t, c, root, true, flags, "+P.Mixed")
	usagePortTargets(t, calls()[before:], "src/P/Run.lean", "src/P/Mixed.lean")
	usagePortRows(t, rows, map[string]string{"P.A": "stamp", "P.B": "kept", "P.Hit": "cached", "P.Run": "executed", "P.Mixed": "executed"})
	usagePortSummary(t, out, "ok", "on", "on", 2, 1, 1)
	for mod, record := range map[string]*nativeMigrationRecord{
		"P.A": a.Remote, "P.B": b.Remote, "P.Hit": usagePortTraceAt(t, prefill, "P.Hit").Remote,
		"P.Run": usagePortTraceAt(t, root, "P.Run").Remote,
	} {
		usagePortRowRecord(t, rows[mod], record)
		if rows[mod].Outputs["usage"] == "" || rows[mod].Outputs["resolved"] == "" {
			t.Errorf("%s log is missing cutoff sidecar digests", mod)
		}
	}
	usagePortRowRecord(t, seed["P.B"], b.Remote)
	fresh := tree()
	nativeRouteWrite(t, filepath.Join(fresh, "P/A.lean"), usagePortA+usagePortUnused, 0644)
	before = len(calls())
	_, restored := usagePortBuild(t, c, fresh, true, flags, "+P.A")
	usagePortTargets(t, calls()[before:])
	usagePortRows(t, restored, map[string]string{"P.A": "local-cache"})
	usagePortRowRecord(t, restored["P.A"], a.Remote)

	for _, service := range []bool{true, false} {
		fresh := tree()
		nativeRouteWrite(t, filepath.Join(fresh, "P/A.lean"), "def a : Nat := 67\n", 0644)
		before := len(calls())
		args := []string{"build", "+P.A"}
		if service {
			args = []string{"build", "-q", "+P.A"}
		}
		out, err := c.run(t, fresh, service, []string{"LAKE_USAGE_CUTOFF=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, args...)
		if err != nil || strings.Contains(out, "lake: remote: ") || strings.Contains(out, "lake: usage cutoff: ") {
			t.Fatalf("quiet service or ordinary build printed a service summary: %v\n%s", err, out)
		}
		requireSessionOutput(t, fresh, "P.A", true)
		if service {
			usagePortTargets(t, calls()[before:], "src/P/A.lean")
		} else {
			usagePortTargets(t, calls()[before:])
		}
	}
}

func TestServiceUsageFailureKeepsCompilerDiagnosticWhenPackCannotBeRemoved(t *testing.T) {
	for _, mode := range []string{"cold-error", "stale-worker-exit", "blocked-worker-exit", "stale-deadline", "blocked-deadline", "deadline-cutoff-off"} {
		t.Run(mode, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const stderrText = "worker stopped original Lean process"
			stderr := c.fake.CAS.Put([]byte(stderrText+"\n"))
			deadline := strings.Contains(mode, "deadline")
			traffic := observeSession(c, func(r sessionRequest) (*repb.ExecuteResponse, error) {
				if r.target != "P.A" || r.attempt == 1 {
					return nil, nil
				}
				if deadline {
					return sessionReply(codes.DeadlineExceeded, "usage-port deadline"), nil
				}
				return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 137, StderrDigest: stderr.ToProto()}}, nil
			})
			calls := observeNativeRoute(c, nil)
			root := usagePortChain(t)
			stem := usagePortStem(root, "P.A")
			cutoff, exitCode := "1", 137
			if mode == "cold-error" {
				exitCode = 1
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "#check noSuchUsagePortConstant\n", 0644)
			} else if mode == "deadline-cutoff-off" {
				cutoff = "0"
				usagePortBuild(t, c, root, true, []string{"LAKE_USAGE_CUTOFF=0"}, "+P.A")
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			} else {
				usagePortBuild(t, c, root, true, nil, "+P.A")
				usagePortKey(t, usagePortPacked(t, stem)["k"])
				if strings.HasPrefix(mode, "blocked") {
					integrityOK(t, os.Remove(stem+".usepack"))
					integrityOK(t, os.Mkdir(stem+".usepack", 0755))
				}
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			}
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{
				"LAKE_USAGE_CUTOFF="+cutoff, "LAKE_USAGE_CUTOFF_KEEP=false", "LAKE_REMOTE_EXEC_LOG="+log}, "+P.A")
			requireSessionExit(t, out, err, 1, 0)
			rows := nativeRouteLog(t, log)
			if len(rows) != 1 {
				t.Fatalf("failure did not write exactly one target outcome: %+v", rows)
			}
			if deadline {
				r := logOutcomeAssert(t, rows, "P.A", "timeout", "")
				if r.ExitCode != nil || !strings.Contains(out, "the build service's run of P.A failed") {
					t.Errorf("deadline reported a compiler exit or lost the failure diagnostic: %+v\n%s", r, out)
				}
			} else {
				r := logOutcomeAssert(t, rows, "P.A", "executed", "")
				diagnostic := stderrText
				if mode == "cold-error" {
					diagnostic = "Unknown identifier `noSuchUsagePortConstant`"
				}
				if r.ExitCode == nil || *r.ExitCode != exitCode || !strings.Contains(out, diagnostic) ||
					!strings.Contains(out, "error: build failed") || strings.Contains(out, "unexpected output") {
					t.Errorf("lost original compiler exit %d or diagnostics: %+v\n%s", exitCode, r, out)
				}
			}
			wantRequests := 2
			if mode == "cold-error" {
				wantRequests = 1
				requireSessionOutput(t, root, "P.A", false)
				integrityAbsent(t, stem+".trace")
				call := nativeRouteAction(t, calls(), "src/P/A.lean")
				usagePortRecordAction(t, c, call, "P.A", "#check noSuchUsagePortConstant\n", true, false, false)
				ordinary := usagePortChain(t)
				nativeRouteWrite(t, filepath.Join(ordinary, "P/A.lean"), "#check noSuchUsagePortConstant\n", 0644)
				log := filepath.Join(t.TempDir(), "ordinary.jsonl")
				before := len(calls())
				out, err := c.run(t, ordinary, false, []string{"LAKE_USAGE_CUTOFF=1", "LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+P.A")
				nativeRouteExit(t, out, err, 1)
				usagePortTargets(t, calls()[before:])
				integrityAbsent(t, log)
				usagePortNoSidecars(t, usagePortStem(ordinary, "P.A"))
				if !strings.Contains(out, "Unknown identifier `noSuchUsagePortConstant`") {
					t.Fatalf("explicit ordinary compile lost its own diagnostic:\n%s", out)
				}
			}
			if len(traffic.requests("P.A")) != wantRequests {
				t.Errorf("failure caused a retry: %v", traffic.requests("P.A"))
			}
			if strings.HasPrefix(mode, "blocked") {
				warned := false
				for line := range strings.SplitSeq(out, "\n") {
					warned = warned || strings.Contains(line, "warning: ") && strings.Contains(line, ".usepack")
				}
				if !integrityStat(t, stem+".usepack").IsDir() || !warned {
					t.Errorf("blocked unlink did not warn and preserve the original failure:\n%s", out)
				}
			} else {
				usagePortNoSidecars(t, stem)
			}
		})
	}
}

func TestServiceRejectsCorruptUsageBlobBeforePublishingPack(t *testing.T) {
	c := startCachePolicyCase(t)
	var key atomic.Pointer[digest.Digest]
	var corruptReads atomic.Int64
	c.fake.CAS.readOverride = func(d digest.Digest) ([]byte, bool) {
		if target := key.Load(); target != nil && d == *target {
			corruptReads.Add(1)
			return []byte("bad usage sidecar bytes"), true
		}
		return nil, false
	}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		result, err := worker(req)
		for _, output := range result.GetResult().GetOutputFiles() {
			if output.GetPath() == "lib/usageport/P/B.usage" {
				d := digest.NewFromProtoUnvalidated(output.GetDigest())
				key.Store(&d)
			}
		}
		return result, err
	}
	root := usagePortChain(t)
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=true",
		"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LOG="+log}, "+P.B")
	requireSessionExit(t, out, err, 1, 0)
	rows := nativeRouteLog(t, log)
	logOutcomeAssert(t, rows, "P.A", "executed", "")
	if b := logOutcomeAssert(t, rows, "P.B", "error", "materialize"); b.ExitCode == nil || *b.ExitCode != 0 || corruptReads.Load() == 0 {
		t.Fatalf("corruption did not fail after the successful compiler exit: %+v, reads=%d\n%s", b, corruptReads.Load(), out)
	}
	stem := usagePortStem(root, "P.B")
	integrityAbsent(t, stem+".trace")
	usagePortNoSidecars(t, stem)
	usagePortKey(t, usagePortPacked(t, usagePortStem(root, "P.A"))["k"])
	mapping := filepath.Join(c.cache, "outputs", usagePortPackage, usagePortTraceAt(t, root, "P.A").DepHash+".json")
	if files := integrityFiles(t, filepath.Dir(mapping), ".json"); !slices.Equal(files, []string{mapping}) {
		t.Fatalf("corrupt output published a mapping: %v", files)
	}
}

func TestServiceUsageIndexRestoresAfterRecheckAndOrdinaryAcceptance(t *testing.T) {
	for _, accept := range []bool{false, true} {
		t.Run(fmt.Sprintf("checker-accept=%t", accept), func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			const a = "def a : Nat := 1 - 1\n"
			tree := func() string {
				return writeCacheTestTree(t, usagePortPackage, map[string]string{
					"P/A.lean": a,
					"P/B.lean": "import P.A\ntheorem b : a = 0 := rfl\n",
				})
			}
			root := tree()
			flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			usagePortBuild(t, c, root, true, flags, "+P.B")
			seed := usagePortTraceAt(t, root, "P.B")
			oldOlean := integrityRead(t, usagePortStem(root, "P.B")+".olean")
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def a : Nat := 2 - 2\n", 0644)
			before := len(calls())
			if accept {
				usagePortBuild(t, c, root, true, flags, "+P.A")
				stub := os.Getenv("LAKE_TEST_KEPT_CHECKER")
				if stub == "" {
					t.Fatal("set LAKE_TEST_KEPT_CHECKER to tests/lake/tests/keptCheck/stub.sh")
				}
				log := filepath.Join(t.TempDir(), "checker.log")
				out, _ := usagePortBuild(t, c, root, false, append(slices.Clone(flags),
					"LAKE_KEPT_CHECKER="+stub, "STUB_LOG="+log), "+P.B")
				if !strings.Contains(out, "Checked P.B") {
					t.Fatalf("ordinary checker did not accept B:\n%s", out)
				}
				integrityEqual(t, log, []byte("P.B\n"))
				integrityEqual(t, usagePortStem(root, "P.B")+".olean", oldOlean)
				trace := usagePortTraceAt(t, root, "P.B")
				var from string
				integrityOK(t, json.Unmarshal(trace.Outputs["kf"], &from))
				if from != seed.DepHash || trace.DepHash == from || !reflect.DeepEqual(trace.Remote, seed.Remote) {
					t.Fatalf("ordinary acceptance dropped the service lineage: %+v", trace)
				}
				before = len(calls())
				_, replay := usagePortBuild(t, c, root, true, flags, "+P.B")
				usagePortTargets(t, calls()[before:])
				usagePortRowRecord(t, logOutcomeAssert(t, replay, "P.B", "local-cache", ""), seed.Remote)
				nativeRouteWrite(t, filepath.Join(root, "P/C.lean"), "import P.B\ndef c : a = 0 := b\n", 0644)
				before = len(calls())
				_, importer := usagePortBuild(t, c, root, true, flags, "+P.C")
				usagePortTargets(t, calls()[before:], "src/P/C.lean")
				logOutcomeAssert(t, importer, "P.C", "executed", "")
				var selected int
				for _, entry := range integrityFiles(t, filepath.Join(c.cache, "usage-index", usagePortPackage, trace.LocalHash), ".json") {
					got := usagePortRead[usagePortMapping](t, entry)
					if bytes.Equal(got.Data["kf"], trace.Outputs["kf"]) {
						selected++
						if !reflect.DeepEqual(got.Remote, seed.Remote) {
							t.Fatalf("accepted index entry dropped the service record: %s", entry)
						}
					} else {
						integrityOK(t, os.Remove(entry))
					}
				}
				if selected != 1 {
					t.Fatalf("expected one checker-accepted index entry, found %d", selected)
				}
				pack := integrityRead(t, usagePortStem(root, "P.B")+".usepack")
				ordinary := tree()
				nativeRouteWrite(t, filepath.Join(ordinary, "P/A.lean"), a+usagePortUnused, 0644)
				localCache := filepath.Join(t.TempDir(), "ordinary-cache")
				integrityOK(t, os.CopyFS(localCache, os.DirFS(c.cache)))
				out, _ = usagePortBuild(t, c, ordinary, false, append(slices.Clone(flags), "LAKE_CACHE_DIR="+localCache), "+P.B")
				if !strings.Contains(out, "usage index: restored") || !reflect.DeepEqual(usagePortTraceAt(t, ordinary, "P.B").Remote, seed.Remote) {
					t.Fatalf("ordinary build did not restore the accepted service compile:\n%s", out)
				}
				integrityEqual(t, usagePortStem(ordinary, "P.B")+".usepack", pack)
				root = tree()
			} else {
				_, rows := usagePortBuild(t, c, root, true, flags, "+P.B")
				usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed"})
			}
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), a+usagePortUnused, 0644)
			before = len(calls())
			out, rows := usagePortBuild(t, c, root, true, flags, "+P.B")
			usagePortTargets(t, calls()[before:], "src/P/A.lean")
			usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "kept"})
			usagePortRowRecord(t, rows["P.B"], seed.Remote)
			integrityEqual(t, usagePortStem(root, "P.B")+".olean", oldOlean)
			if !strings.Contains(out, "usage index: restored") || usagePortTraceAt(t, root, "P.B").DepHash == seed.DepHash {
				t.Fatalf("earlier service compile was not indexed for the changed input:\n%s", out)
			}
		})
	}
}

func TestServiceUsageKeepDoesNotUseOutputMtimesAsInputs(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := usagePortChain(t)
	flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_USAGE_CUTOFF_KEEP=true"}
	usagePortBuild(t, c, root, true, flags, "+P.B")
	seed := usagePortTraceAt(t, root, "P.B")
	a := usagePortStem(root, "P.A")
	old := time.Unix(946684800, 0)
	for _, ext := range []string{".olean", ".usepack"} {
		integrityOK(t, os.Chtimes(a+ext, old, old))
	}
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
	usagePortBuild(t, c, root, true, flags, "+P.A")
	for _, ext := range []string{".olean", ".ilean", ".usepack"} {
		before := integrityRead(t, a+ext)
		integrityOK(t, os.Chtimes(a+ext, old, old))
		integrityEqual(t, a+ext, before)
	}
	before := len(calls())
	_, rows := usagePortBuild(t, c, root, true, flags, "+P.B")
	usagePortTargets(t, calls()[before:])
	usagePortRows(t, rows, map[string]string{"P.A": "local-cache", "P.B": "kept"})
	usagePortRowRecord(t, rows["P.B"], seed.Remote)
}

func TestServiceUsageKeepRequiresOriginalCompileAfterArchiveRestore(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	seed := usagePortChain(t)
	flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
	manifest := filepath.Join(t.TempDir(), "outputs.jsonl")
	usagePortBuild(t, c, seed, true, flags, "-o", manifest, "+P.B")
	serviceCache := c.cache
	orig := usagePortTraceAt(t, seed, "P.B")
	seedStem := usagePortStem(seed, "P.B")
	seedOlean, seedPack := integrityRead(t, seedStem+".olean"), integrityRead(t, seedStem+".usepack")
	stage := requireArchivePromotionExport(t, archivePromotionFixture{c: c, root: seed}, manifest, []string{"A", "B"})
	for _, keepIndex := range []bool{true, false} {
		t.Run(fmt.Sprintf("with-service-index=%t", keepIndex), func(t *testing.T) {
			root := usagePortChain(t)
			c.cache = filepath.Join(t.TempDir(), "archive-only")
			out, err := c.run(t, root, false, nil, "cache", "unstage", stage)
			if err != nil {
				t.Fatalf("unstage the archive-only cache: %v\n%s", err, out)
			}
			before := len(calls())
			_, rows := usagePortBuild(t, c, root, true, flags, "--no-build", "+P.B")
			usagePortTargets(t, calls()[before:])
			usagePortRows(t, rows, map[string]string{"P.A": "local-cache", "P.B": "local-cache"})
			archive := usagePortTraceAt(t, root, "P.B")
			if !archive.FromArchive || archive.Remote != nil {
				t.Fatalf("unpacked archive was mistaken for a service compile: %+v", archive)
			}
			stem := usagePortStem(root, "P.B")
			integrityEqual(t, stem+".olean", seedOlean)
			// The archive carries compiled artifacts, but the usage pack lives in the Lake cache.
			integrityAbsent(t, stem+".usepack")
			c.cache = filepath.Join(t.TempDir(), "service-cache")
			integrityOK(t, os.CopyFS(c.cache, os.DirFS(serviceCache)))
			if !keepIndex {
				integrityOK(t, os.RemoveAll(filepath.Join(c.cache, "usage-index")))
			}
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			before = len(calls())
			out, rows = usagePortBuild(t, c, root, true, flags, "+P.B")
			if keepIndex {
				usagePortTargets(t, calls()[before:], "src/P/A.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "kept"})
				usagePortRowRecord(t, rows["P.B"], orig.Remote)
				integrityEqual(t, stem+".olean", seedOlean)
				integrityEqual(t, stem+".usepack", seedPack)
				if !strings.Contains(out, "usage index: restored") || usagePortTraceAt(t, root, "P.B").DepHash == orig.DepHash {
					t.Fatalf("stale archive did not restore the indexed service result:\n%s", out)
				}
			} else {
				usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed"})
				if strings.Contains(out, "usage index: restored") {
					t.Fatalf("archive substituted for a service index entry:\n%s", out)
				}
			}
		})
	}
}

func TestServiceUsageKeepWithRestoreDisabledMatchesOrdinary(t *testing.T) {
	c := startCachePolicyCase(t)
	service, ordinary := usagePortChain(t), usagePortChain(t)
	flags := []string{"LAKE_RESTORE_ARTIFACTS=0", "LAKE_USAGE_CUTOFF_KEEP=true"}
	local := append(slices.Clone(flags), "LAKE_CACHE_DIR="+filepath.Join(t.TempDir(), "ordinary-cache"))
	lastLocal := map[string]string{}
	for _, step := range []string{"seed", "edit-importer", "edit-dependency"} {
		for _, root := range []string{service, ordinary} {
			switch step {
			case "edit-importer":
				nativeRouteWrite(t, filepath.Join(root, "P/B.lean"), "import P.A\ndef b : Nat := a + 1\ndef unrelatedB := 0\n", 0644)
			case "edit-dependency":
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
			}
		}
		_, rows := usagePortBuild(t, c, service, true, flags, "+P.C")
		usagePortBuild(t, c, ordinary, false, local, "+P.C")
		if step == "edit-importer" {
			logOutcomeAssert(t, rows, "P.B", "executed", "")
		}
		for _, mod := range []string{"P.A", "P.B", "P.C"} {
			s, l := usagePortPacked(t, usagePortStem(service, mod))["k"], usagePortPacked(t, usagePortStem(ordinary, mod))["k"]
			if (s != nil) != (l != nil) {
				t.Fatalf("%s %s: ordinary and service disagree about usage-key presence", step, mod)
			}
			trace := usagePortTraceAt(t, ordinary, mod)
			var kept bool
			if l != nil {
				_, compiled := usagePortKey(t, l)
				kept = lastLocal[mod] != trace.DepHash && compiled != trace.DepHash
			}
			if step == "edit-dependency" && (rows[mod].Result == "kept") != kept {
				t.Fatalf("%s: ordinary and service disagree about keep: row=%+v ordinary trace=%+v", mod, rows[mod], trace)
			}
			lastLocal[mod] = trace.DepHash
		}
	}
}

func usagePortShared(t *testing.T, d string, sources map[string]string) (first, second, dep string) {
	t.Helper()
	parent := t.TempDir()
	first, second, dep = filepath.Join(parent, "first"), filepath.Join(parent, "second"), filepath.Join(parent, "dep")
	integrityOK(t, os.MkdirAll(filepath.Join(first, "P"), 0755))
	integrityOK(t, os.Mkdir(second, 0755))
	integrityOK(t, os.Mkdir(dep, 0755))
	for _, root := range []string{first, second} {
		nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), fmt.Sprintf(`name = %q
[[require]]
name = "shared"
path = "../dep"
[[lean_lib]]
name = "P"
`, filepath.Base(root)), 0644)
	}
	nativeRouteWrite(t, filepath.Join(dep, "lakefile.toml"), "name = \"shared\"\n[[lean_lib]]\nname = \"D\"\n", 0644)
	nativeRouteWrite(t, filepath.Join(dep, "D.lean"), d, 0644)
	for file, body := range sources {
		nativeRouteWrite(t, filepath.Join(first, "P", file+".lean"), body, 0644)
	}
	return first, second, dep
}

func TestServiceUsageKeepSeesSharedInputChangeWithExactOldMtime(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	first, second, dep := usagePortShared(t, "def sharedValue : Nat := 1\n", map[string]string{
		"B": "import D\ndef b : Nat := sharedValue\n",
	})
	flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
	usagePortBuild(t, c, first, true, flags, "+P.B")
	stem := usagePortStem(dep, "D")
	original := integrityRead(t, stem+".olean")
	stamps := map[string]time.Time{}
	for _, file := range []string{filepath.Join(dep, "D.lean"), stem+".olean", stem+".ilean", stem+".trace", stem+".usepack"} {
		stamps[file] = integrityStat(t, file).ModTime()
	}
	nativeRouteWrite(t, filepath.Join(dep, "D.lean"), "def sharedValue : Nat := 2\n", 0644)
	before := len(calls())
	usagePortBuild(t, c, second, true, flags, "+D")
	usagePortTargets(t, calls()[before:], "src/D.lean")
	if bytes.Equal(original, integrityRead(t, stem+".olean")) {
		t.Fatal("second workspace did not really replace the shared module's output")
	}
	for file, stamp := range stamps {
		integrityOK(t, os.Chtimes(file, stamp, stamp))
		if !integrityStat(t, file).ModTime().Equal(stamp) {
			t.Fatalf("failed to restore %s's exact mtime", file)
		}
	}
	before = len(calls())
	_, rows := usagePortBuild(t, c, first, true, flags, "+P.B")
	usagePortTargets(t, calls()[before:], "src/P/B.lean")
	logOutcomeAssert(t, rows, "P.B", "executed", "")
}

// The old bridge read its `path` inputs after the worker barrier. Reclient
// instead receives a physical copy checked against the missing virtual digest.
func usagePortWatchSharedInputs(t *testing.T, c *cachePolicyCase) string {
	t.Helper()
	dir := t.TempDir()
	for _, name := range []string{"bootstrap", "reproxy", "remotetool", "rewrapper"} {
		dest := name
		if name == "rewrapper" {
			dest += ".real"
		}
		integrityOK(t, os.Symlink(filepath.Join(c.tools, name), filepath.Join(dir, dest)))
	}
	nativeRouteWrite(t, filepath.Join(dir, "rewrapper"), `#!/usr/bin/env python3
import hashlib, json, os, sys, tempfile
from pathlib import Path

args = sys.argv[1:]
opts = dict(arg[2:].split("=", 1) for arg in args[:args.index("--")] if arg.startswith("--") and "=" in arg)
home = Path(__file__).parent
target = opts["command_id"]
if target in {"P.E", "P.Slow", "P.M"}:
    physical = {}
    for rel in Path(opts["input_list_paths"]).read_text().splitlines():
        if rel.startswith("w/lib/shared/D."):
            data = (Path(opts["exec_root"]) / rel).read_bytes()
            physical[rel] = hashlib.sha256(data).hexdigest() + "/" + str(len(data))
    virtual = {}
    for row in Path(opts["virtual_inputs_list_paths"]).read_text().splitlines():
        rel, key = row.split(",digest=")
        rel = rel.removeprefix("path=")
        if rel.startswith("w/lib/shared/D."):
            virtual[rel] = key
    with tempfile.NamedTemporaryFile(mode="w", dir=home, prefix=target + ".", suffix=".inputs", delete=False) as f:
        json.dump({"physical": physical, "virtual": virtual}, f)
real = home / "rewrapper.real"
os.execv(real, [str(real), *args])
`, 0755)
	c.tools = dir
	return dir
}

func usagePortCheckSharedInputRetries(t *testing.T, dir, target string, want map[string]string, wantPhysical int) {
	t.Helper()
	files, err := filepath.Glob(filepath.Join(dir, target+".*.inputs"))
	integrityOK(t, err)
	var physical, virtual int
	for _, file := range files {
		wire := usagePortRead[struct{ Physical, Virtual map[string]string }](t, file)
		switch {
		case len(wire.Virtual) == 0 && maps.Equal(wire.Physical, want):
			physical++
		case len(wire.Physical) == 0 && maps.Equal(wire.Virtual, want):
			virtual++
		default:
			t.Fatalf("%s has unexpected shared inputs: %+v, want %v by digest or verified physical path", target, wire, want)
		}
	}
	if virtual != 1 || physical != wantPhysical {
		t.Fatalf("%s launched %d virtual and %d recovered physical requests, want one virtual and %d physical", target, virtual, physical, wantPhysical)
	}
}

// Every file of the module's output stem (outputs, hashes, usage records, trace) with its bytes.
func usagePortModuleFiles(t *testing.T, stem string) map[string][]byte {
	t.Helper()
	files, err := filepath.Glob(stem + ".*")
	integrityOK(t, err)
	got := make(map[string][]byte, len(files))
	for _, file := range files {
		got[file] = integrityRead(t, file)
	}
	return got
}

type usagePortLostInputs struct {
	byPath   map[string]string
	writes   map[digest.Digest]int64
	reported map[digest.Digest]bool
}

func usagePortCapturedSharedInputs(t *testing.T, c *cachePolicyCase, call nativeRouteCall, recorded map[string]string) map[string]string {
	t.Helper()
	tree, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
	integrityOK(t, err)
	wanted := make(map[string]string)
	for path, key := range tree {
		if !strings.HasPrefix(path, "lib/shared/D.") {
			continue
		}
		rel := "w/" + path
		if recorded[rel] != key.String() {
			t.Fatalf("seed action takes %s as %s rather than the recorded digest %s", path, key, recorded[rel])
		}
		wanted[rel] = key.String()
	}
	if wanted["w/lib/shared/D.olean"] == "" {
		t.Fatal("seed action did not take D.olean")
	}
	return wanted
}

// Simulate eviction until the first physical upload. An unsuccessful virtual
// launch is observable at rewrapper and FindMissingBlobs, not at Execute.
func usagePortLoseSharedInputs(t *testing.T, c *cachePolicyCase, dep string) *usagePortLostInputs {
	t.Helper()
	stem := usagePortStem(dep, "D")
	eviction := &usagePortLostInputs{map[string]string{}, map[digest.Digest]int64{}, map[digest.Digest]bool{}}
	seed := usagePortTraceAt(t, dep, "D")
	for _, ext := range []string{"olean", "olean.server", "olean.private", "ir.sig", "ir"} {
		record, ok := seed.Remote.Outputs[ext]
		if !ok {
			continue
		}
		key, err := digest.NewFromString(record.Digest)
		integrityOK(t, err)
		if got := digest.NewFromBlob(integrityRead(t, stem+"."+ext)); got != key {
			t.Fatalf("seed D.%s has %s, want %s from its complete service record", ext, got, key)
		}
		eviction.byPath["w/lib/shared/D."+ext] = key.String()
		eviction.writes[key] = int64(c.fake.CAS.BlobWrites(key))
	}
	if _, ok := eviction.byPath["w/lib/shared/D.olean"]; !ok {
		t.Fatal("no recorded D.olean to evict")
	}
	return eviction
}

// Redirect only the staged read of a single recovery pin, after Lake's
// pinLostInput SHA-256 check. Keep its size to exercise the digest check.
func usagePortCorruptStagingRead(t *testing.T, original []byte) (flags []string, marker string) {
	t.Helper()
	dir := t.TempDir()
	src, preload := filepath.Join(dir, "read-pin.c"), filepath.Join(dir, "read-pin.so")
	replacement, marker := filepath.Join(dir, "altered"), filepath.Join(dir, "staged-read")
	altered := bytes.Clone(original)
	altered[len(altered)-1] ^= 1
	integrityOK(t, os.WriteFile(replacement, altered, 0600))
	nativeRouteWrite(t, src, `#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdatomic.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static atomic_uint reads;

static int open_file(const char *symbol, const char *path, int flags, mode_t mode) {
  int (*real_open)(const char *, int, ...) = dlsym(RTLD_NEXT, symbol);
  const char *name = strrchr(path, '/');
  const char *alternate = getenv("LAKE_TEST_ALTERED_PIN");
  const char *marker = getenv("LAKE_TEST_STAGED_READ");
  if (name && alternate && marker && (flags & O_ACCMODE) == O_RDONLY &&
      strcmp(name, "/lost-input-0-checkout") == 0 && atomic_fetch_add(&reads, 1) == 1) {
    int fd = real_open(alternate, flags, mode);
    if (fd < 0) return fd;
    int mark = real_open(marker, O_WRONLY | O_CREAT | O_EXCL, 0600);
    if (mark >= 0) close(mark);
    return fd;
  }
  return real_open(path, flags, mode);
}

#define INTERPOSE(symbol) \
  int symbol(const char *path, int flags, ...) { \
    va_list args; \
    va_start(args, flags); \
    mode_t mode = (flags & O_CREAT) ? va_arg(args, mode_t) : 0; \
    va_end(args); \
    return open_file(#symbol, path, flags, mode); \
  }
INTERPOSE(open)
INTERPOSE(open64)
`, 0600)
	cmd := exec.CommandContext(t.Context(), "cc", "-std=gnu11", "-shared", "-fPIC", "-o", preload, src, "-ldl")
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("build staged-read fault: %v\n%s", err, out)
	}
	return []string{"LD_PRELOAD=" + preload, "LAKE_TEST_ALTERED_PIN=" + replacement, "LAKE_TEST_STAGED_READ=" + marker}, marker
}

func TestServiceUsageKeepUsesItsCapturedSharedDependency(t *testing.T) {
	for _, arm := range []string{"while-preparing-unused", "while-preparing-used", "while-preparing-refusal",
		"unchanged-control", "unsafe-key", "same-build-refusal", "staged-digest-mismatch"} {
		t.Run(arm, func(t *testing.T) {
			var mu sync.Mutex
			var eviction *usagePortLostInputs
			var c *cachePolicyCase
			c = startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
				reply, err := next(ctx, req)
				find, ok := req.(*repb.FindMissingBlobsRequest)
				if err != nil || !ok {
					return reply, err
				}
				mu.Lock()
				defer mu.Unlock()
				if eviction != nil {
					result := reply.(*repb.FindMissingBlobsResponse)
					for _, candidate := range find.GetBlobDigests() {
						key := digest.NewFromProtoUnvalidated(candidate)
						if baseline, lost := eviction.writes[key]; lost && int64(c.fake.CAS.BlobWrites(key)) <= baseline {
							result.MissingBlobDigests = append(result.MissingBlobDigests, candidate)
							eviction.reported[key] = true
						}
					}
				}
				return reply, nil
			}))
			const old = "def sharedValue : Nat := 1\n"
			newBody := "def sharedValue : Nat := 2\n"
			if arm == "while-preparing-unused" {
				newBody = old + "def unrelated := 0\n"
			}
			const oldProof = "import D\ntheorem m : sharedValue = 1 := rfl\n"
			d := old
			preparing := strings.HasPrefix(arm, "while-preparing-")
			refusal := arm == "same-build-refusal" || arm == "while-preparing-refusal"
			sources := map[string]string{
				"E":    "import D\ndef e : Nat := 0\n",
				"Slow": "import P.E\ndef pause : Nat := 0\n",
				"M":    "import P.Slow\n" + oldProof,
			}
			barrier := "P.Slow"
			if !preparing {
				if arm != "staged-digest-mismatch" {
					d, newBody = "module\npublic "+old, "module\npublic "+newBody
				}
				sources = map[string]string{"M": oldProof}
				barrier = "P.M"
			}
			first, second, dep := usagePortShared(t, d, sources)
			flags := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE=0",
				"LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_LAZY=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=1",
				"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_INSTANCE=lean"}
			var held atomic.Bool
			traffic := observeSession(c, func(r sessionRequest) (*repb.ExecuteResponse, error) {
				if preparing && r.target == "P.E" && r.attempt == 2 {
					// Evict again for Slow, after E's recovery has uploaded and reached Execute.
					mu.Lock()
					for key := range eviction.writes {
						eviction.writes[key] = int64(c.fake.CAS.BlobWrites(key))
					}
					mu.Unlock()
				}
				if r.target != barrier || r.attempt != 2 {
					return nil, nil
				}
				if preparing {
					if _, err := os.Stat(usagePortStem(first, "P.E") + ".usepack"); err != nil {
						return nil, status.Errorf(codes.Internal, "E has not finished before Slow: %v", err)
					}
				}
				if arm != "unchanged-control" {
					if err := os.WriteFile(filepath.Join(dep, "D.lean"), []byte(newBody), 0644); err != nil {
						return nil, err
					}
					if out, err := c.run(t, second, true, flags, "build", "+D"); err != nil {
						return nil, fmt.Errorf("replace shared dependency in second workspace: %w\n%s", err, out)
					}
				}
				held.Store(true)
				return nil, nil
			})
			calls := observeNativeRoute(c, nil)
			usagePortBuild(t, c, first, true, flags, "+P.M")
			stem := usagePortStem(first, "P.M")
			initial := usagePortTraceAt(t, first, "P.M")
			initialKey := usagePortPacked(t, stem)["k"]
			usagePortKey(t, initialKey)
			beforeD := usagePortTraceAt(t, dep, "D").Remote.Outputs["olean"].Digest
			// A module-system D keeps its .olean when only a definition body changes; compare every output.
			beforeOutputs := usagePortTraceAt(t, dep, "D").Remote.Outputs
			capture := usagePortWatchSharedInputs(t, c)
			lost := usagePortLoseSharedInputs(t, c, dep)
			targets := []string{barrier}
			if preparing {
				targets = []string{"P.E", barrier}
			}
			required := make(map[string]map[string]string, len(targets))
			wantReported := make(map[string]bool)
			for _, target := range targets {
				source := "src/" + strings.ReplaceAll(target, ".", "/") + ".lean"
				required[target] = usagePortCapturedSharedInputs(t, c, nativeRouteAction(t, calls(), source), lost.byPath)
				for _, key := range required[target] {
					wantReported[key] = true
				}
			}
			var marker string
			if arm == "staged-digest-mismatch" {
				extra, injected := usagePortCorruptStagingRead(t, integrityRead(t, usagePortStem(dep, "D")+".olean"))
				flags, marker = append(flags, extra...), injected
			}
			mu.Lock()
			eviction = lost
			mu.Unlock()
			if preparing {
				nativeRouteWrite(t, filepath.Join(first, "P/E.lean"), sources["E"]+"def unusedE := 1\n", 0644)
				nativeRouteWrite(t, filepath.Join(first, "P/Slow.lean"), sources["Slow"]+"def unusedSlow := 1\n", 0644)
			}
			if refusal || !preparing {
				proof := oldProof
				if preparing {
					proof = sources["M"]
				}
				if refusal {
					proof = strings.Replace(proof, " = 1", " = 2", 1)
				}
				nativeRouteWrite(t, filepath.Join(first, "P/M.lean"), proof+"\n/- held recovery -/\n", 0644)
			}
			var seedFiles map[string][]byte
			if arm == "staged-digest-mismatch" {
				seedFiles = usagePortModuleFiles(t, stem)
				for _, ext := range []string{"olean", "usepack", "trace"} {
					if _, ok := seedFiles[stem+"."+ext]; !ok {
						t.Fatalf("seed build left no %s.%s to compare", stem, ext)
					}
				}
			}
			before := len(calls())
			logfile := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := c.run(t, first, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+logfile), "build", "-v", "+P.M")
			mu.Lock()
			reported := maps.Clone(lost.reported)
			eviction = nil
			mu.Unlock()
			// A staging exception ends the job before it publishes a service row. As stock r25.6 does after a
			// request error (src/lake/Lake/Build/Module.lean:4296-4314 at 0fd72ffa), Lake keeps the module's earlier
			// outputs, usage records and trace; the failed attempt must publish nothing.
			if arm == "staged-digest-mismatch" {
				nativeRouteExit(t, out, err, 1)
				integrityStat(t, marker)
				usagePortCheckSharedInputRetries(t, capture, barrier, required[barrier], 0)
				if len(reported) != 1 || held.Load() || len(traffic.requests("P.M")) != 1 ||
					!strings.Contains(out, "staged input lib/shared/D.olean does not match "+beforeD) {
					t.Fatalf("corrupted pin must fail expectedDigest before rewrapper or Execute:\n%s", out)
				}
				if after := usagePortModuleFiles(t, stem); !maps.EqualFunc(seedFiles, after, bytes.Equal) {
					t.Fatalf("the failed attempt changed P.M's outputs: seed %v, after %v", slices.Sorted(maps.Keys(seedFiles)), slices.Sorted(maps.Keys(after)))
				}
				return
			}
			rows := nativeRouteLog(t, logfile)
			if !held.Load() || len(reported) != len(wantReported) {
				t.Fatalf("race did not hold the retry after reporting D's inputs lost: held=%t lost=%v, want %v\n%s", held.Load(), reported, wantReported, out)
			}
			for key := range reported {
				if !wantReported[key.String()] {
					t.Fatalf("unexpected missing input %s, want %v", key, wantReported)
				}
			}
			wantD := 2
			if arm == "unchanged-control" {
				wantD = 1
			}
			afterOutputs := usagePortTraceAt(t, dep, "D").Remote.Outputs
			if len(traffic.requests("D")) != wantD {
				t.Fatalf("unexpected shared output replacement: D requests=%v", traffic.requests("D"))
			}
			// The second workspace changes only the body of D's definition. A module-system D keeps its public
			// .olean and .olean.server (the body is not exported) and carries the new body in .olean.private and .ir;
			// a plain D carries it in its .olean.
			var wantChanged, wantKept []string
			switch {
			case wantD == 1:
				if len(beforeOutputs) == 0 || !maps.Equal(beforeOutputs, afterOutputs) {
					t.Fatalf("unchanged D's outputs changed: %v -> %v", beforeOutputs, afterOutputs)
				}
			case strings.HasPrefix(d, "module\n"):
				wantChanged, wantKept = []string{"olean.private", "ir"}, []string{"olean", "olean.server"}
			default:
				wantChanged = []string{"olean"}
			}
			for _, ext := range wantChanged {
				if beforeOutputs[ext].Digest == "" || afterOutputs[ext].Digest == "" || beforeOutputs[ext] == afterOutputs[ext] {
					t.Fatalf("rebuilt D did not replace its .%s: %v -> %v", ext, beforeOutputs, afterOutputs)
				}
			}
			for _, ext := range wantKept {
				if beforeOutputs[ext].Digest == "" || beforeOutputs[ext] != afterOutputs[ext] {
					t.Fatalf("rebuilt D changed its public .%s: %v -> %v", ext, beforeOutputs, afterOutputs)
				}
			}
			raceCalls := calls()[before:]
			if preparing {
				usagePortKey(t, usagePortPacked(t, usagePortStem(first, "P.E"))["k"])
			}
			for _, target := range targets {
				usagePortCheckSharedInputRetries(t, capture, target, required[target], 1)
				call := nativeRouteAction(t, raceCalls, "src/"+strings.ReplaceAll(target, ".", "/")+".lean")
				for path, key := range required[target] {
					expected, err := digest.NewFromString(key)
					integrityOK(t, err)
					nativeRouteInput(t, c, call, strings.TrimPrefix(path, "w/"), expected)
				}
			}
			if refusal {
				nativeRouteExit(t, out, err, 1)
				failed := nativeRouteAction(t, raceCalls, "src/P/M.lean").reply.GetResult()
				if !strings.Contains(out, "P/M.lean") ||
					len(traffic.requests("P.M")) != 2 || failed.GetExitCode() == 0 {
					t.Fatalf("held build must fail M's proof against the captured dependency, not keep or retry it: %+v\n%s", rows, out)
				}
				for _, row := range rows {
					if row.Result == "kept" {
						t.Fatalf("a build refusing M unexpectedly kept a module: %+v", row)
					}
				}
				for _, ext := range []string{"olean", "usage", "usage.hash", "resolved", "resolved.hash", "usekey", "usekey.hash", "usepack", "usepack.hash"} {
					integrityAbsent(t, stem+"."+ext)
				}
				return
			}
			if err != nil {
				t.Fatalf("held recovery build failed: %v\n%s", err, out)
			}
			switch arm {
			case "unchanged-control", "unsafe-key":
				logOutcomeAssert(t, rows, "P.M", "executed", "")
				pack := usagePortPacked(t, stem)
				_, hasKey := pack["k"]
				if len(pack["u"]) == 0 || len(pack["v"]) == 0 || hasKey != (arm == "unchanged-control") {
					t.Fatalf("usage pack part names = %v, want u/v and a key only with unchanged D", slices.Sorted(maps.Keys(pack)))
				}
				if arm == "unchanged-control" {
					usagePortKey(t, pack["k"])
				}
			case "while-preparing-unused":
				usagePortRowRecord(t, logOutcomeAssert(t, rows, "P.M", "kept", ""), initial.Remote)
				if !bytes.Equal(initialKey, usagePortPacked(t, stem)["k"]) || len(traffic.requests("P.M")) != 1 {
					t.Fatal("unused edit recompiled M or changed its retained key")
				}
			case "while-preparing-used":
				// Slow already had the old D bytes when the concurrent build
				// changed the checkout. S3 can compile against that snapshot.
				logOutcomeAssert(t, rows, "P.M", "executed", "")
				out, err := c.run(t, first, true, flags, "build", "+P.M")
				nativeRouteExit(t, out, err, 1)
				if !strings.Contains(out, "P/M.lean") || len(traffic.requests("P.M")) != 3 {
					t.Fatalf("next build did not refuse M's proof against the changed dependency:\n%s", out)
				}
			}
		})
	}
}

func TestServiceUsageKeepSurvivesVerifiedRetryAndUnverifiedWorker(t *testing.T) {
	for _, mode := range []string{"wait", "refused"} {
		t.Run(mode, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root, logs := usagePortChain(t), t.TempDir()
			var armed atomic.Bool
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if !armed.Load() {
					return nil, nil
				}
				if mode == "refused" && req.target == sessionProbe {
					return &repb.ExecuteResponse{Result: &repb.ActionResult{}}, nil
				}
				if mode == "wait" && req.target == "P.B" {
					launches, err := sessionTargetLaunchCount(logs, req.target)
					if err != nil {
						return nil, err
					}
					if launches == 1 {
						return sessionReply(codes.Unavailable, "fixture worker temporarily unavailable"), nil
					}
				}
				return nil, nil
			})
			flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			usagePortBuild(t, c, root, true, flags, "+P.C")
			original := usagePortTraceAt(t, root, "P.B")
			var policy string
			var exit, retries int
			args := []string{"-v"}
			if mode == "wait" {
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def a : Nat := 4\n", 0644)
				policy, exit, retries = "wait", 0, 1
				args = append(args, "+P.B")
			} else {
				nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
				usagePortBuild(t, c, root, true, flags, "+P.A")
				nativeRouteWrite(t, filepath.Join(root, "P/C.lean"), "import P.B\ndef c := b + 10\n", 0644)
				policy, exit, retries = "fail", 1, 0
				args = append(args, "+P.C")
			}
			beforeB, beforeC := len(traffic.requests("P.B")), len(traffic.requests("P.C"))
			armed.Store(true)
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, logs, policy, []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=true",
				"LAKE_USAGE_CUTOFF_TRACE=1", "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LOG=" + log}, args...)
			requireSessionExit(t, out, err, exit, retries)
			rows := nativeRouteLog(t, log)
			b := traffic.requests("P.B")[beforeB:]
			if mode == "wait" {
				requireSessionLaunches(t, out, "P.B", 2)
				usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed"})
				if len(b) < 2 || b[0].digest != b[len(b)-1].digest || b[0].probes >= b[len(b)-1].probes ||
					strings.Count(out, "usage cutoff: decision P.B\n") != 1 {
					t.Fatalf("retry did not send the same action after one cutoff decision and a new verification: %v\n%s", b, out)
				}
			} else {
				usagePortRowRecord(t, logOutcomeAssert(t, rows, "P.B", "kept", ""), original.Remote)
				r := logOutcomeAssert(t, rows, "P.C", "error", "toolchain-unverified")
				if r.ExitCode != nil || len(b) != 0 || len(traffic.requests("P.C")) != beforeC || !strings.Contains(out, "did not verify its toolchain") {
					t.Fatalf("unverified worker received a compile or masked the keep: %+v\n%s", rows, out)
				}
			}
		})
	}
}

func TestServiceUsageReplayWithoutPackDoesNotKeepStaleModule(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := usagePortChain(t)
	flags := []string{"LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
	usagePortBuild(t, c, root, true, flags, "+P.B")
	original := usagePortTraceAt(t, root, "P.B")
	for _, mod := range []string{"P.A", "P.B"} {
		stem := usagePortStem(root, mod)
		usagePortPacked(t, stem)
		integrityOK(t, os.Remove(stem+".usepack"))
		usagePortNoSidecars(t, stem)
	}
	before := len(calls())
	out, rows := usagePortBuild(t, c, root, true, flags, "+P.B")
	usagePortTargets(t, calls()[before:])
	usagePortRows(t, rows, map[string]string{"P.A": "local-cache", "P.B": "local-cache"})
	usagePortRowRecord(t, rows["P.B"], original.Remote)
	if !strings.Contains(out, "Replayed P.B") {
		t.Fatalf("unchanged recorded output without a pack did not replay:\n%s", out)
	}
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), usagePortA+usagePortUnused, 0644)
	before = len(calls())
	_, rows = usagePortBuild(t, c, root, true, flags, "+P.B")
	usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
	usagePortRows(t, rows, map[string]string{"P.A": "executed", "P.B": "executed"})
	usagePortKey(t, usagePortPacked(t, usagePortStem(root, "P.B"))["k"])
}

func TestServiceUsageOutputArrivalRetriesAndQuarantinesBadBytes(t *testing.T) {
	dir := t.TempDir()
	source, preload := filepath.Join(dir, "mutate.c"), filepath.Join(dir, "mutate.so")
	// Corrupt both arrivals, not just the first download.
	fault := strings.Replace(integrityPreload, "static atomic_flag fired = ATOMIC_FLAG_INIT;", "static atomic_uint fired;", 1)
	fault = strings.Replace(fault, "if (atomic_flag_test_and_set(&fired)) return;", "if (atomic_fetch_add(&fired, 1) >= 2) return;", 1)
	integrityOK(t, os.WriteFile(source, []byte(fault), 0600))
	cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, source, "-ldl")
	if out, err := cc.CombinedOutput(); err != nil {
		t.Fatalf("compile arrival fault fixture: %v\n%s", err, out)
	}
	for _, tc := range []struct{ ext, writable, quarantine string }{
		{"olean", "0", "off"}, {"olean", "1", "directory"}, {"olean", "1", "blocked"}, {"usage", "0", "off"},
	} {
		t.Run(tc.ext+"/"+tc.quarantine, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root, err := filepath.EvalSymlinks(usagePortChain(t))
			integrityOK(t, err)
			stem := usagePortStem(root, "P.B")
			scratch := t.TempDir()
			bad, fired := filepath.Join(scratch, "bad"), filepath.Join(scratch, "fired")
			const badBytes = "corrupted after valid download"
			nativeRouteWrite(t, bad, badBytes, 0644)
			quarantine := filepath.Join(c.cache, "quarantine")
			if tc.quarantine == "blocked" {
				integrityOK(t, os.MkdirAll(c.cache, 0755))
				nativeRouteWrite(t, quarantine, "not a directory", 0644)
			}
			log := filepath.Join(scratch, "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{
				"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=true", "LAKE_ARTIFACT_CACHE="+tc.writable,
				"LAKE_RESTORE_ARTIFACTS="+tc.writable, "LAKE_REMOTE_EXEC_LOG="+log,
				"LD_PRELOAD="+preload, "LAKE_TEST_MUTATE_FILE="+stem+"."+tc.ext, "LAKE_TEST_MUTATE_AT=materialize",
				"LAKE_TEST_MUTATE_HOW=write", "LAKE_TEST_MUTATE_FROM="+bad, "LAKE_TEST_MUTATE_LOG="+fired}, "+P.B")
			requireSessionExit(t, out, err, 1, 0)
			integrityEqual(t, fired, []byte("materialize"))
			rows := nativeRouteLog(t, log)
			logOutcomeAssert(t, rows, "P.A", "executed", "")
			r := logOutcomeAssert(t, rows, "P.B", "error", "materialize")
			if r.ExitCode == nil || *r.ExitCode != 0 || !strings.Contains(out, "P.B: integrity error") ||
				!strings.Contains(out, "they still differ after Lake fetched them again") {
				t.Fatalf("arrival and refetch corruption lost the successful compiler exit or integrity failure:\n%s", out)
			}
			integrityAbsent(t, stem+"."+tc.ext)
			integrityAbsent(t, stem+".trace")
			integrityAbsent(t, stem+".usepack")
			usagePortKey(t, usagePortPacked(t, usagePortStem(root, "P.A"))["k"])
			switch tc.quarantine {
			case "off":
				integrityAbsent(t, quarantine)
			case "directory":
				for _, suffix := range []string{".0", ".1"} {
					integrityEqual(t, filepath.Join(quarantine, "B.olean"+suffix), []byte(badBytes))
				}
				if entries, err := os.ReadDir(quarantine); err != nil || len(entries) != 2 {
					t.Fatalf("want exactly two quarantined versions, got %v (%v)", entries, err)
				}
			case "blocked":
				integrityEqual(t, quarantine, []byte("not a directory"))
				if !strings.Contains(out, "could not move it into quarantine") || !strings.Contains(out, "removed it, failing the job") {
					t.Fatalf("blocked quarantine did not remove the bad output and warn:\n%s", out)
				}
			}
			if tc.writable == "1" {
				mapping := filepath.Join(c.cache, "outputs", usagePortPackage, usagePortTraceAt(t, root, "P.A").DepHash+".json")
				if files := integrityFiles(t, filepath.Dir(mapping), ".json"); !slices.Equal(files, []string{mapping}) {
					t.Fatalf("rejected B output published a cache mapping: %v", files)
				}
			}
		})
	}
}
