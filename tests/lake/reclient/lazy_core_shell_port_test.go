package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"fmt"
	"io/fs"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"regexp"
	"slices"
	"strconv"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/stats"
)

const lazyCorePackage = "lazyCore"

var lazyCoreChain = map[string]string{
	"P/A.lean": "def a : Nat := 1\n",
	"P/B.lean": "import P.A\n#eval IO.println \"lazy dependency marker\"\ndef b : Nat := a + 1\n",
	"P/C.lean": "import P.B\n#check b + a\n",
}

var lazyCoreService = []string{
	"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_INSTANCE=lean", "LAKE_REMOTE_EXEC_SKIP_CACHE=0",
	"LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR=", "LEAN_PATH=", "LEAN_SRC_PATH=",
}

type lazyCoreRecord struct {
	Action  string
	Outputs map[string]struct {
		Digest     string
		Executable bool
	}
}

type lazyCoreTrace struct {
	DepHash string
	Outputs json.RawMessage
	Remote  lazyCoreRecord
}

var lazyCoreRerunMetadata = []string{"reads", "qtimes"}

func lazyCoreReplayMatchesSeed(got, seed lazyCoreTrace) bool {
	got.Remote.Outputs = maps.Clone(got.Remote.Outputs)
	for _, ext := range lazyCoreRerunMetadata {
		fresh, present := got.Remote.Outputs[ext]
		previous, recorded := seed.Remote.Outputs[ext]
		if present && recorded {
			fresh.Digest = previous.Digest
			got.Remote.Outputs[ext] = fresh
		}
	}
	return reflect.DeepEqual(got, seed)
}

func lazyCoreTraceAt(t *testing.T, root, mod string) lazyCoreTrace {
	t.Helper()
	file := filepath.Join(root, readerBuildDir, "lib/lean", mod+".trace")
	var trace lazyCoreTrace
	integrityOK(t, json.Unmarshal(integrityRead(t, file), &trace))
	if trace.DepHash == "" || len(trace.Outputs) == 0 || trace.Remote.Action == "" || len(trace.Remote.Outputs) == 0 {
		t.Fatalf("incomplete service trace %s: %+v", file, trace)
	}
	return trace
}

var lazyCoreBuildID = regexp.MustCompile(`^[a-zA-Z0-9]+$`)

func lazyCoreCommitRecord(t *testing.T, cache string, raw json.RawMessage) string {
	t.Helper()
	var tag struct {
		Build    string
		Segment  *uint64
		Restored bool
	}
	integrityOK(t, json.Unmarshal(raw, &tag))
	if tag.Restored && tag.Build == "" && tag.Segment == nil {
		return ""
	}
	if tag.Restored || !lazyCoreBuildID.MatchString(tag.Build) || tag.Segment == nil {
		t.Fatalf("invalid trace commit tag %s", raw)
	}
	record := filepath.Join(cache, "builds", tag.Build)
	closed, err := strconv.ParseUint(strings.TrimSpace(string(integrityRead(t, record))), 10, 64)
	integrityOK(t, err)
	if closed < *tag.Segment {
		t.Fatalf("%s covers segment %d, trace needs %d", record, closed, *tag.Segment)
	}
	return record
}

func lazyCoreTraceKeys(t *testing.T, root, mod string) map[string]json.RawMessage {
	t.Helper()
	fields := archiveBridgeObject(t, filepath.Join(root, readerBuildDir, "lib/lean", mod+".trace"))
	delete(fields, "log")
	for name, value := range fields {
		fields[name] = bytes.ReplaceAll(value, []byte(root), []byte("<checkout>"))
	}
	return fields
}

func lazyCoreCommittedTraceKeys(t *testing.T, cache, root, mod string) map[string]json.RawMessage {
	t.Helper()
	fields := lazyCoreTraceKeys(t, root, mod)
	if record := lazyCoreCommitRecord(t, cache, fields["commit"]); record != "" {
		var commit map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(fields["commit"], &commit))
		commit["build"] = json.RawMessage(`"committed-build"`)
		encoded, err := json.Marshal(commit)
		integrityOK(t, err)
		fields["commit"] = encoded
	}
	return fields
}

func lazyCoreRun(t *testing.T, c *cachePolicyCase, root string, env []string, args ...string) string {
	t.Helper()
	out, err := c.run(t, root, true, append(slices.Clone(lazyCoreService), env...), args...)
	if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	return out
}

func lazyCoreDefaultBuild(t *testing.T, c *cachePolicyCase, root, log string, args ...string) string {
	t.Helper()
	cmd := exec.CommandContext(t.Context(), c.lake, append([]string{"build"}, args...)...)
	cmd.Dir = root
	cmd.Env = slices.DeleteFunc(os.Environ(), func(s string) bool { return strings.HasPrefix(s, "LAKE_REMOTE_EXEC_LAZY=") })
	cmd.Env = append(cmd.Env, lazyCoreService...)
	cmd.Env = append(cmd.Env, "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "GOMAXPROCS=2",
		"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
		"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
		"LAKE_CACHE_DIR="+c.cache, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LOG="+log)
	out, err := cmd.CombinedOutput()
	if err != nil {
		t.Fatalf("lake default build %v: %v\n%s", args, err, out)
	}
	return string(out)
}

// The record files that a compile on the service writes; the question trace only under LAKE_USAGE_FULL_TRACE=1
var lazyCoreMetadataOutputs = func() []string {
	outputs := []string{"reads", "qkeys", "qcontrib", "qtimes"}
	if os.Getenv("LAKE_USAGE_FULL_TRACE") == "1" {
		outputs = append(outputs, "qtrace")
	}
	return outputs
}()

func lazyCoreCheckMetadata(t *testing.T, base, mod string, trace lazyCoreTrace) []string {
	t.Helper()
	var described struct {
		Reads    string `json:"rd"`
		Contrib  string `json:"qc"`
		Question string `json:"qt"`
	}
	integrityOK(t, json.Unmarshal(trace.Outputs, &described))
	records := map[string]string{"reads": described.Reads, "qcontrib": described.Contrib, "qtrace": described.Question}
	var files []string
	for _, ext := range lazyCoreMetadataOutputs {
		output, ok := trace.Remote.Outputs[ext]
		if !ok {
			continue
		}
		file := filepath.Join(base, readerOutputPath(mod, ext))
		if ext == "qkeys" {
			// The key record goes into the usage store alone
			integrityAbsent(t, file)
			continue
		}
		if ext == "reads" {
			stem := filepath.Join(base, "lib/lean", mod)
			usagePortReadCheck(t, stem, true)
			file = stem + ".reads.json"
		} else if got := digest.NewFromBlob(integrityRead(t, file)).String(); got != output.Digest {
			t.Fatalf("%s contains %s, want worker output %s", file, got, output.Digest)
		}
		files = append(files, file)
		hashFile := file + ".hash"
		hash, err := os.ReadFile(hashFile)
		if os.IsNotExist(err) {
			continue
		}
		integrityOK(t, err)
		want, _, ok := strings.Cut(records[ext], ".")
		if !ok || len(want) != 16 || strings.TrimSpace(string(hash)) != want {
			t.Fatalf("%s has hash %q, trace describes %q", hashFile, hash, records[ext])
		}
		files = append(files, hashFile)
	}
	return files
}

func lazyCoreHeld(t *testing.T, root string, traces map[string]lazyCoreTrace) {
	t.Helper()
	base := filepath.Join(root, readerBuildDir)
	metadata := make(map[string]bool, len(traces))
	for mod, trace := range traces {
		metadata[filepath.Join(base, "lib/lean", mod+".trace")] = true
		for _, file := range lazyCoreCheckMetadata(t, base, mod, trace) {
			metadata[file] = true
		}
		lock := filepath.Join(base, "stage", strings.ReplaceAll(mod, "/", ".")+".lock")
		if info, err := os.Lstat(lock); !os.IsNotExist(err) {
			integrityOK(t, err)
			if !info.Mode().IsRegular() || info.Size() != 0 {
				t.Fatalf("invalid publication lock %s", lock)
			}
			metadata[lock] = true
		}
		for ext := range trace.Remote.Outputs {
			if slices.Contains(lazyCoreMetadataOutputs, ext) {
				continue
			}
			file := filepath.Join(base, readerOutputPath(mod, ext))
			integrityAbsent(t, file)
			integrityAbsent(t, file+".hash")
		}
	}
	integrityOK(t, filepath.WalkDir(base, func(path string, d fs.DirEntry, err error) error {
		if err != nil || d.IsDir() || metadata[path] || filepath.Ext(path) == ".log" {
			return err
		}
		switch strings.TrimPrefix(path, base+string(os.PathSeparator)) {
		case "source.stamps", "source.stamps.lock", "outputs.stamps", "outputs.stamps.lock", "runtime.stamps",
			"sha256.stamps", "sha256.stamps.lock":
			return nil
		default:
			return fmt.Errorf("held build wrote %s", path)
		}
	}))
}

func TestLazyModuleResultsBringTheirHashes(t *testing.T) { lazyCoreResults(t, true) }

func TestLazyModuleResultsAndHashActionsUseTheServiceCache(t *testing.T) { lazyCoreResults(t, false) }

// lazyCoreResults builds with outputs that stay on the service: their hashes come with each compile (`withRun`), or the
// service gives no such file and Lake sends one hash action for each compile.
func lazyCoreResults(t *testing.T, withRun bool) {
	wire := new(labelRecorder)
	c := startCachePolicyCase(t, grpc.StatsHandler(wire))
	if !withRun {
		dropOutputHashes(c.fake)
	}
	calls := observeNativeRoute(c, nil)
	newTree := func() string {
		root := writeCacheTestTree(t, lazyCorePackage, map[string]string{
			"P/A.lean": lazyCoreChain["P/A.lean"],
			"P/B.lean": lazyCoreChain["P/B.lean"],
			"P/C.lean": lazyCoreChain["P/C.lean"],
			"M.lean":   "module\n@[expose] public def m : Nat := 2\n",
			"Q.lean":   "module\npublic def q : Nat := 3\n",
			"Use.lean": "module\nimport all M\npublic def use : Nat := m\n",
		})
		config := filepath.Join(root, "lakefile.toml")
		integrityOK(t, os.WriteFile(config, append(integrityRead(t, config), []byte(`
[[lean_lib]]
name = "M"
[[lean_lib]]
name = "Use"
[[lean_lib]]
name = "Q"
[lean_lib.leanOptions]
compiler.postponeCompile = true
`)...), 0644))
		return root
	}
	t.Run("invalid-setting", func(t *testing.T) {
		logs := filepath.Join(t.TempDir(), "client-logs")
		env := append(slices.Clone(lazyCoreService), "LAKE_REMOTE_EXEC_LAZY=nope", "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+logs)
		out, err := c.run(t, newTree(), true, env, "build", "+P.B")
		nativeRouteExit(t, out, err, 1)
		wire.mu.Lock()
		requests := len(wire.requests)
		wire.mu.Unlock()
		if !strings.Contains(out, "LAKE_REMOTE_EXEC_LAZY") || requests != 0 {
			t.Fatalf("invalid lazy setting did not fail before the service: requests=%d\n%s", requests, out)
		}
		integrityAbsent(t, logs)
	})
	mods := []string{"P/A", "P/B", "M", "Q", "Use"}
	targets := make([]string, len(mods))
	for i, mod := range mods {
		targets[i] = "+" + strings.ReplaceAll(mod, "/", ".") + ":elabArts"
	}
	eager := newTree()
	eagerCache := c.cache
	lazyCoreRun(t, c, eager, nil, append([]string{"build"}, targets...)...)
	seedCalls := calls()
	features, err := exec.CommandContext(t.Context(), c.lean, "--features").Output()
	integrityOK(t, err)
	traces := make(map[string]lazyCoreTrace, len(mods))
	outputKeys := map[digest.Digest]bool{}
	wireOutputs := make(map[string]map[string]digest.Digest, len(mods))
	for _, mod := range mods {
		trace := lazyCoreTraceAt(t, eager, mod)
		want := []string{"olean", "ilean"}
		if mod == "M" || mod == "Q" || mod == "Use" {
			want = append(want, "olean.server", "olean.private")
		}
		if mod != "Q" {
			want = append(want, "c")
			if mod == "M" || mod == "Use" {
				want = append(want, "ir.sig", "ir")
			}
		}
		if bytes.Contains(features, []byte("[LLVM]")) {
			want = append(want, "bc")
		}
		allOutputs := append(slices.Clone(want), lazyCoreMetadataOutputs...)
		if len(allOutputs) != len(trace.Remote.Outputs) {
			t.Fatalf("%s: want outputs %v, got %+v", mod, allOutputs, trace.Remote.Outputs)
		}
		base := filepath.Join(eager, readerBuildDir)
		lazyCoreCheckMetadata(t, base, mod, trace)
		call := nativeRouteAction(t, seedCalls, "src/"+mod+".lean")
		if call.id.String() != trace.Remote.Action || len(call.reply.GetResult().GetOutputFiles()) < len(allOutputs) {
			t.Fatalf("%s trace does not describe its service action", mod)
		}
		wireOutputs[mod] = make(map[string]digest.Digest, len(want))
		for _, ext := range allOutputs {
			o := trace.Remote.Outputs[ext]
			key, err := digest.NewFromString(o.Digest)
			integrityOK(t, err)
			rel := readerOutputPath(mod, ext)
			blob, ok := c.fake.CAS.Get(key)
			if !ok || digest.NewFromBlob(blob) != key {
				t.Fatalf("eager %s has no valid service blob %s", rel, key)
			}
			metadata := slices.Contains(lazyCoreMetadataOutputs, ext)
			if !metadata && !bytes.Equal(integrityRead(t, filepath.Join(base, rel)), blob) {
				t.Fatalf("eager %s does not match its stored service blob %s", rel, key)
			}
			prefix := "lib/"
			if ext == "c" || ext == "bc" {
				prefix = "ir/"
			}
			wirePath := prefix + lazyCorePackage + "/" + mod + "." + ext
			if ext == "reads" {
				wirePath = "reads.json"
			}
			count := 0
			for _, out := range call.reply.GetResult().GetOutputFiles() {
				if out.GetPath() == wirePath {
					count++
					if got := digest.NewFromProtoUnvalidated(out.GetDigest()); got != key || out.GetIsExecutable() != o.Executable {
						t.Errorf("%s trace differs from the worker output: %+v vs %v", rel, o, out)
					}
				}
			}
			if count != 1 {
				t.Fatalf("%s: worker returned %d files at %s", mod, count, wirePath)
			}
			if !metadata {
				wireOutputs[mod][wirePath] = key
				outputKeys[key] = true
			}
		}
		if c.fake.cache.Get(call.id) == nil {
			t.Fatalf("seed has no real service cache entry for %s", mod)
		}
		traces[mod] = trace
	}

	hashActions := map[digest.Digest]bool{}
	moduleActions := map[digest.Digest]bool{}
	for _, trace := range traces {
		d, err := digest.NewFromString(trace.Remote.Action)
		integrityOK(t, err)
		moduleActions[d] = true
	}
	if len(moduleActions) != len(mods) {
		t.Fatalf("distinct modules shared an Action: %v", moduleActions)
	}
	for _, row := range []struct{ name, result string }{
		{"first-held", "cached"}, {"cached-again", "cached"}, {"force-execute", "executed"},
	} {
		t.Run(row.name, func(t *testing.T) {
			root := newTree()
			c.cache = filepath.Join(t.TempDir(), "cache")
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			before := len(calls())
			wire.mu.Lock()
			wireStart := len(wire.requests)
			wire.mu.Unlock()
			reads := map[digest.Digest]int{}
			for d := range outputKeys {
				reads[d] = c.fake.CAS.BlobReads(d)
			}
			forceExecute := row.result == "executed"
			skip := "0"
			if forceExecute {
				skip = "1"
			}
			lazyCoreRun(t, c, root, []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_LOG=" + log,
				"LAKE_REMOTE_EXEC_SKIP_CACHE=" + skip}, append([]string{"build"}, targets...)...)
			rows := nativeRouteLog(t, log)
			if len(rows) != len(mods) {
				t.Fatalf("expected %d module rows: %+v", len(mods), rows)
			}
			observed := make(map[string]lazyCoreTrace, len(mods))
			for _, mod := range mods {
				want := traces[mod]
				got := lazyCoreTraceAt(t, root, mod)
				observed[mod] = got
				matches := reflect.DeepEqual(got, want)
				if forceExecute {
					matches = lazyCoreReplayMatchesSeed(got, want)
				}
				if !matches {
					t.Errorf("%s changed its trace keys, output descriptors or service record: got %+v, want %+v", mod, got, want)
				}
				result := rows[strings.ReplaceAll(mod, "/", ".")]
				if result.Result != row.result || result.Action == nil || *result.Action != want.Remote.Action {
					t.Errorf("%s: unexpected module result: %+v", mod, result)
				}
			}
			lazyCoreHeld(t, root, observed)
			for d, count := range reads {
				if n := c.fake.CAS.BlobReads(d) - count; n != 0 {
					t.Errorf("held build downloaded %s %d times", d, n)
				}
			}
			var moduleCalls, hashCalls []nativeRouteCall
			for _, call := range calls()[before:] {
				args := call.command.GetArguments()
				if len(args) > 3 && args[1] == "--run" && args[2] == "lakehash.lean" {
					hashCalls = append(hashCalls, call)
				} else if !anyProbe(call.command) {
					moduleCalls = append(moduleCalls, call)
				}
			}
			wantCompiles, wantHashes := 0, len(mods)
			if forceExecute {
				wantCompiles = len(mods)
			} else if row.name == "cached-again" {
				wantHashes = 0
			}
			if withRun {
				wantHashes = 0
			}
			if len(moduleCalls) != wantCompiles || len(hashCalls) != wantHashes {
				t.Fatalf("got %d compiles and %d hash actions, want %d and %d", len(moduleCalls), len(hashCalls), wantCompiles, wantHashes)
			}
			if wantCompiles != 0 {
				for _, mod := range mods {
					call := nativeRouteAction(t, moduleCalls, "src/"+mod+".lean")
					fresh := observed[mod]
					if call.id.String() != fresh.Remote.Action {
						t.Fatalf("%s fresh trace records a different Action than its worker", mod)
					}
					wirePaths := map[string]string{
						"reads":  "reads.json",
						"qtimes": "lib/" + lazyCorePackage + "/" + mod + ".qtimes",
					}
					for ext, path := range wirePaths {
						out, ok := fresh.Remote.Outputs[ext]
						key := call.output(t, path)
						blob, stored := c.fake.CAS.Get(key)
						if !ok || out.Digest != key.String() || !stored || digest.NewFromBlob(blob) != key {
							t.Fatalf("%s.%s fresh trace does not match the worker response and CAS bytes", mod, ext)
						}
					}
					tampered := fresh
					tampered.Remote.Outputs = maps.Clone(fresh.Remote.Outputs)
					for ext, out := range fresh.Remote.Outputs {
						if slices.Contains(lazyCoreRerunMetadata, ext) {
							continue
						}
						bad := out
						bad.Digest = digest.NewFromBlob([]byte("changed " + ext)).String()
						if bad.Digest == out.Digest {
							t.Fatalf("%s.%s control did not change the digest", mod, ext)
						}
						tampered.Remote.Outputs[ext] = bad
						if lazyCoreReplayMatchesSeed(tampered, traces[mod]) {
							t.Errorf("%s.%s replay comparison accepted the changed digest", mod, ext)
						}
						tampered.Remote.Outputs[ext] = out
					}
				}
				plain := nativeRouteAction(t, moduleCalls, "src/P/B.lean")
				modsys := nativeRouteAction(t, moduleCalls, "src/Use.lean")
				path := "lib/" + lazyCorePackage + "/P/A.olean"
				nativeRouteInput(t, c, plain, path, wireOutputs["P/A"][path])
				for _, ext := range readerImportExts {
					path := "lib/" + lazyCorePackage + "/M." + ext
					nativeRouteInput(t, c, modsys, path, wireOutputs["M"][path])
				}
			}
			seen := map[digest.Digest]bool{}
			for _, call := range hashCalls {
				args := call.command.GetArguments()[3:]
				var want map[string]digest.Digest
				for _, outputs := range wireOutputs {
					if _, ok := outputs[args[0]]; ok {
						want = outputs
						break
					}
				}
				if seen[call.id] || len(want) != len(args) || len(slices.Compact(slices.Sorted(slices.Values(args)))) != len(args) {
					t.Fatalf("duplicate or incomplete hash action: %s %v", call.id, args)
				}
				seen[call.id] = true
				if row.name == "first-held" {
					hashActions[call.id] = true
				} else if !hashActions[call.id] {
					t.Errorf("bypassing the cache changed hash Action %s", call.id)
				}
				input, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
				integrityOK(t, err)
				if len(input) != len(want)+1 || input["lakehash.lean"].Size == 0 || len(call.command.GetOutputPaths()) != 0 {
					t.Fatalf("hash action wants only its script and output bytes, with no outputs: %v", input)
				}
				for _, v := range call.command.GetEnvironmentVariables() {
					if v.GetName() == "LEAN_PATH" && v.GetValue() != "" {
						t.Errorf("hash action has a Lean search path: %v", v)
					}
				}
				res := call.reply.GetResult()
				if res == nil || res.GetExitCode() != 0 || len(res.GetOutputFiles()) != 0 || c.fake.cache.Get(call.id) == nil {
					t.Fatalf("hash action failed to publish a cacheable, stdout-only result: %v", call.reply)
				}
				lines := strings.Split(strings.TrimSuffix(string(res.GetStdoutRaw()), "\n"), "\n")
				if len(lines) != len(args) {
					t.Fatalf("want one hash line per output: %v", lines)
				}
				for i, path := range args {
					if d, ok := want[path]; !ok || input[path] != d {
						t.Errorf("hash action used %s as %s, want %s", path, input[path], d)
					}
					fields := strings.Split(lines[i], "\t")
					if len(fields) != 2 || fields[0] != path {
						t.Fatalf("malformed hash row for %s: %q", path, lines[i])
					}
					_, err := strconv.ParseUint(fields[1], 10, 64)
					integrityOK(t, err)
				}
			}
			for d := range seen {
				if moduleActions[d] {
					t.Fatalf("hash Action %s is also a compiler Action", d)
				}
			}
			if row.name == "first-held" {
				checkKeys := func() {
					t.Helper()
					for _, mod := range mods {
						got := lazyCoreCommittedTraceKeys(t, c.cache, root, mod)
						want := lazyCoreCommittedTraceKeys(t, eagerCache, eager, mod)
						if !reflect.DeepEqual(got, want) {
							t.Errorf("held %s trace changed relative to eager mode after validating its commit", mod)
						}
					}
				}
				checkKeys()
				lazy := []string{"LAKE_REMOTE_EXEC_LAZY=1"}
				bTrace := filepath.Join(root, readerBuildDir, "lib/lean/P/B.trace")
				beforeTrace := integrityRead(t, bTrace)
				record := lazyCoreCommitRecord(t, c.cache, archiveBridgeObject(t, bTrace)["commit"])
				if record == "" {
					t.Fatalf("expected %s to name its build's commit record", bTrace)
				}
				func() {
					// A build writes its record to the Lake cache and to the workspace, and either one counts
					for _, r := range []string{record, filepath.Join(root, ".lake", "builds", filepath.Base(record))} {
						hidden := r + ".reader-control"
						integrityOK(t, os.Rename(r, hidden))
						defer func() { integrityOK(t, os.Rename(hidden, r)) }()
					}
					before := c.fake.executeCount.Load()
					out, err := c.run(t, root, true, append(slices.Clone(lazyCoreService), lazy...),
						"-q", "env", c.lean, "P/C.lean")
					nativeRouteExit(t, out, err, 1)
					bOLean := filepath.Join(root, readerBuildDir, "lib/lean/P/B.olean")
					if !strings.Contains(out, "object file '"+bOLean+"' of module P.B does not exist") {
						t.Fatalf("reader did not leave the uncommitted import unavailable:\n%s", out)
					}
					integrityAbsent(t, bOLean)
					if c.fake.executeCount.Load() != before {
						t.Fatalf("reading with a missing commit record contacted the build worker:\n%s", out)
					}
					t.Log("missing commit record left the held import unavailable without a worker action")
				}()
				lazyCoreRun(t, c, root, lazy, "-q", "env", c.lean, "P/C.lean")
				integrityEqual(t, bTrace, beforeTrace)
				checkKeys()
				lazyCoreRun(t, c, root, lazy, append([]string{"build"}, targets...)...)
				checkKeys()

				before := c.compiles.Load()
				out := lazyCoreRun(t, c, root, nil, append([]string{"build"}, targets...)...)
				if c.compiles.Load() != before || !strings.Contains(out, "0 cached (0 from manifest), 0 executed") {
					t.Fatalf("switching that same tree to eager mode ran a compile:\n%s", out)
				}
				for mod, trace := range traces {
					lazyCoreCheckMetadata(t, filepath.Join(root, readerBuildDir), mod, trace)
					for ext := range trace.Remote.Outputs {
						if slices.Contains(lazyCoreMetadataOutputs, ext) {
							continue
						}
						rel := readerOutputPath(mod, ext)
						integrityEqual(t, filepath.Join(root, readerBuildDir, rel), integrityRead(t, filepath.Join(eager, readerBuildDir, rel)))
					}
				}
			}
			if row.name == "cached-again" {
				wire.mu.Lock()
				traffic := slices.Clone(wire.requests[wireStart:])
				wire.mu.Unlock()
				for d := range moduleActions {
					if !slices.ContainsFunc(traffic, func(r labelRequest) bool { return r.method == "GetActionResult" && r.action == d }) {
						t.Errorf("repeated lazy build did not look up module Action %s", d)
					}
				}
				for d := range hashActions {
					if !slices.ContainsFunc(traffic, func(r labelRequest) bool { return r.method == "GetActionResult" && r.action == d }) {
						t.Errorf("repeated lazy build did not look up the first held build's hash Action %s", d)
					}
				}
			}
		})
	}
}

func TestLazyReadersFetchOnlyTheTransitiveImportClosure(t *testing.T) {
	for _, mode := range []string{"plain", "module"} {
		t.Run(mode, func(t *testing.T) {
			f := startLostReaderCase(t)
			// Keep this fixture on the service Action Cache path, with real held outputs.
			usageSetControl(t, f.cache, false, 1)
			sources := map[string]string{}
			head, imp, def := "", "import", "def"
			exts := []string{"olean"}
			if mode == "module" {
				head, imp, def = "module\n", "public import", "@[expose] public def"
				exts = readerImportExts
			}
			var imports []string
			var rootSource strings.Builder
			rootSource.WriteString(head)
			for i := 1; i <= 4; i++ {
				a, b, c := fmt.Sprintf("A%d", i), fmt.Sprintf("B%d", i), fmt.Sprintf("C%d", i)
				sources["P/"+a+".lean"] = fmt.Sprintf("%s%s a%d : Nat := %d\n", head, def, i, i)
				if mode == "module" {
					sources["P/"+a+".lean"] += fmt.Sprintf("private def discriminator : Nat := %d\n", i)
				}
				sources["P/"+b+".lean"] = fmt.Sprintf("%s%s P.%s\n%s b%d : Nat := a%d + 10\n", head, imp, a, def, i, i)
				sources["P/"+c+".lean"] = fmt.Sprintf("%s%s P.%s\n%s c%d : Nat := b%d + 100\n", head, imp, b, def, i, i)
				imports = append(imports, a, b, c)
				fmt.Fprintf(&rootSource, "%s P.%s\n", imp, c)
			}
			if mode == "module" {
				rootSource.WriteString("import all P.A1\n#guard discriminator == 1\n")
			}
			rootSource.WriteString("/-! A reader with twelve transitive imports. -/\n#check c1 + c2 + c3 + c4\n")
			sources["P/Root.lean"] = rootSource.String()
			tree := func() string { return writeCacheTestTree(t, lostReaderPackage, sources) }
			eager, held := tree(), tree()
			flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
			lazy := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LAZY=1")
			seedOut := lazyCoreRun(t, f.cachePolicyCase, eager, flags, "build", "+P.Root:elabArts")
			seed := f.compilesAfter(t, 0)
			if len(seed) != 13 {
				var modules []string
				for _, call := range seed {
					modules = append(modules, call.module)
				}
				t.Fatalf("cold closure built %d modules, want 13: %v\n%s", len(seed), modules, seedOut)
			}
			eagerReads := map[digest.Digest]int{}
			for _, mod := range append(slices.Clone(imports), "Root") {
				for _, out := range lazyCoreTraceAt(t, eager, "P/"+mod).Remote.Outputs {
					d, err := digest.NewFromString(out.Digest)
					integrityOK(t, err)
					eagerReads[d] = f.BlobReads(d)
				}
			}
			lazyCoreRun(t, f.cachePolicyCase, held, lazy, "build", "+P.Root:elabArts")
			f.requireCompiles(t, len(seed))
			checkout := func() string {
				root := t.TempDir()
				integrityOK(t, os.CopyFS(root, os.DirFS(held)))
				return root
			}
			outputs := map[string]digest.Digest{}
			watchedDigests := map[digest.Digest]bool{}
			wanted := map[string]bool{}
			traces := map[string]lazyCoreTrace{}
			for _, mod := range append(slices.Clone(imports), "Root") {
				trace := lazyCoreTraceAt(t, held, "P/"+mod)
				traces["P/"+mod] = trace
				for _, ext := range exts {
					if _, ok := trace.Remote.Outputs[ext]; !ok {
						t.Fatalf("closure fixture has no %s.%s", mod, ext)
					}
					if mod != "Root" {
						wanted[readerOutputPath("P/"+mod, ext)] = true
					}
				}
				for ext, out := range trace.Remote.Outputs {
					d, err := digest.NewFromString(out.Digest)
					integrityOK(t, err)
					watchedDigests[d] = true
					if slices.Contains(lazyCoreMetadataOutputs, ext) {
						continue
					}
					outputs[readerOutputPath("P/"+mod, ext)] = d
				}
			}
			lazyCoreHeld(t, held, traces)
			for rel, d := range outputs {
				if _, ok := eagerReads[d]; !ok || f.BlobReads(d) != eagerReads[d] {
					t.Errorf("%s: held build changed the digest or downloaded %s", rel, d)
				}
			}
			// The setup readers get private parts only for imports that request them.
			buildWanted := maps.Clone(wanted)
			if mode == "module" {
				for _, mod := range imports {
					if mod != "A1" {
						delete(buildWanted, readerOutputPath("P/"+mod, "olean.private"))
					}
				}
			}
			checkFiles := func(t *testing.T, root string, wanted map[string]bool, missing string, buildReader bool, rebuilt string) {
				t.Helper()
				base := filepath.Join(root, readerBuildDir)
				for mod := range traces {
					lazyCoreCheckMetadata(t, base, mod, lazyCoreTraceAt(t, root, mod))
				}
				for rel, d := range outputs {
					path := filepath.Join(root, readerBuildDir, rel)
					if wanted[rel] && rel != missing {
						seedFile := filepath.Join(eager, readerBuildDir, rel)
						want := integrityRead(t, seedFile)
						integrityEqual(t, path, want)
						if digest.NewFromBlob(want) != d {
							t.Errorf("%s: eager bytes do not match held digest %s", rel, d)
						}
						if buildReader || rel == rebuilt {
							hash := integrityRead(t, path+".hash")
							if strings.TrimSpace(string(hash)) == "" || !bytes.Equal(hash, integrityRead(t, seedFile+".hash")) {
								t.Errorf("%s has an empty or mismatched Lake hash", rel)
							}
						} else {
							integrityAbsent(t, path+".hash")
						}
					} else {
						integrityAbsent(t, path)
						integrityAbsent(t, path+".hash")
					}
				}
			}
			readCounts := func() map[digest.Digest]int {
				counts := map[digest.Digest]int{}
				for d := range watchedDigests {
					counts[d] = f.BlobReads(d)
				}
				return counts
			}
			readDemand := func(wanted map[string]bool) map[digest.Digest]int {
				counts := map[digest.Digest]int{}
				for rel := range wanted {
					d := outputs[rel]
					if d != digest.NewFromBlob(nil) {
						counts[d]++
					}
				}
				return counts
			}
			normalize := func(out, root string) string { return strings.ReplaceAll(out, root, "<checkout>") }
			readers := [][]string{
				{"-q", "env", f.lean, "P/Root.lean"},
				{"-q", "setup-file", "P/Root.lean"},
				{"-q", "lean", "P/Root.lean"},
			}
			for _, args := range readers {
				t.Run(args[1], func(t *testing.T) {
					control := lazyCoreRun(t, f.cachePolicyCase, eager, flags, args...)
					root := checkout()
					before := readCounts()
					// A cached compile request would not reach Execute. Disable Action
					// Cache lookup to make any unexpected compile observable here.
					out := lazyCoreRun(t, f.cachePolicyCase, root, append(slices.Clone(lazy), "LAKE_REMOTE_EXEC_SKIP_CACHE=1"), args...)
					if normalize(out, root) != normalize(control, eager) ||
						(args[1] != "setup-file" && !strings.Contains(out, "c1 + c2 + c3 + c4 : Nat")) {
						t.Fatalf("eager and held %s disagree:\neager: %s\nheld: %s", args[1], control, out)
					}
					if args[1] == "setup-file" && !json.Valid([]byte(out)) {
						t.Fatalf("setup-file did not return setup JSON:\n%s", out)
					}
					f.requireCompiles(t, len(seed))
					files := wanted
					buildReader := args[1] != "env"
					if buildReader {
						files = buildWanted
					}
					checkFiles(t, root, files, "", buildReader, "")
					demand := readDemand(files)
					for d, count := range before {
						if n := f.BlobReads(d) - count; n != demand[d] {
							t.Errorf("%s: downloaded %s %d times, want %d", args[1], d, n, demand[d])
						}
					}
				})
			}

			t.Run("one-lost-member", func(t *testing.T) {
				root := checkout()
				args := readers[0]
				files := wanted
				if mode == "module" {
					args = readers[2]
					files = buildWanted
				}
				control := lazyCoreRun(t, f.cachePolicyCase, eager, flags, args...)
				ext := "olean"
				if mode == "module" {
					// Losing one non-primary member must not refetch or replace its siblings.
					ext = "olean.private"
					lazyCoreRun(t, f.cachePolicyCase, root, lazy, args...)
					integrityOK(t, os.Remove(lostReaderFile(root, "A1", ext)))
					integrityOK(t, os.Remove(lostReaderFile(root, "A1", ext)+".hash"))
				}
				file := lostReaderFile(root, "A1", ext)
				integrityAbsent(t, file)
				lostRel := readerOutputPath("P/A1", ext)
				lost := outputs[lostRel]
				demand := readDemand(files)
				if demand[lost] != 1 {
					t.Fatalf("loss control requires a distinct nonempty output: %s", lost)
				}
				siblings := map[string]os.FileInfo{}
				if mode == "module" {
					for _, ext := range exts {
						p := lostReaderFile(root, "A1", ext)
						if p != file {
							siblings[p] = integrityStat(t, p)
						}
					}
				}
				before := readCounts()
				f.lose(lost)
				var out string
				if mode == "plain" {
					state := lostReaderTraceState(t, root)
					executes := f.buildExecutes()
					readerEnv := append(slices.Clone(lazyCoreService), lazy...)
					readerEnv = append(readerEnv, "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
					var err error
					out, err = f.run(t, root, true, readerEnv, args...)
					requireLostReaderDiagnostic(t, out, err, root, "A1", ext)
					requireReaderFailure(t, out, err, "the build service lost it, and a reader runs no action")
					if got := f.buildExecutes() - executes; got != 0 {
						t.Fatalf("reader sent %d build Execute requests for a lost closure member", got)
					}
					if after := lostReaderTraceState(t, root); !maps.Equal(after, state) {
						t.Fatalf("reader changed traces, rejection markers or .nobuild files:\nbefore %v\nafter %v", state, after)
					}
					checkFiles(t, root, files, lostRel, false, "")
					for d, count := range before {
						want := demand[d]
						if d == lost {
							want = 0
						}
						if n := f.BlobReads(d) - count; n != want {
							t.Errorf("failed reader downloaded %s %d times, want %d", d, n, want)
						}
					}
					f.requireMiss(t, lost)
					lazyCoreRun(t, f.cachePolicyCase, root, lazy, "build", "+P.A1:olean")
					if got := f.buildExecutes() - executes; got != 1 {
						t.Fatalf("explicit recovery sent %d build Execute requests, want one", got)
					}
					integrityEqual(t, file, integrityRead(t, filepath.Join(eager, readerBuildDir, lostRel)))
					executes = f.buildExecutes()
					if out, err = f.run(t, root, true, readerEnv, args...); err != nil {
						t.Fatalf("lake %v after explicit recovery: %v\n%s", args, err, out)
					}
					if f.buildExecutes() != executes {
						t.Fatal("reader sent a build Execute after the explicit repair")
					}
				} else {
					// The `lake lean` setup can build; it may replay the missing module-system output.
					out = lazyCoreRun(t, f.cachePolicyCase, root, lazy, args...)
					f.requireMiss(t, lost)
				}
				replay := f.requireCompiles(t, len(seed), "A1")[0]
				if !replay.skipCache || replay.action != traces["P/A1"].Remote.Action || replay.output(t, ext) != lost {
					t.Fatalf("did not replay the exact producer past the service cache: %+v", replay)
				}
				if normalize(out, root) != normalize(control, eager) {
					t.Fatalf("recovered reader disagrees with the eager reader:\neager: %s\nheld: %s", control, out)
				}
				checkFiles(t, root, files, "", mode == "module", lostRel)
				for p, info := range siblings {
					if !os.SameFile(info, integrityStat(t, p)) {
						t.Errorf("repair needlessly replaced %s", p)
					}
				}
				for d, count := range before {
					want := 0
					if d == lost {
						want = 1
					} else if mode == "plain" {
						want = demand[d]
					}
					if n := f.BlobReads(d) - count; n != want {
						t.Errorf("recovery downloaded %s %d times, want %d", d, n, want)
					}
				}
			})
		})
	}
}

type lazyCoreActionRequest struct {
	method    string
	action    digest.Digest
	skipCache bool
}

type lazyCoreActionTraffic struct {
	mu       sync.Mutex
	requests []lazyCoreActionRequest
}

func (*lazyCoreActionTraffic) TagRPC(ctx context.Context, _ *stats.RPCTagInfo) context.Context {
	return ctx
}

func (*lazyCoreActionTraffic) TagConn(ctx context.Context, _ *stats.ConnTagInfo) context.Context {
	return ctx
}

func (*lazyCoreActionTraffic) HandleConn(context.Context, stats.ConnStats) {}

func (r *lazyCoreActionTraffic) HandleRPC(_ context.Context, event stats.RPCStats) {
	payload, ok := event.(*stats.InPayload)
	if !ok {
		return
	}
	var req lazyCoreActionRequest
	switch call := payload.Payload.(type) {
	case *repb.ExecuteRequest:
		req = lazyCoreActionRequest{"Execute", digest.NewFromProtoUnvalidated(call.GetActionDigest()), call.GetSkipCacheLookup()}
	case *repb.GetActionResultRequest:
		req = lazyCoreActionRequest{"GetActionResult", digest.NewFromProtoUnvalidated(call.GetActionDigest()), false}
	default:
		return
	}
	r.mu.Lock()
	defer r.mu.Unlock()
	r.requests = append(r.requests, req)
}

func TestLazyCacheMappingsReplayAndExportTheSameArchives(t *testing.T) {
	wire := new(lazyCoreActionTraffic)
	c := startCachePolicyCase(t, grpc.StatsHandler(wire))
	calls := observeNativeRoute(c, nil)
	newTree := func() string { return writeCacheTestTree(t, lazyCorePackage, lazyCoreChain) }
	eager, held, restored := newTree(), newTree(), newTree()
	eagerCache, heldCache := c.cache, filepath.Join(t.TempDir(), "cache")
	mods := []string{"P/A", "P/B", "P/C"}
	run := func(root, cache, mode string, args ...string) string {
		t.Helper()
		out := lazyCoreRun(t, c, root, []string{"LAKE_CACHE_DIR=" + cache, "LAKE_REMOTE_EXEC_LAZY=" + mode}, args...)
		if strings.Contains(strings.ToLower(out), "quarantine") {
			t.Fatalf("valid held outputs were treated as corrupt: %s", out)
		}
		integrityAbsent(t, filepath.Join(cache, "quarantine"))
		return out
	}
	run(eager, eagerCache, "0", "build", "+P.C")
	var probe nativeRouteCall
	probes := 0
	for _, call := range calls() {
		if nativeRouteProbe(call.command) {
			probe = call
			probes++
		}
	}
	if probes != 1 {
		t.Fatalf("eager seed ran %d worker version probes, want one", probes)
	}
	run(held, heldCache, "1", "build", "+P.C")
	if c.compiles.Load() != 3 {
		t.Fatalf("service cache did not replay the three original compiles: %d", c.compiles.Load())
	}
	traces := map[string]lazyCoreTrace{}
	descriptors := map[string]string{}
	keys := map[string]digest.Digest{}
	metadataKeys := map[string]digest.Digest{}
	for _, mod := range mods {
		eagerTrace, heldTrace := lazyCoreTraceAt(t, eager, mod), lazyCoreTraceAt(t, held, mod)
		if !reflect.DeepEqual(eagerTrace, heldTrace) {
			t.Fatalf("%s eager and held trace keys or payload differ: %+v vs %+v", mod, eagerTrace, heldTrace)
		}
		traces[mod] = heldTrace
		mapping := func(cache string) map[string]json.RawMessage {
			t.Helper()
			return archiveBridgeObject(t, filepath.Join(cache, "outputs", lazyCorePackage, heldTrace.DepHash+".json"))
		}
		e, h := mapping(eagerCache), mapping(heldCache)
		var rec lazyCoreRecord
		integrityOK(t, json.Unmarshal(h["remote"], &rec))
		if !bytes.Equal(e["data"], h["data"]) || !bytes.Equal(e["remote"], h["remote"]) ||
			!reflect.DeepEqual(rec, heldTrace.Remote) {
			t.Fatalf("%s mapping does not describe the same outputs as the eager mapping and held trace", mod)
		}
		var data struct {
			O []string
			I string
			C string
			B string
		}
		integrityOK(t, json.Unmarshal(h["data"], &data))
		if len(data.O) != 1 {
			t.Fatalf("%s should have one plain .olean descriptor: %+v", mod, data)
		}
		names := map[string]string{"olean": data.O[0], "ilean": data.I, "c": data.C, "bc": data.B}
		for _, ext := range lazyCoreMetadataOutputs {
			if _, ok := heldTrace.Remote.Outputs[ext]; !ok {
				t.Fatalf("%s has no recorded %s", mod, ext)
			}
		}
		lazyCoreCheckMetadata(t, filepath.Join(eager, readerBuildDir), mod, eagerTrace)
		for ext, out := range heldTrace.Remote.Outputs {
			rel := readerOutputPath(mod, ext)
			d, err := digest.NewFromString(out.Digest)
			integrityOK(t, err)
			if slices.Contains(lazyCoreMetadataOutputs, ext) {
				metadataKeys[rel] = d
				continue
			}
			name := names[ext]
			if name == "" || filepath.Base(name) != name {
				t.Fatalf("%s.%s missing an artifact descriptor in its mapping: %+v", mod, ext, data)
			}
			integrityAbsent(t, filepath.Join(heldCache, "artifacts", name))
			descriptors[rel] = name
			keys[rel] = d
		}
	}
	lazyCoreHeld(t, held, traces)
	readCounts := func() map[string]int {
		counts := map[string]int{}
		for rel, d := range keys {
			counts[rel] = c.fake.CAS.BlobReads(d)
		}
		for rel, d := range metadataKeys {
			counts[rel] = c.fake.CAS.BlobReads(d)
		}
		return counts
	}
	requestCount := func() int {
		wire.mu.Lock()
		defer wire.mu.Unlock()
		return len(wire.requests)
	}
	checkTraffic := func(requests, minProbes, maxProbes int) int {
		t.Helper()
		wire.mu.Lock()
		traffic := slices.Clone(wire.requests[requests:])
		wire.mu.Unlock()
		runtimeProbes := 0
		for _, req := range traffic {
			action, command := new(repb.Action), new(repb.Command)
			if err := c.fake.object(req.action.ToProto(), action); err != nil {
				t.Fatalf("cannot decode %s Action %s (skipCache=%t): %v", req.method, req.action, req.skipCache, err)
			}
			if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
				t.Fatalf("cannot decode %s Action %s Command (skipCache=%t): %v; Action: %v", req.method, req.action, req.skipCache, err, action)
			}
			if isRuntimeProbe(command.GetArguments()) && req.method == "Execute" && req.skipCache && action.GetDoNotCache() {
				runtimeProbes++
				continue
			}
			if req.method != "Execute" || !req.skipCache ||
				!slices.Equal(command.GetArguments(), probe.command.GetArguments()) ||
				len(command.GetOutputPaths()) != 0 || len(command.GetOutputFiles()) != 0 || len(command.GetOutputDirectories()) != 0 {
				t.Fatalf("expected only Execute of %q with skip_cache_lookup and no outputs; got %s %s (skipCache=%t)\nAction: %v\nCommand: %v",
					probe.command.GetArguments(), req.method, req.action, req.skipCache, action, command)
			}
			if req.action != probe.id {
				t.Logf("worker probe has a different Action digest: seed %s (%v), observed %s (%v)\nseed Command: %v\nobserved Command: %v",
					probe.id, probe.action, req.action, action, probe.command, command)
			}
		}
		if n := len(traffic) - runtimeProbes; n < minProbes || n > maxProbes || runtimeProbes > maxProbes {
			t.Fatalf("got %d worker version probes and %d runtime probes, want %d–%d and at most %d",
				n, runtimeProbes, minProbes, maxProbes, maxProbes)
		}
		return requests + len(traffic)
	}
	noReads := func(before map[string]int) {
		t.Helper()
		if after := readCounts(); !reflect.DeepEqual(before, after) {
			t.Fatalf("mapping restore or stage downloaded artifacts: before=%v after=%v", before, after)
		}
	}
	before, requests := readCounts(), requestCount()
	run(restored, heldCache, "1", "build", "+P.C")
	requests = checkTraffic(requests, 1, 1)
	noReads(before)
	restoredFiles := make(map[string]lazyCoreTrace, len(traces))
	for mod, want := range traces {
		if got := lazyCoreTraceAt(t, restored, mod); !reflect.DeepEqual(got, want) {
			t.Fatalf("%s mapping-only restore changed the trace: %+v vs %+v", mod, got, want)
		}
		// The mapping retains the digests of the worker's question trace and timings, but no cache carries the files
		want.Remote.Outputs = maps.Clone(want.Remote.Outputs)
		delete(want.Remote.Outputs, "qtimes")
		delete(want.Remote.Outputs, "qtrace")
		restoredFiles[mod] = want
	}
	lazyCoreHeld(t, restored, restoredFiles)
	beforeReader := map[string]map[string]json.RawMessage{}
	for _, mod := range mods {
		beforeReader[mod] = lazyCoreTraceKeys(t, restored, mod)
	}

	reader := []string{"-q", "env", c.lean, "P/C.lean"}
	if out := run(restored, heldCache, "1", reader...); !strings.Contains(out, "b + a : Nat") {
		t.Fatalf("cold restored reader did not load A and B:\n%s", out)
	}
	if c.compiles.Load() != 3 {
		t.Fatal("reader compiled instead of materializing its restored service records")
	}
	checkTraffic(requests, 0, 1)
	for rel, d := range keys {
		file := filepath.Join(restored, readerBuildDir, rel)
		entry := filepath.Join(heldCache, "artifacts", descriptors[rel])
		wantRead := 0
		if rel == "lib/lean/P/A.olean" || rel == "lib/lean/P/B.olean" {
			wantRead = 1
			want := integrityRead(t, filepath.Join(eager, readerBuildDir, rel))
			integrityEqual(t, file, want)
			integrityEqual(t, entry, want)
		} else {
			integrityAbsent(t, file)
			integrityAbsent(t, entry)
		}
		if n := c.fake.CAS.BlobReads(d) - before[rel]; n != wantRead {
			t.Errorf("mapping reader fetched %s %d times, want %d", rel, n, wantRead)
		}
	}
	for rel, d := range metadataKeys {
		if n := c.fake.CAS.BlobReads(d) - before[rel]; n != 0 {
			t.Errorf("mapping reader fetched metadata %s %d times", rel, n)
		}
	}
	for mod, want := range beforeReader {
		if got := lazyCoreTraceKeys(t, restored, mod); !reflect.DeepEqual(got, want) {
			t.Errorf("reading %s changed its trace keys or payload: %+v vs %+v", mod, got, want)
		}
	}

	// Check both modes' restore from the very same eager cache, before the
	// archive export can replace the per-file mappings.
	eagerRestoreKeys := map[string]map[string]json.RawMessage{}
	for _, mode := range []string{"0", "1"} {
		root := newTree()
		before, requests := readCounts(), requestCount()
		run(root, eagerCache, mode, "build", "+P.C")
		checkTraffic(requests, 1, 1)
		noReads(before)
		for mod, want := range traces {
			if got := lazyCoreTraceAt(t, root, mod); !reflect.DeepEqual(got, want) {
				t.Errorf("eager mapping restored %s differently in mode %s: %+v vs %+v", mod, mode, got, want)
			}
			got := lazyCoreTraceKeys(t, root, mod)
			if mode == "0" {
				eagerRestoreKeys[mod] = got
			} else if !reflect.DeepEqual(got, eagerRestoreKeys[mod]) {
				t.Errorf("eager and lazy restores of %s have different trace keys (ignoring only the job log)", mod)
			}
		}
	}

	packStage := func(root, cache, mode string) string {
		t.Helper()
		export, stage := filepath.Join(t.TempDir(), "outputs.jsonl"), t.TempDir()
		run(root, cache, mode, "build", "+P.C", "-o", export)
		before, requests := readCounts(), requestCount()
		run(root, cache, mode, "cache", "stage", export, stage)
		checkTraffic(requests, 0, 0)
		noReads(before)
		return stage
	}
	eagerStage := packStage(eager, eagerCache, "0")
	const cOlean = "lib/lean/P/C.olean"
	cReads := c.fake.CAS.BlobReads(keys[cOlean])
	integrityAbsent(t, filepath.Join(held, readerBuildDir, cOlean))
	heldStage := packStage(held, heldCache, "1")
	if n := c.fake.CAS.BlobReads(keys[cOlean]) - cReads; n != 1 || c.compiles.Load() != 3 {
		t.Fatalf("archive export did not fetch held C.olean exactly once without compiling: reads=%d compiles=%d", n, c.compiles.Load())
	}
	var archives [][]byte
	for _, mod := range mods {
		path := filepath.Join(readerBuildDir, "ir", mod+".ltar")
		want := integrityRead(t, filepath.Join(eager, path))
		integrityEqual(t, filepath.Join(held, path), want)
		archives = append(archives, want)
	}
	stageFiles := func(stage string) map[string][]byte {
		t.Helper()
		files := map[string][]byte{}
		integrityOK(t, filepath.WalkDir(stage, func(file string, d fs.DirEntry, err error) error {
			if err != nil || d.IsDir() {
				return err
			}
			rel, err := filepath.Rel(stage, file)
			if err == nil {
				files[rel] = integrityRead(t, file)
			}
			return err
		}))
		if len(files) == 0 {
			t.Fatalf("cache stage in %s produced no files", stage)
		}
		for _, want := range archives {
			found := false
			for name, data := range files {
				if filepath.Ext(name) == ".ltar" && bytes.Equal(data, want) {
					found = true
					break
				}
			}
			if !found {
				t.Fatalf("stage %s does not contain one of the three checkout archives", stage)
			}
		}
		return files
	}
	if !reflect.DeepEqual(stageFiles(eagerStage), stageFiles(heldStage)) {
		t.Fatal("eager and held exports staged different archive names or bytes")
	}
}

func TestLazyAndEagerBuildsReplayTheSameCachedCompileFailure(t *testing.T) {
	c := startCachePolicyCase(t)
	files := map[string]string{
		"P/A.lean":   lazyCoreChain["P/A.lean"],
		"P/B.lean":   lazyCoreChain["P/B.lean"],
		"P/Bad.lean": "import P.B\n/-- An error after successful dependencies. -/\ndef bad : Nat := noSuchLazyConstant\n",
	}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		reply, err := worker(req)
		if err == nil && reply.GetResult().GetExitCode() == 1 {
			result := reply.GetResult()
			result.StdoutDigest = c.fake.CAS.Put(result.StdoutRaw).ToProto()
			result.StdoutRaw = nil
			c.fake.cache.Put(digest.NewFromProtoUnvalidated(req.GetActionDigest()), result)
		}
		return reply, err
	}
	type result struct {
		nativeRouteRow
		StdoutDigest, StderrDigest *string
	}
	type verdict struct {
		Rows  map[string]result
		Notes []string
	}
	progress := regexp.MustCompile(`\[\d+/\d+\] `)
	duration := regexp.MustCompile(` \(\d+(?:\.\d+)?m?s\)$`)
	job := regexp.MustCompile(`^(?:[✔✖ℹ⚠]+ |Built |Replayed |Building |Running )`)
	var reference verdict
	for _, row := range []struct{ mode, outcome string }{{"0", "executed"}, {"0", "cached"}, {"1", "cached"}} {
		root := writeCacheTestTree(t, lazyCorePackage, files)
		log := filepath.Join(t.TempDir(), "lake.jsonl")
		c.cache = filepath.Join(t.TempDir(), "cache")
		env := append(slices.Clone(lazyCoreService), "LAKE_REMOTE_EXEC_LOG="+log, "LAKE_REMOTE_EXEC_LAZY="+row.mode)
		out, err := c.run(t, root, true, env, "build", "-v", "+P.Bad")
		nativeRouteExit(t, out, err, 1)
		current := verdict{Rows: map[string]result{}}
		for _, marker := range []string{"lazy dependency marker", "noSuchLazyConstant"} {
			if strings.Count(out, marker) != 1 {
				t.Fatalf("mode %s %s: want one diagnostic containing %q\n%s", row.mode, row.outcome, marker, out)
			}
		}
		for _, line := range strings.Split(strings.TrimSuffix(strings.ReplaceAll(out, root, "<checkout>"), "\n"), "\n") {
			if strings.HasPrefix(line, "Recorded compile times of ") {
				continue
			}
			// A build that waited for its last store entries says for how long, which differs from run to run
			if strings.HasPrefix(line, "trace: usage: the build's end waited ") {
				continue
			}
			line = duration.ReplaceAllString(progress.ReplaceAllString(line, ""), "")
			if len(current.Notes) == 0 || job.MatchString(line) {
				current.Notes = append(current.Notes, line)
			} else {
				current.Notes[len(current.Notes)-1] += "\n" + line
			}
		}
		slices.Sort(current.Notes)
		integrityAbsent(t, lostReaderFile(root, "Bad", "trace"))
		integrityAbsent(t, lostReaderFile(root, "Bad", "olean"))
		for _, line := range strings.Split(strings.TrimSpace(string(integrityRead(t, log))), "\n") {
			var r result
			integrityOK(t, json.Unmarshal([]byte(line), &r))
			if _, ok := current.Rows[r.Target]; ok {
				t.Fatalf("duplicate build verdict for %s", r.Target)
			}
			current.Rows[r.Target] = r
		}
		if len(current.Rows) != 3 || c.compiles.Load() != 3 {
			t.Fatalf("expected two successful dependencies and one failed compile, then cache-only replay: rows=%+v compiles=%d",
				current.Rows, c.compiles.Load())
		}
		for _, target := range []string{"P.A", "P.B", "P.Bad"} {
			r := current.Rows[target]
			wantExit := 0
			if target == "P.Bad" {
				wantExit = 1
				// The record of what the compile read is the one file that a failure keeps
				if _, reads := r.Outputs["reads"]; !reads || len(r.Outputs) != 1 || r.StdoutDigest == nil {
					t.Errorf("failed result lost diagnostics or reported usable outputs: %+v", r)
				}
			}
			if r.Result != row.outcome || r.Action == nil || r.ExitCode == nil || *r.ExitCode != wantExit {
				t.Fatalf("mode %s: %s did not report %s with compiler exit %d: %+v", row.mode, target, row.outcome, wantExit, r)
			}
			_, err := digest.NewFromString(*r.Action)
			integrityOK(t, err)
			current.Rows[target] = r
		}
		if row.outcome == "cached" {
			if row.mode == "0" {
				reference = current
			} else if !reflect.DeepEqual(current, reference) {
				t.Errorf("cached failure changed the eager compiler verdict or messages:\neager: %+v\nlazy: %+v", reference, current)
			}
		}
	}
}

func TestLazyBuildIgnoresADamagedImportItDoesNotRead(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := writeCacheTestTree(t, lazyCorePackage, lazyCoreChain)
	flags := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_ARTIFACT_CACHE=0"}
	lazyCoreRun(t, c, root, flags, "build", "+P.B")
	first := nativeRouteAction(t, calls(), "src/P/A.lean")
	file := lostReaderFile(root, "A", "olean")
	integrityAbsent(t, file)
	lazyCoreRun(t, c, root, flags, "build", "+P.A:olean")
	integrityStat(t, file+".hash")
	good := integrityRead(t, file)
	wrong := []byte("not the producer's .olean\n")
	archivePromotionReplace(t, file, wrong)
	integrityOK(t, os.Remove(file+".hash"))
	before := len(calls())
	lazyCoreRun(t, c, root, flags, "build", "+P.C")
	after := calls()[before:]
	for _, call := range after {
		if moduleAction(call.command.GetArguments(), "src/P/A.lean") {
			t.Fatalf("Lake compiled A again for a damaged file that no step of the build reads: %v", call.command.GetArguments())
		}
	}
	importer := nativeRouteAction(t, after, "src/P/C.lean")
	path := "lib/" + lazyCorePackage + "/P/A.olean"
	// The importer's request names A by the digest in A's record, not by the file; the next build that reads the file
	// fetches it again
	nativeRouteInput(t, c, importer, path, first.output(t, path))
	lazyCoreRun(t, c, root, flags, "build", "+P.A:olean")
	integrityEqual(t, file, good)
}
