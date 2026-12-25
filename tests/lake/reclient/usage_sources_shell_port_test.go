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

const usageSourceCutoff = "LAKE_USAGE_CUTOFF=1"

func usageSourceBuild(t *testing.T, c *cachePolicyCase, root string, service bool, extra []string, targets ...string) string {
	t.Helper()
	flags := append([]string{usageSourceCutoff, "LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, extra...)
	out, err := c.run(t, root, service, flags, append([]string{"build", "-v"}, targets...)...)
	if err != nil {
		t.Fatalf("lake build %v: %v\n%s", targets, err, out)
	}
	return out
}

func usageSourceCalls(calls []nativeRouteCall) []nativeRouteCall {
	var out []nativeRouteCall
	for _, call := range calls {
		if args := call.command.GetArguments(); len(args) > 1 && args[1] == "tools/lean_messages.py" {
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
		out := usageSourceBuild(t, c, root, true, []string{"LAKE_CACHE_DIR=" + t.TempDir()}, "+Reader")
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
		// The declared need P/A.lean is below Reader's srcDir ("."), so it is also staged at src/P/A.lean, where a
		// module that finds it from its own file name looks.
		requireUsageSourceNode(t, c, consumer, "src/P/A.lean", a, false)
		if strings.Contains(consumer.command.String(), root) {
			t.Fatal("declaring an import source leaked checkout-specific paths")
		}
		nativeRouteInput(t, c, consumer, "lib/usagesources/P/A.olean", producer.output(t, "lib/usagesources/P/A.olean"))
		if len(nativeMigrationPack(t, filepath.Join(root, ".lake/build/lib/lean/Reader.usepack"))["k"]) == 0 {
			t.Fatal("the clean, captured reader source did not yield a usage key")
		}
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
	usageSourceBuild(t, c, root, true, nil, "+P.A")
	if got := usageSourceCalls(calls()); len(got) != 1 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") {
		t.Fatal("valid source control did not reach the remote compiler")
	}
	before := len(calls())
	out, err := c.run(t, root, true, []string{usageSourceCutoff, "LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+P.B")
	nativeRouteExit(t, out, err, 1)
	if !strings.Contains(out, "containing non UTF-8 data") || !strings.Contains(out, "build failed") {
		t.Fatalf("invalid UTF-8 did not produce the source diagnostic:\n%s", out)
	}
	if got := usageSourceCalls(calls()[before:]); len(got) != 0 {
		t.Fatalf("invalid source reached Execute: %v", got)
	}
	for _, ext := range []string{"olean", "trace", "usepack", "usekey"} {
		integrityAbsent(t, archivePromotionOutput(root, "B", ext))
	}
}

func TestServiceSourceRaceDoesNotPublishUsageKey(t *testing.T) {
	for _, arm := range []string{"after-snapshot", "before-snapshot", "cutoff-off"} {
		t.Run(arm, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const a = "def a : Nat := 1\n"
			const b = "import P.A\ndef b := a + 1\n#eval IO.println \"original source marker\"\n"
			const replacement = "import P.A\ndef b := a + 2\n#eval IO.println \"replacement source marker\"\n"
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
			armed, restored := new(atomic.Bool), new(atomic.Bool)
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
				if arm == "before-snapshot" && armed.Load() && moduleAction(cmd.GetArguments(), "src/P/A.lean") {
					if err := rewrite(replacement); err != nil {
						return nil, err
					}
				}
				if !moduleAction(cmd.GetArguments(), "src/P/B.lean") || !armed.CompareAndSwap(true, false) {
					return worker(req)
				}
				if arm != "before-snapshot" {
					if err := rewrite(replacement); err != nil {
						return nil, err
					}
				}
				result, runErr := worker(req)
				if err := rewrite(b); err != nil {
					return nil, err
				}
				restored.Store(true)
				return result, runErr
			}
			calls := observeNativeRoute(c, nil)
			flags := []string(nil)
			if arm == "cutoff-off" {
				flags = []string{"LAKE_USAGE_CUTOFF=0"}
			}
			out := usageSourceBuild(t, c, root, true, flags, "+P.B")
			wantText, marker := b, "original source marker"
			if arm == "before-snapshot" {
				wantText, marker = replacement, "replacement source marker"
			}
			if !restored.Load() || !strings.Contains(out, marker) {
				t.Fatalf("did not exercise the expected source snapshot:\n%s", out)
			}
			integrityEqual(t, path, []byte(b))
			after, err := os.Stat(path)
			integrityOK(t, err)
			if !os.SameFile(before, after) || !before.ModTime().Equal(after.ModTime()) {
				t.Fatal("the source was not restored to the same inode and mtime")
			}
			call := nativeRouteAction(t, usageSourceCalls(calls()), "src/P/B.lean")
			requireUsageSourceNode(t, c, call, "src/P/B.lean", wantText, false)
			stem := filepath.Join(root, ".lake/build/lib/lean/P/B")
			integrityAbsent(t, stem+".usekey")
			if arm == "cutoff-off" {
				integrityAbsent(t, stem+".usepack")
				reference := writeCacheTestTree(t, "usagesourcerace", files)
				usageSourceBuild(t, c, reference, false, append(flags, "LAKE_CACHE_DIR="+t.TempDir()), "+P.B")
				for _, rel := range []string{"lib/lean/P/A.olean", "lib/lean/P/A.ilean", "ir/P/A.c",
					"lib/lean/P/B.olean", "lib/lean/P/B.ilean", "ir/P/B.c"} {
					integrityEqual(t, filepath.Join(root, ".lake/build", rel), integrityRead(t, filepath.Join(reference, ".lake/build", rel)))
				}
				return
			}
			if pack := nativeMigrationPack(t, stem+".usepack"); pack["k"] != nil {
				t.Fatal("the raced source acquired a reusable usage key")
			}
			if arm == "before-snapshot" {
				integrityAbsent(t, stem+".trace")
				a := readUsageSourceTrace(t, filepath.Join(root, ".lake/build/lib/lean/P/A"))
				mappings := snapshotFiles(t, filepath.Join(c.cache, "outputs"))
				wantMapping := filepath.Join(c.cache, "outputs", "usagesourcerace", a.DepHash+".json")
				if _, ok := mappings[wantMapping]; !ok || len(mappings) != 1 {
					t.Errorf("expected only the unchanged producer's mapping %s, got %v", wantMapping, mappings)
				}
				index := snapshotFiles(t, filepath.Join(c.cache, "usage-index"))
				var entries int
				for f := range index {
					if filepath.Ext(f) != ".json" {
						continue
					}
					entries++
					if filepath.Base(filepath.Dir(f)) != a.LocalHash {
						t.Errorf("raced module wrote a usage-index entry: %s", f)
					}
				}
				if entries != 1 {
					t.Errorf("expected one usage-index entry for the unchanged producer, got %d", entries)
				}
			}
			files["P/A.lean"] += "def unused : Nat := 0\n"
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), files["P/A.lean"], 0644)
			start := len(calls())
			usageSourceBuild(t, c, root, true, flags, "+P.B")
			got := usageSourceCalls(calls()[start:])
			if len(got) != 2 {
				t.Fatalf("unused dependency edit must rebuild both modules after the race, got %d", len(got))
			}
			nativeRouteAction(t, got, "src/P/B.lean")
			reference := writeCacheTestTree(t, "usagesourcerace", files)
			usageSourceBuild(t, c, reference, false, []string{"LAKE_CACHE_DIR=" + t.TempDir()}, "+P.B")
			integrityEqual(t, stem+".olean", integrityRead(t, archivePromotionOutput(reference, "B", "olean")))
		})
	}
}

func TestServiceInvalidCapturedSourceRetriesWithoutUsagePublication(t *testing.T) {
	c := startCachePolicyCase(t)
	var refused atomic.Bool
	calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
		if moduleAction(cmd.GetArguments(), "src/P/B.lean") && refused.CompareAndSwap(false, true) {
			return sessionReply(codes.InvalidArgument, "fixture refused the first source request")
		}
		return nil
	})
	root := writeCacheTestTree(t, "usagesourceretry", map[string]string{
		"P/A.lean": "def a : Nat := 1\n", "P/B.lean": "import P.A\ndef b := a\n",
	})
	export := filepath.Join(t.TempDir(), "outputs.jsonl")
	out := usageSourceBuild(t, c, root, true, nil, "+P.B", "-o", export)
	got := usageSourceCalls(calls())
	if len(got) != 3 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") ||
		!moduleAction(got[1].command.GetArguments(), "src/P/B.lean") || got[1].id != got[2].id ||
		got[1].reply.GetStatus().GetCode() != int32(codes.InvalidArgument) {
		t.Fatalf("want one producer and one retry of the refused action, got %v\n%s", got, out)
	}
	got[2].output(t, "lib/usagesourceretry/P/B.olean")
	stem := filepath.Join(root, ".lake/build/lib/lean/P/B")
	integrityAbsent(t, stem+".trace")
	integrityAbsent(t, stem+".usekey")
	if pack := nativeMigrationPack(t, stem+".usepack"); pack["k"] != nil {
		t.Fatal("the by-path retry acquired a reusable usage key")
	}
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
				t.Fatalf("the untraced retry was exported: %s", data)
			}
		}
		if len(rows) > 2 {
			t.Fatalf("duplicate producer exports: %s", data)
		}
	}
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def a : Nat := 1\ndef unused := 0\n", 0644)
	start := len(calls())
	usageSourceBuild(t, c, root, true, nil, "+P.B")
	if rebuilt := usageSourceCalls(calls()[start:]); len(rebuilt) != 2 {
		t.Fatalf("unused edit after the retry must rebuild both modules, got %d", len(rebuilt))
	}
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

func usageSourcePack(t *testing.T, stem string, trace usageSourceTrace) map[string][]byte {
	t.Helper()
	for _, ext := range []string{"usage", "resolved", "usekey"} {
		integrityAbsent(t, stem+"."+ext)
	}
	parts := nativeMigrationPack(t, stem+".usepack")
	var key struct{ Input, Local string }
	integrityOK(t, json.Unmarshal(parts["k"], &key))
	if key.Input != trace.DepHash || key.Local != trace.LocalHash {
		t.Fatalf("%s key binds %+v, want input=%s local=%s", stem, key, trace.DepHash, trace.LocalHash)
	}
	var fields map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(parts["k"], &fields))
	for _, name := range []string{"version", "usage", "local", "olean", "modsys", "closure", "extra", "importer", "input"} {
		if len(fields[name]) == 0 {
			t.Errorf("%s usage key missing %s", stem, name)
		}
	}
	return parts
}

func requireUsageSourceAction(t *testing.T, c *cachePolicyCase, call nativeRouteCall, pkg, module, source string, trace usageSourceTrace) {
	t.Helper()
	lib := "lib/" + pkg + "/" + module
	ir := "ir/" + pkg + "/" + module
	command := call.command
	args, outputs := command.GetArguments(), command.GetOutputPaths()
	if !slices.Contains(args, "--usage="+lib+".usage") || !slices.Contains(args, "-c") ||
		!slices.Contains(outputs, lib+".usage") || !slices.Contains(outputs, lib+".resolved") ||
		slices.Contains(outputs, lib+".olean.private") {
		t.Errorf("%s is not an ordinary Lean action with usage record outputs: %v", module, command)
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
		if ext == "messages" || ext == "digests.json" || path == "reads.json" {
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

func requireUsageSourceCache(t *testing.T, cache, pkg, stem string, trace usageSourceTrace, indexed bool) {
	t.Helper()
	type entry struct {
		Data   map[string]json.RawMessage
		Remote nativeMigrationRecord
	}
	read := func(file string) entry {
		var got entry
		integrityOK(t, json.Unmarshal(integrityRead(t, file), &got))
		if got.Remote.Action != trace.Remote.Action || !maps.Equal(got.Remote.Outputs, trace.Remote.Outputs) {
			t.Errorf("%s does not describe the trace's service record", file)
		}
		return got
	}
	mapping := read(filepath.Join(cache, "outputs", pkg, trace.DepHash+".json"))
	var pack string
	integrityOK(t, json.Unmarshal(mapping.Data["p"], &pack))
	if filepath.Base(pack) != pack || filepath.Ext(pack) != ".usepack" {
		t.Fatalf("%s has an invalid packed artifact name: %q", stem, pack)
	}
	integrityEqual(t, stem+".usepack", integrityRead(t, filepath.Join(cache, "artifacts", pack)))
	for _, loose := range []string{"u", "v", "k"} {
		if mapping.Data[loose] != nil || trace.Outputs[loose] != nil {
			t.Errorf("%s still describes a loose usage output %s", stem, loose)
		}
	}
	for k, want := range trace.Outputs {
		if k != "l" && !bytes.Equal(want, mapping.Data[k]) {
			t.Errorf("%s cache description for %s differs from the trace", stem, k)
		}
	}
	files, err := filepath.Glob(filepath.Join(cache, "usage-index", pkg, trace.LocalHash, "*.json"))
	integrityOK(t, err)
	matches := 0
	for _, file := range files {
		var item entry
		integrityOK(t, json.Unmarshal(integrityRead(t, file), &item))
		if !bytes.Equal(item.Data["p"], mapping.Data["p"]) {
			continue
		}
		matches++
		if item.Remote.Action != trace.Remote.Action || !maps.Equal(item.Remote.Outputs, trace.Remote.Outputs) {
			t.Errorf("%s index refers to the wrong service result", file)
		}
		want := maps.Clone(mapping.Data)
		delete(want, "l")
		if !maps.EqualFunc(item.Data, want, func(a, b json.RawMessage) bool { return bytes.Equal(a, b) }) {
			t.Errorf("%s index does not match the current mapping", file)
		}
	}
	if indexed && matches != 1 || !indexed && len(files) != 0 {
		t.Errorf("%s: want index=%t, found %d matching entries among %d", stem, indexed, matches, len(files))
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
	nativeRouteWrite(t, cc.path, "#!/bin/sh\nexec env -i PATH=\"$PATH\" /usr/bin/cc \"$@\"\n", 0755)
	remoteLog := filepath.Join(t.TempDir(), "cold.jsonl")
	localCache := t.TempDir()
	flags := []string{usageSourceCutoff, "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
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
		serviceParts, localParts := usageSourcePack(t, serviceStem, serviceTrace), usageSourcePack(t, localStem, localTrace)
		call := nativeRouteAction(t, actions, "src/"+mod+".lean")
		requireUsageSourceAction(t, c, call, pkg, mod, string(integrityRead(t, filepath.Join(root, mod+".lean"))), serviceTrace)
		for tag, ext := range map[string]string{"u": "usage", "v": "resolved"} {
			if digest.NewFromBlob(serviceParts[tag]).String() != serviceTrace.Remote.Outputs[ext].Digest {
				t.Errorf("%s pack part %s does not match the service output", mod, tag)
			}
		}
		if rows[mod].Result != "executed" || serviceTrace.Remote.Action != call.id.String() || localTrace.Remote.Action != "" {
			t.Errorf("unexpected %s service or ordinary provenance", mod)
		}
		for _, tag := range []string{"u", "v", "k"} {
			if !bytes.Equal(serviceParts[tag], localParts[tag]) {
				t.Errorf("%s pack part %s differs between service and ordinary compilation", mod, tag)
			}
		}
		integrityEqual(t, serviceStem+".olean", integrityRead(t, localStem+".olean"))
		requireUsageSourceCache(t, c.cache, pkg, serviceStem, serviceTrace, mod != "P")
		requireUsageSourceCache(t, localCache, pkg, localStem, localTrace, mod != "P")
	}
	for _, edit := range []struct {
		body string
		want []string
	}{
		{"def u : Nat := 2\n", []string{"U", "P", "Importer"}},
		{"def u : Nat := 2\ndef unused : Nat := 0\n", []string{"U", "P"}},
	} {
		start := len(calls())
		nativeRouteWrite(t, filepath.Join(root, "U.lean"), edit.body, 0644)
		nativeRouteOK(t, c, root, cc, true, flags, "build", "+Importer")
		got := usageSourceCalls(calls()[start:])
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
	withR25PromotionSeedOption(t, root, func() {
		usageSourceBuild(t, c, root, false, nil, "+P.I")
	})
	oldTrace := readUsageSourceTrace(t, stem(root, "I"))
	usageSourcePack(t, stem(root, "I"), oldTrace)
	oldA, oldI := integrityRead(t, stem(root, "A")+".olean"), integrityRead(t, stem(root, "I")+".olean")
	if len(calls()) != 0 || oldTrace.Remote.Action != "" {
		t.Fatal("ordinary seed did not precede the service build")
	}
	usageSourceBuild(t, c, root, true, nil, "+P.M")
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
	usageSourceBuild(t, c, reference, false, []string{"LAKE_CACHE_DIR=" + t.TempDir()}, "+P.M")
	for _, mod := range []string{"A", "I", "M"} {
		wire := nativeRouteAction(t, got, "src/P/"+mod+".lean")
		file := stem(root, mod)
		trace := readUsageSourceTrace(t, file)
		requireUsageSourceAction(t, c, wire, "usagesourceretrace", "P/"+mod, files["P/"+mod+".lean"], trace)
		requireUsageSourceCache(t, c.cache, "usagesourceretrace", file, trace, true)
		current := usageSourcePack(t, file, trace)
		for tag, ext := range map[string]string{"u": "usage", "v": "resolved"} {
			if digest.NewFromBlob(current[tag]).String() != trace.Remote.Outputs[ext].Digest {
				t.Errorf("%s pack part %s does not match its service output", mod, tag)
			}
		}
		ref := stem(reference, mod)
		expected := usageSourcePack(t, ref, readUsageSourceTrace(t, ref))
		for _, tag := range []string{"u", "v", "k"} {
			if !bytes.Equal(current[tag], expected[tag]) {
				t.Errorf("%s pack part %s differs from a clean ordinary build", mod, tag)
			}
		}
		integrityEqual(t, file+".olean", integrityRead(t, ref+".olean"))
	}
}

func TestServiceImporterUsesOnlyAStillValidProof(t *testing.T) {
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
			flags := []string{usageSourceCutoff, "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_FALLBACK=fail"}
			usageSourceBuild(t, c, root, true, flags, "+P.B")
			initial := usageSourceCalls(calls())
			original := nativeRouteAction(t, initial, "src/P/B.lean")
			start := len(calls())
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), tc.edit, 0644)
			out, err := c.run(t, root, true, flags, "build", "+P.M")
			got := usageSourceCalls(calls()[start:])
			const aPath = "lib/usagesourcekeep/P/A.olean"
			afterA := nativeRouteAction(t, got, "src/P/A.lean").output(t, aPath)
			if afterA == nativeRouteAction(t, initial, "src/P/A.lean").output(t, aPath) {
				t.Fatal("mutation did not change A's compiled bytes")
			}
			if len(got) != 2 {
				t.Fatalf("want A and exactly one of B or M rebuilt, got %d: %v\n%s", len(got), err, out)
			}
			if tc.fail {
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
			const bPath = "lib/usagesourcekeep/P/B.olean"
			m := nativeRouteAction(t, got, "src/P/M.lean")
			nativeRouteInput(t, c, m, bPath, original.output(t, bPath))
			nativeRouteInput(t, c, m, aPath, afterA)
		})
	}
}
