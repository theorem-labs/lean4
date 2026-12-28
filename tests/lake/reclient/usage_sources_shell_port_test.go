package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"fmt"
	"maps"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
)

func usageSourceBuild(t *testing.T, c *cachePolicyCase, root string, service bool, extra []string, targets ...string) string {
	t.Helper()
	flags := append([]string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, extra...)
	out, err := c.run(t, root, service, flags, append([]string{"build", "-v"}, targets...)...)
	if err != nil {
		t.Fatalf("lake build %v: %v\n%s", targets, err, out)
	}
	return out
}

func usageSourceCalls(calls []nativeRouteCall) []nativeRouteCall {
	var out []nativeRouteCall
	for _, call := range calls {
		if isLeanCompile(call.command.GetArguments()) {
			out = append(out, call)
		}
	}
	return out
}

func usageSourceNode(t *testing.T, c *cachePolicyCase, call nativeRouteCall, rel string) *repb.FileNode {
	t.Helper()
	path := strings.Split(strings.TrimPrefix(call.command.GetWorkingDirectory()+"/"+rel, "./"), "/")
	key := call.action.GetInputRootDigest()
	for _, part := range path[:len(path)-1] {
		dir := new(repb.Directory)
		integrityOK(t, c.fake.object(key, dir))
		key = nil
		for _, node := range dir.GetDirectories() {
			if node.GetName() == part {
				key = node.GetDigest()
				break
			}
		}
		if key == nil {
			return nil
		}
	}
	dir := new(repb.Directory)
	integrityOK(t, c.fake.object(key, dir))
	for _, node := range dir.GetFiles() {
		if node.GetName() == path[len(path)-1] {
			return node
		}
	}
	return nil
}

func requireUsageSourceNode(t *testing.T, c *cachePolicyCase, call nativeRouteCall, rel, text string, executable bool) {
	t.Helper()
	node := usageSourceNode(t, c, call, rel)
	if node == nil || digest.NewFromProtoUnvalidated(node.GetDigest()) != digest.NewFromBlob([]byte(text)) || node.GetIsExecutable() != executable {
		t.Errorf("input %s: got %v, want bytes %q with executable=%t", rel, node, text, executable)
	}
}

func TestServiceStagesExplicitImportSourceAndSourceMode(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	const a = "def a : Nat := 1\n"
	const reader = `import P.A
#eval show IO Unit from do
  unless (← IO.FS.readFile "P/A.lean") == "def a : Nat := 1\n" do
    throw (IO.userError "unexpected imported source")
  IO.println "read declared import source"
def b := a + 1
`
	var actions []digest.Digest
	for i, executable := range []bool{false, true, true} {
		root := writeCacheTestTree(t, "usagesources", map[string]string{"P/A.lean": a, "Reader.lean": reader})
		nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "usagesources"
[[input_file]]
name = "sourceA"
path = "P/A.lean"
[[lean_lib]]
name = "P"
[[lean_lib]]
name = "Reader"
needs = ["sourceA"]
`, 0644)
		if executable {
			integrityOK(t, os.Chmod(filepath.Join(root, "Reader.lean"), 0755))
		}
		start := len(calls())
		cache := t.TempDir()
		out := usageSourceBuild(t, c, root, true, []string{"LAKE_CACHE_DIR=" + cache}, "+Reader")
		if !strings.Contains(out, "read declared import source") {
			t.Fatalf("worker did not read the typed source input:\n%s", out)
		}
		got := usageSourceCalls(calls()[start:])
		if len(got) != 2 {
			t.Fatalf("want producer and reader compiles, got %d", len(got))
		}
		producer := nativeRouteAction(t, got, "src/P/A.lean")
		consumer := nativeRouteAction(t, got, "src/Reader.lean")
		requireUsageSourceNode(t, c, producer, "src/P/A.lean", a, false)
		requireUsageSourceNode(t, c, consumer, "src/Reader.lean", reader, executable)
		requireUsageSourceNode(t, c, consumer, "P/A.lean", a, false)
		// Once, at its path below the package: the compile runs there and names its own source from there, so a module that
		// looks from its file name finds it at the same place
		if usageSourceNode(t, c, consumer, "src/P/A.lean") != nil {
			t.Error("the declared source P/A.lean is staged twice")
		}
		if strings.Contains(consumer.command.String(), root) {
			t.Fatal("declaring an import source leaked checkout-specific paths")
		}
		nativeRouteInput(t, c, consumer, "lib/usagesources/P/A.olean", producer.output(t, "lib/usagesources/P/A.olean"))
		stem := filepath.Join(root, ".lake/build/lib/lean/Reader")
		usagePortReadCheck(t, stem, true)
		key := consumer.output(t, "reads.json")
		raw, ok := c.fake.CAS.Get(key)
		if !ok || digest.NewFromBlob(raw) != key {
			t.Fatalf("service did not supply the compiler read record %s", key)
		}
		var record struct{ Reads [][]string }
		integrityOK(t, json.Unmarshal(raw, &record))
		if !slices.ContainsFunc(record.Reads, func(read []string) bool {
			return len(read) > 0 && strings.HasSuffix(read[0], "/P/A.lean")
		}) {
			t.Fatalf("compiler did not record its read of the staged source: %s", raw)
		}
		usageRequireEntry(t, cache, "Reader", stem, consumer.output(t, "lib/usagesources/Reader.olean").Hash)
		actions = append(actions, consumer.id)
		if i == 2 && actions[1] != actions[2] {
			t.Errorf("equivalent executable sources in two checkouts got different actions: %v", actions)
		}
	}
	if actions[0] == actions[1] {
		t.Error("changing the source executable bit did not change the action")
	}
}

func TestServiceInvalidSourceEncodingIsNeverSubmitted(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := writeCacheTestTree(t, "badencoding", map[string]string{
		"P/A.lean": "def a : Nat := 1\n", "P/B.lean": "import P.A\ndef b := a\n-- \xff\n",
	})
	// A's entry is required below, and a first compile records its questions unless the environment turns that off
	// (`ModulePreSetup.recordsQuestions`)
	usageSourceBuild(t, c, root, true, []string{"LAKE_USAGE_FIRST_QUESTIONS=1"}, "+P.A")
	if got := usageSourceCalls(calls()); len(got) != 1 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") {
		t.Fatal("valid source control did not reach the remote compiler")
	}
	before := len(calls())
	out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+P.B")
	nativeRouteExit(t, out, err, 1)
	if !strings.Contains(out, "containing non UTF-8 data") || !strings.Contains(out, "build failed") {
		t.Fatalf("invalid UTF-8 did not produce the source diagnostic:\n%s", out)
	}
	if got := usageSourceCalls(calls()[before:]); len(got) != 0 {
		t.Fatalf("invalid source reached Execute: %v", got)
	}
	for _, ext := range []string{"olean", "trace", "qkeys", "qtrace", "qcontrib", "qtimes", "reads.json"} {
		integrityAbsent(t, archivePromotionOutput(root, "B", ext))
	}
	usageRequireNoEntry(t, c.cache, "P.A", "P.B")
}

// A source that changes while the service compiles its module, also when the first bytes are back with their modification
// time before Lake looks (a rewrite put back moves the status-change time): the build fails, publishes no usage entry and
// no output, and the next build compiles the module instead of keeping it.
func TestServiceSourceRaceDoesNotPublishUsageKey(t *testing.T) {
	for _, arm := range []string{"after-snapshot", "before-snapshot", "cutoff-off"} {
		t.Run(arm, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const a = "def a : Nat := 1\n"
			const b = "import P.A\ndef b := a + 1\n#eval IO.println \"original source marker\"\n"
			const replacement = "import P.A\ndef b := a + 2\n#eval IO.println \"replacement source marker\"\n"
			putBack := arm != "before-snapshot"
			files := map[string]string{"P/A.lean": a, "P/B.lean": b}
			root := writeCacheTestTree(t, "usagesourcerace", files)
			path := filepath.Join(root, "P/B.lean")
			mtime := time.Unix(946684800, 0)
			integrityOK(t, os.Chtimes(path, mtime, mtime))
			before, err := os.Stat(path)
			integrityOK(t, err)
			rewrite := func(text string) error {
				if err := os.WriteFile(path, []byte(text), 0644); err != nil {
					return err
				}
				return os.Chtimes(path, mtime, mtime)
			}
			armed, raced := new(atomic.Bool), new(atomic.Bool)
			armed.Store(true)
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, cmd := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				during := "src/P/B.lean"
				if !putBack {
					during = "src/P/A.lean" // Lake has hashed P.B's source and not yet sent its compile
				}
				if !moduleAction(cmd.GetArguments(), during) || !armed.CompareAndSwap(true, false) {
					return worker(req)
				}
				if err := rewrite(replacement); err != nil {
					return nil, err
				}
				result, runErr := worker(req)
				if putBack {
					if err := rewrite(b); err != nil {
						return nil, err
					}
				}
				raced.Store(true)
				return result, runErr
			}
			calls := observeNativeRoute(c, nil)
			if arm == "cutoff-off" {
				usageSetControl(t, c.cache, false, 1)
			}
			decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
			// The compile must be one that writes its store entry (`LAKE_USAGE_FIRST_QUESTIONS`): P.A's entry shows that
			// P.B's is one
			flags := []string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_USAGE_FIRST_QUESTIONS=1"}
			out, err := c.run(t, root, true, append(flags, "LAKE_USAGE_DECISIONS="+decisions), "build", "-v", "+P.B")
			if !raced.Load() {
				t.Fatalf("the source did not change during the build: %v\n%s", err, out)
			}
			if entries := usageStoreEntries(t, c.cache); len(entries["P.A"]) != 1 || len(entries["P.B"]) != 0 {
				t.Errorf("want one usage entry for P.A and none for the raced P.B, got %+v", entries)
			}
			if !strings.Contains(out, "P/B.lean: source file was modified during the build") {
				t.Errorf("the source race was not refused\n%s", out)
			}
			nativeRouteExit(t, out, err, 1)
			var sent int
			for _, call := range usageSourceCalls(calls()) {
				if moduleAction(call.command.GetArguments(), "src/P/B.lean") {
					sent++
				}
			}
			if putBack {
				if sent != 1 || !strings.Contains(out, "original source marker") {
					t.Fatalf("the service did not compile the source that Lake sent: %d compiles of P.B\n%s", sent, out)
				}
				integrityEqual(t, path, []byte(b))
				after, err := os.Stat(path)
				integrityOK(t, err)
				if !os.SameFile(before, after) || !before.ModTime().Equal(after.ModTime()) {
					t.Fatal("the source was not restored to the same inode and mtime")
				}
				requireUsageSourceNode(t, c, nativeRouteAction(t, usageSourceCalls(calls()), "src/P/B.lean"), "src/P/B.lean", b, false)
			} else {
				if sent != 0 {
					t.Fatalf("Lake sent a source that is not the one it hashed: %d compiles of P.B", sent)
				}
				files["P/B.lean"] = replacement
			}
			stem := filepath.Join(root, ".lake/build/lib/lean/P/B")
			integrityAbsent(t, stem+".trace")
			integrityAbsent(t, stem+".olean")
			mappings := snapshotFiles(t, filepath.Join(c.cache, "outputs"))
			depHash := readUsageSourceTrace(t, filepath.Join(root, ".lake/build/lib/lean/P/A")).DepHash
			wantMapping := filepath.Join(c.cache, "outputs", "usagesourcerace", depHash+".json")
			if _, ok := mappings[wantMapping]; !ok || len(mappings) != 1 {
				t.Errorf("expected only the unchanged producer's mapping %s, got %v", wantMapping, mappings)
			}
			if arm == "cutoff-off" {
				usageRequireDecision(t, decisions, "P.B", "compile", "cutoff-disabled")
			}

			// An edit of P.A that P.B does not use: a build that had an entry of the race would keep P.B over it
			files["P/A.lean"] += "def unused : Nat := 0\n"
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), files["P/A.lean"], 0644)
			start := len(calls())
			usageSourceBuild(t, c, root, true, []string{"LAKE_USAGE_FIRST_QUESTIONS=1"}, "+P.B")
			got := usageSourceCalls(calls()[start:])
			if len(got) != 2 {
				t.Fatalf("unused dependency edit must rebuild both modules after the race, got %d", len(got))
			}
			requireUsageSourceNode(t, c, nativeRouteAction(t, got, "src/P/B.lean"), "src/P/B.lean", files["P/B.lean"], false)
			reference := writeCacheTestTree(t, "usagesourcerace", files)
			usageSourceBuild(t, c, reference, false, []string{"LAKE_CACHE_DIR=" + t.TempDir()}, "+P.B")
			integrityEqual(t, stem+".olean", integrityRead(t, archivePromotionOutput(reference, "B", "olean")))
		})
	}
}

func TestServiceRefusedSourceRequestFailsWithoutUsagePublication(t *testing.T) {
	c := startCachePolicyCase(t)
	var refused atomic.Bool
	calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
		if moduleAction(cmd.GetArguments(), "src/P/B.lean") && refused.CompareAndSwap(false, true) {
			return sessionReply(codes.InvalidArgument, "fixture refused the first source request")
		}
		return nil
	})
	root := writeCacheTestTree(t, "usagesourcerefused", map[string]string{
		"P/A.lean": "def a : Nat := 1\n", "P/B.lean": "import P.A\ndef b := a\n",
	})
	export := filepath.Join(t.TempDir(), "outputs.jsonl")
	env := []string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_USAGE_FIRST_QUESTIONS=1"}
	out, err := c.run(t, root, true, env, "build", "-v", "+P.B", "-o", export)
	nativeRouteExit(t, out, err, 1)
	// The request names every input by its bytes' digest, so the same request again gets the same answer: Lake sends it once
	got := usageSourceCalls(calls())
	if len(got) != 2 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") ||
		!moduleAction(got[1].command.GetArguments(), "src/P/B.lean") ||
		got[1].reply.GetStatus().GetCode() != int32(codes.InvalidArgument) ||
		!strings.Contains(out, "fixture refused the first source request") {
		t.Fatalf("want one producer and one refused action, whose reason the build prints, got %v\n%s", got, out)
	}
	stem := filepath.Join(root, ".lake/build/lib/lean/P/B")
	for _, ext := range []string{"olean", "ilean", "trace", "reads.json", "qcontrib"} {
		integrityAbsent(t, stem+"."+ext)
	}
	usageRequireNoEntry(t, c.cache, "P.A", "P.B")
	if data, err := os.ReadFile(export); !os.IsNotExist(err) {
		integrityOK(t, err)
		// Exports carry input hashes, not module names.
		var trace struct{ DepHash string }
		integrityOK(t, json.Unmarshal(integrityRead(t, archivePromotionOutput(root, "A", "trace")), &trace))
		rows := bytes.Split(bytes.TrimSpace(data), []byte("\n"))
		for _, row := range rows[1:] {
			var mapping []string
			integrityOK(t, json.Unmarshal(row, &mapping))
			if len(mapping) != 2 || mapping[0] != trace.DepHash || filepath.Ext(mapping[1]) != ".ltar" {
				t.Fatalf("the refused module was exported: %s", data)
			}
		}
		if len(rows) > 2 {
			t.Fatalf("duplicate producer exports: %s", data)
		}
	}
	start := len(calls())
	usageSourceBuild(t, c, root, true, nil, "+P.B")
	again := usageSourceCalls(calls()[start:])
	if len(again) != 1 || again[0].id != got[1].id {
		t.Fatalf("the next build must send the refused action again, and it alone: %v", again)
	}
	usagePortReadCheck(t, stem, true)
	usageRequireEntry(t, c.cache, "P.B", stem, again[0].output(t, "lib/usagesourcerefused/P/B.olean").Hash)
}

type usageSourceTrace struct {
	DepHash, LocalHash string
	Outputs            map[string]json.RawMessage
	Remote             nativeMigrationRecord
}

func readUsageSourceTrace(t *testing.T, stem string) usageSourceTrace {
	t.Helper()
	var trace usageSourceTrace
	integrityOK(t, json.Unmarshal(integrityRead(t, stem+".trace"), &trace))
	if trace.DepHash == "" || trace.LocalHash == "" {
		t.Fatalf("missing cutoff trace hashes for %s: %+v", stem, trace)
	}
	return trace
}

func requireUsageSourceAction(t *testing.T, c *cachePolicyCase, call nativeRouteCall, pkg, module, source string, trace usageSourceTrace) {
	t.Helper()
	lib := "lib/" + pkg + "/" + module
	ir := "ir/" + pkg + "/" + module
	command := call.command
	args, outputs := command.GetArguments(), command.GetOutputPaths()
	if problem := usageRecordFlagsProblem(args, outputs, lib); problem != "" {
		t.Errorf("%s did not declare its records: %s: %v", module, problem, command)
	}
	if !slices.Contains(args, "-c") || slices.Contains(outputs, lib+".olean.private") {
		t.Errorf("%s is not an ordinary Lean action: %v", module, command)
	}
	requireUsageSourceNode(t, c, call, "src/"+module+".lean", source, false)
	result := call.reply.GetResult()
	if call.reply.GetStatus().GetCode() != 0 || result == nil || result.GetExitCode() != 0 || trace.Remote.Action != call.id.String() {
		t.Fatalf("%s trace/action mismatch: trace=%+v response=%v", module, trace, call.reply)
	}
	seen := 0
	for _, file := range result.GetOutputFiles() {
		path := file.GetPath()
		if !slices.Contains(outputs, path) {
			t.Errorf("%s returned an undeclared output %s", module, path)
		}
		ext := strings.TrimPrefix(strings.TrimPrefix(path, lib+"."), ir+".")
		switch {
		case path == "reads.json":
			ext = "reads"
		case launcherFile(path):
			continue
		}
		seen++
		if record := trace.Remote.Outputs[ext]; record.Digest != digest.NewFromProtoUnvalidated(file.GetDigest()).String() ||
			record.Executable != file.GetIsExecutable() {
			t.Errorf("%s trace does not describe the worker's %s", module, path)
		}
	}
	if seen != len(trace.Remote.Outputs) {
		t.Errorf("%s trace describes %d outputs, worker returned %d retained outputs", module, len(trace.Remote.Outputs), seen)
	}
}

// usageSourceServiceKeys gives the key record of the entry of `mod` in `cache` for the outputs beside `stem`, and checks
// that the service record `trace` names it as its output `qkeys`: the record the service returned is the one stored.
func usageSourceServiceKeys(t *testing.T, cache, mod, stem string, trace usageSourceTrace) []byte {
	t.Helper()
	keys := usagePortKeys(t, cache, mod, stem)
	if got := trace.Remote.Outputs["qkeys"]; got.Digest != digest.NewFromBlob(keys).String() || got.Executable {
		t.Errorf("%s: the service record names the key record %+v, the store entry has %s", mod, got, digest.NewFromBlob(keys))
	}
	return keys
}

func requireUsageSourceCache(t *testing.T, cache, pkg, mod, stem string, trace usageSourceTrace, indexed bool) {
	t.Helper()
	type entry struct {
		Data   map[string]json.RawMessage
		Remote nativeMigrationRecord
	}
	file := filepath.Join(cache, "outputs", pkg, trace.DepHash+".json")
	mapping := usagePortRead[entry](t, file)
	if mapping.Remote.Action != trace.Remote.Action || !maps.Equal(mapping.Remote.Outputs, trace.Remote.Outputs) {
		t.Errorf("%s does not describe the trace's service record", file)
	}
	for ext, key := range map[string]string{"qcontrib": "qc", "reads.json": "rd"} {
		var artifact string
		integrityOK(t, json.Unmarshal(mapping.Data[key], &artifact))
		if filepath.Base(artifact) != artifact || !strings.HasSuffix(artifact, "."+ext) {
			t.Fatalf("%s has an invalid %s cache artifact: %q", stem, ext, artifact)
		}
		integrityEqual(t, stem+"."+ext, integrityRead(t, filepath.Join(cache, "artifacts", artifact)))
	}
	var contribSHA string
	integrityOK(t, json.Unmarshal(mapping.Data["qcs"], &contribSHA))
	if contribSHA != digest.NewFromBlob(integrityRead(t, stem+".qcontrib")).Hash {
		t.Errorf("%s mapping does not bind the contribution bytes", stem)
	}
	delete(mapping.Data, "l")
	want := maps.Clone(trace.Outputs)
	delete(want, "l")
	if !maps.EqualFunc(mapping.Data, want, func(a, b json.RawMessage) bool { return bytes.Equal(a, b) }) {
		t.Errorf("%s cache descriptors differ from the saved trace", file)
	}
	if indexed {
		usageRequireEntry(t, cache, mod, stem, digest.NewFromBlob(integrityRead(t, stem+".olean")).Hash)
	}
}

func TestServicePrecompiledModuleRebuildsAfterUnusedEdit(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	const pkg = "usageprecompiled"
	tree := func() string {
		root := writeCacheTestTree(t, pkg, map[string]string{
			"U.lean":        "def u : Nat := 1\n",
			"P.lean":        "import U\ndef p : Nat := u + 1\n",
			"Importer.lean": "import P\ndef b : Nat := p + u\n",
		})
		syslib := filepath.Join(filepath.Dir(filepath.Dir(c.lean)), "lib")
		nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), fmt.Sprintf(`name = %q
[[lean_lib]]
name = "P"
precompileModules = true
weakLinkArgs = ["-L", %q]
[[lean_lib]]
name = "U"
weakLinkArgs = ["-L", %q]
[[lean_lib]]
name = "Importer"
`, pkg, syslib, syslib), 0644)
		return root
	}
	root, local := tree(), tree()
	cc := newNativeRouteCC(t, true)
	// Keep the selected toolchain's linker on PATH when cc processes Lake's linker flags.
	nativeRouteWrite(t, cc.script(), "#!/bin/sh\nexec env -i PATH=\"$PATH\" /usr/bin/cc \"$@\"\n", 0755)
	remoteLog := filepath.Join(t.TempDir(), "cold.jsonl")
	localCache := t.TempDir()
	// The cold compiles' record flags and entries are checked, and Importer is kept from its first compile: a first
	// compile records its questions unless the environment turns that off (`ModulePreSetup.recordsQuestions`)
	flags := []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_USAGE_FIRST_QUESTIONS=1"}
	out := nativeRouteOK(t, c, root, cc, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+remoteLog), "build", "+Importer")
	if !strings.Contains(out, "0 cached (0 from manifest), 3 executed, 0 local; other actions: 0 cached, 4 executed, 0 local") {
		t.Fatalf("wrong cold compile and native action counts:\n%s", out)
	}
	rows := nativeRouteLog(t, remoteLog)
	actions := calls()
	nativeOutputs := []nativeRouteOutput{
		{"U:c.o.export", "ir/U.c.o.export", "ir/" + pkg + "/U.c.o.export"},
		{"P:c.o.export", "ir/P.c.o.export", "ir/" + pkg + "/P.c.o.export"},
		{pkg + "/U:shared", "lib/lib" + pkg + "_U.so", "native/" + pkg + "/library/lib" + pkg + "_U.so"},
		{pkg + "/P:shared", "lib/lib" + pkg + "_P.so", "native/" + pkg + "/library/lib" + pkg + "_P.so"},
	}
	nativeRouteNativeResults(t, root, actions, rows, nativeOutputs)
	before := c.fake.executeCount.Load()
	nativeRouteOK(t, c, local, cc, false, append(slices.Clone(flags), "LAKE_CACHE_DIR="+localCache), "build", "+Importer")
	if before != c.fake.executeCount.Load() {
		t.Fatal("ordinary precompiled build contacted the service")
	}
	for _, mod := range []string{"U", "P", "Importer"} {
		serviceStem := filepath.Join(root, ".lake/build/lib/lean", mod)
		localStem := filepath.Join(local, ".lake/build/lib/lean", mod)
		serviceTrace, localTrace := readUsageSourceTrace(t, serviceStem), readUsageSourceTrace(t, localStem)
		serviceParts, localParts := usagePortRecords(t, serviceStem), usagePortRecords(t, localStem)
		usagePortReadCheck(t, serviceStem, true)
		usagePortReadCheck(t, localStem, true)
		call := nativeRouteAction(t, actions, "src/"+mod+".lean")
		requireUsageSourceAction(t, c, call, pkg, mod, string(integrityRead(t, filepath.Join(root, mod+".lean"))), serviceTrace)
		for _, ext := range []string{"qcontrib", "qtimes"} {
			if digest.NewFromBlob(serviceParts[ext]).String() != serviceTrace.Remote.Outputs[ext].Digest {
				t.Errorf("%s local record %s does not match the service output", mod, ext)
			}
		}
		if rows[mod].Result != "executed" || serviceTrace.Remote.Action != call.id.String() || localTrace.Remote.Action != "" {
			t.Errorf("unexpected %s service or ordinary provenance", mod)
		}
		if !bytes.Equal(serviceParts["qcontrib"], localParts["qcontrib"]) {
			t.Errorf("%s qcontrib differs between service and ordinary compilation", mod)
		}
		// The key record is in the store entry alone, and P, which is precompiled, has none (`indexed` below): its
		// service record must still name one
		if mod == "P" {
			if serviceTrace.Remote.Outputs["qkeys"].Digest == "" {
				t.Errorf("P's service record names no key record")
			}
		} else if !usagePortSameQuestions(t, mod, usageSourceServiceKeys(t, c.cache, mod, serviceStem, serviceTrace),
			usagePortKeys(t, localCache, mod, localStem)) {
			t.Errorf("%s key record differs between service and ordinary compilation", mod)
		}
		integrityEqual(t, serviceStem+".olean", integrityRead(t, localStem+".olean"))
		requireUsageSourceCache(t, c.cache, pkg, mod, serviceStem, serviceTrace, mod != "P")
		requireUsageSourceCache(t, localCache, pkg, mod, localStem, localTrace, mod != "P")
	}
	for _, edit := range []struct {
		body string
		want []string
	}{
		{"def u : Nat := 2\n", []string{"U", "P", "Importer"}},
		// No importer uses the new definition, but it changes U's shared library, which Importer's compile loads: the
		// compile identity has the bytes of each such library (`identityJson`), so no entry fits
		{"def u : Nat := 2\ndef unused : Nat := 0\n", []string{"U", "P", "Importer"}},
	} {
		start := len(calls())
		nativeRouteWrite(t, filepath.Join(root, "U.lean"), edit.body, 0644)
		log := filepath.Join(t.TempDir(), "decisions.jsonl")
		nativeRouteOK(t, c, root, cc, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+log), "build", "+Importer")
		usageRequireDecision(t, log, "P", "compile", "ineligible")
		usageRequireDecision(t, log, "Importer", "compile", "no-entry")
		got := usageSourceCalls(calls()[start:])
		if len(got) != len(edit.want) {
			t.Fatalf("got %d module executes, want %v", len(got), edit.want)
		}
		for _, mod := range edit.want {
			nativeRouteAction(t, got, "src/"+mod+".lean")
		}
	}
}

func TestServiceCutoffRetracesPromotedUsageKeys(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	files := map[string]string{
		"P/A.lean": `import Lean
elab "seedValue" : term => do
  let enabled := (← Lean.getOptions).getBool (Lean.Name.mkStr (Lean.Name.mkSimple "pp") "universes")
  return Lean.mkNatLit (if enabled then 1 else 2)
def a : Nat := seedValue
`,
		"P/I.lean": "import P.A\nelab \"reduceA\" : term => do\n  let value ← Lean.Meta.whnf (Lean.mkConst ``a)\n  return value\ndef i : Nat := reduceA\n",
		"P/M.lean": "import P.I\nexample : i = 2 := rfl\ndef m := i\n",
	}
	root := writeCacheTestTree(t, "usagesourceretrace", files)
	stem := func(tree, mod string) string { return filepath.Join(tree, ".lake/build/lib/lean/P", mod) }
	// I's seed entry, M's record flags and the clean build's key records are checked: a first compile records its
	// questions unless the environment turns that off (`ModulePreSetup.recordsQuestions`)
	questions := []string{"LAKE_USAGE_FIRST_QUESTIONS=1"}
	withR25PromotionSeedOption(t, root, func() {
		usageSourceBuild(t, c, root, false, questions, "+P.I")
	})
	oldTrace := readUsageSourceTrace(t, stem(root, "I"))
	usagePortRecords(t, stem(root, "I"))
	usageRequireEntry(t, c.cache, "P.I", stem(root, "I"), digest.NewFromBlob(integrityRead(t, stem(root, "I")+".olean")).Hash)
	oldA, oldI := integrityRead(t, stem(root, "A")+".olean"), integrityRead(t, stem(root, "I")+".olean")
	if len(calls()) != 0 || oldTrace.Remote.Action != "" {
		t.Fatal("ordinary seed did not precede the service build")
	}
	usageSourceBuild(t, c, root, true, questions, "+P.M")
	got := usageSourceCalls(calls())
	if len(got) != 3 {
		t.Fatalf("want three service compiles after the ordinary seed, got %d", len(got))
	}
	const prefix = "lib/usagesourceretrace/P/"
	a := nativeRouteAction(t, got, "src/P/A.lean")
	i := nativeRouteAction(t, got, "src/P/I.lean")
	m := nativeRouteAction(t, got, "src/P/M.lean")
	nativeRouteInput(t, c, i, prefix+"A.olean", a.output(t, prefix+"A.olean"))
	nativeRouteInput(t, c, m, prefix+"I.olean", i.output(t, prefix+"I.olean"))
	if bytes.Equal(oldA, integrityRead(t, stem(root, "A")+".olean")) || bytes.Equal(oldI, integrityRead(t, stem(root, "I")+".olean")) {
		t.Fatal("the service build did not replace the deliberately different ordinary artifacts")
	}
	finalTrace := readUsageSourceTrace(t, stem(root, "I"))
	if finalTrace.DepHash == oldTrace.DepHash || finalTrace.Remote.Action != i.id.String() {
		t.Fatalf("I's trace did not bind the new action and its new inputs: old=%+v new=%+v", oldTrace, finalTrace)
	}
	reference := writeCacheTestTree(t, "usagesourceretrace", files)
	refCache := t.TempDir()
	usageSourceBuild(t, c, reference, false, append(slices.Clone(questions), "LAKE_CACHE_DIR="+refCache), "+P.M")
	for _, mod := range []string{"A", "I", "M"} {
		wire := nativeRouteAction(t, got, "src/P/"+mod+".lean")
		file := stem(root, mod)
		trace := readUsageSourceTrace(t, file)
		requireUsageSourceAction(t, c, wire, "usagesourceretrace", "P/"+mod, files["P/"+mod+".lean"], trace)
		requireUsageSourceCache(t, c.cache, "usagesourceretrace", "P."+mod, file, trace, true)
		current := usagePortRecords(t, file)
		for _, ext := range []string{"qcontrib", "qtimes"} {
			if digest.NewFromBlob(current[ext]).String() != trace.Remote.Outputs[ext].Digest {
				t.Errorf("%s %s does not match its service output", mod, ext)
			}
		}
		keys := usageSourceServiceKeys(t, c.cache, "P."+mod, file, trace)
		ref := stem(reference, mod)
		expected := usagePortRecords(t, ref)
		if !bytes.Equal(current["qcontrib"], expected["qcontrib"]) {
			t.Errorf("%s qcontrib differs from a clean ordinary build", mod)
		}
		if !usagePortSameQuestions(t, "P."+mod, keys, usagePortKeys(t, refCache, "P."+mod, ref)) {
			t.Errorf("%s key record differs from a clean ordinary build", mod)
		}
		integrityEqual(t, file+".olean", integrityRead(t, ref+".olean"))
	}
}

func TestServiceImporterUsesOnlyAStillValidProof(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	for _, tc := range []struct {
		name, edit, expect string
		fail               bool
	}{
		{"unused-edit", "def a : Nat := 1\ndef unused : Nat := 0\n", "1", false},
		{"used-edit", "def a : Nat := 2\ndef unused : Nat := 0\n", "2", true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			root := writeCacheTestTree(t, "usagesourcekeep", map[string]string{
				"P/A.lean": "def a : Nat := 1\n",
				"P/B.lean": "import P.A\ntheorem b : a = 1 := rfl\n",
				"P/M.lean": fmt.Sprintf("import P.B\nexample : a = %s := rfl\nexample : a = 1 := b\n", tc.expect),
			})
			flags := []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_LAZY=1",
				"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
			usageSourceBuild(t, c, root, true, flags, "+P.A:olean")
			usageSourceBuild(t, c, root, true, flags, "+P.B")
			initial := usageSourceCalls(calls())
			original := nativeRouteAction(t, initial, "src/P/B.lean")
			const bPath = "lib/usagesourcekeep/P/B.olean"
			key := original.output(t, bPath)
			bStem := usagePortStem(root, "P.B")
			entry := usageRequireEntry(t, c.cache, "P.B", bStem, key.Hash)
			integrityAbsent(t, bStem+".olean")
			integrityAbsent(t, filepath.Join(usageStore(c.cache), "cas", key.Hash))
			reads := c.fake.CAS.BlobReads(key)
			start := len(calls())
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), tc.edit, 0644)
			usageSourceBuild(t, c, root, true, flags, "+P.A:olean")
			log := filepath.Join(t.TempDir(), "decisions.jsonl")
			out, err := c.run(t, root, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+log), "build", "+P.M")
			got := usageSourceCalls(calls()[start:])
			const aPath = "lib/usagesourcekeep/P/A.olean"
			afterA := nativeRouteAction(t, got, "src/P/A.lean").output(t, aPath)
			if got := digest.NewFromBlob(integrityRead(t, usagePortStem(root, "P.A")+".olean")); got != afterA {
				t.Fatalf("explicit reader installed A.olean %s, want %s", got, afterA)
			}
			if afterA == nativeRouteAction(t, initial, "src/P/A.lean").output(t, aPath) {
				t.Fatal("mutation did not change A's compiled bytes")
			}
			if tc.fail {
				usagePortTargets(t, got, "src/P/A.lean", "src/P/B.lean")
				usageRequireDecision(t, log, "P.B", "compile", "question")
				nativeRouteExit(t, out, err, 1)
				b := nativeRouteAction(t, got, "src/P/B.lean")
				nativeRouteInput(t, c, b, aPath, afterA)
				if b.reply.GetResult().GetExitCode() != 1 || !strings.Contains(out, "rfl") {
					t.Fatalf("B did not fail to prove the original equality against the new A:\n%s", out)
				}
				integrityAbsent(t, archivePromotionOutput(root, "M", "olean"))
				return
			}
			if err != nil {
				t.Fatalf("the still-valid proof should build M: %v\n%s", err, out)
			}
			if decision := usageRequireDecision(t, log, "P.B", "keep", ""); decision.Entry != entry.Name {
				t.Fatalf("the importer kept a different proof entry: %+v", decision)
			}
			usagePortTargets(t, got, "src/P/A.lean", "src/P/M.lean")
			m := nativeRouteAction(t, got, "src/P/M.lean")
			integrityAbsent(t, bStem+".olean")
			if c.fake.CAS.BlobReads(key) != reads {
				t.Fatalf("the importer downloaded B's held proof %s", key)
			}
			nativeRouteInput(t, c, m, bPath, key)
			nativeRouteInput(t, c, m, aPath, afterA)
		})
	}
}
