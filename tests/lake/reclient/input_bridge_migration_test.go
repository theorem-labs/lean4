package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"io/fs"
	"maps"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync/atomic"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
	"google.golang.org/protobuf/proto"
)

const (
	inputBridgeTac     = "src/Nat0/Tac.lean"
	inputBridgeUse     = "src/Nat0/Use.lean"
	inputBridgePackage = "inputBridge"
	inputBridgeA       = "lib/" + inputBridgePackage + "/P/A.olean"
)

var inputBridgeNoCache = []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}

func inputBridgeModuleCalls(calls []nativeRouteCall) []nativeRouteCall {
	var build []nativeRouteCall
	for _, call := range calls {
		if !anyProbe(call.command) {
			build = append(build, call)
		}
	}
	return build
}

func inputBridgeTree(t *testing.T) string {
	t.Helper()
	return writeCacheTestTree(t, inputBridgePackage, map[string]string{
		"P/A.lean": "def a : Nat := 9385\n",
		"P/B.lean": "import P.A\nexample : a = 9385 := rfl\ndef b := a\n",
		"P/C.lean": "import P.A\nexample : a = 9385 := rfl\ndef c := a + 1\n",
	})
}

func inputBridgeTrace(t *testing.T, trace string) map[string]json.RawMessage {
	t.Helper()
	var record map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(integrityRead(t, trace), &record))
	return record
}

func inputBridgeChangeB(t *testing.T, root string) {
	t.Helper()
	p := filepath.Join(root, "P/B.lean")
	integrityOK(t, os.WriteFile(p, append(integrityRead(t, p), []byte("def later := b + 1\n")...), 0644))
}

func inputBridgeRecord(t *testing.T, row nativeRouteRow, call nativeRouteCall, key digest.Digest) {
	t.Helper()
	if row.Action == nil || *row.Action != call.id.String() || row.Outputs["olean"] != key.String() {
		t.Fatalf("want service Action %s and .olean %s, got %+v", call.id, key, row)
	}
}

func inputBridgeReplay(t *testing.T, c *cachePolicyCase, calls func() []nativeRouteCall, root string, env []string, want map[string]nativeRouteRow, targets ...string) {
	t.Helper()
	for _, flags := range [][]string{{"--no-build"}, nil} {
		before := len(calls())
		log := filepath.Join(t.TempDir(), "replay.jsonl")
		integrityBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), append(slices.Clone(flags), targets...)...)
		for _, call := range calls()[before:] {
			if len(flags) != 0 || !anyProbe(call.command) {
				t.Errorf("settled build %v unexpectedly sent %v", flags, call.command)
			}
		}
		rows := nativeRouteLog(t, log)
		for mod, original := range want {
			row := rows[mod]
			if (row.Result != "stamp" && row.Result != "local-cache") || row.Action == nil || original.Action == nil ||
				*row.Action != *original.Action || row.Outputs["olean"] != original.Outputs["olean"] || row.Outputs["olean"] == "" {
				t.Errorf("%s replay lost the selected service record: got %+v, want %+v", mod, row, original)
			}
		}
	}
}

func TestNativeServiceInputDigestsAreCheckoutIndependent(t *testing.T) {
	// Each checkout must send every request, to compare their inputs: no module may be kept from the other's entries
	t.Setenv("LAKE_USAGE_KEEP", "off")
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	var baseline []nativeRouteCall
	for _, debug := range []string{"-g", "-g0"} {
		root, cc := nativeRouteTree(t, ""), newNativeRouteCC(t, true)
		script := strings.ReplaceAll(string(integrityRead(t, cc.script())), "cc -g ", "cc "+debug+" ")
		nativeRouteWrite(t, cc.script(), script, 0755)
		start := len(calls())
		nativeRouteOK(t, c, root, cc, true, inputBridgeNoCache, "build", "Use2", "Nat0:shared")
		got := inputBridgeModuleCalls(calls()[start:])
		if len(got) != 4+len(nativeRouteOutputs) || cc.calls(t) != "" {
			t.Fatalf("%s: expected four module and six native service actions, no local C calls; got %d requests and %q", debug, len(got), cc.calls(t))
		}
		for _, arg := range []string{inputBridgeTac, inputBridgeUse, "src/Nat0.lean", "src/Use2.lean"} {
			module := nativeRouteAction(t, got, arg)
			if status := module.reply.GetStatus().GetCode(); status != 0 || module.reply.GetResult().GetExitCode() != 0 {
				t.Fatalf("%s did not compile: %v", arg, module.reply)
			}
			if baseline != nil && module.id != nativeRouteAction(t, baseline, arg).id {
				t.Errorf("%s changed Action with checkout and local compiler", arg)
			}
		}
		for _, output := range nativeRouteOutputs {
			link := nativeRouteAction(t, got, output.wire)
			if baseline != nil && link.id != nativeRouteAction(t, baseline, output.wire).id {
				t.Errorf("%s changed Action with checkout and local compiler", output.target)
			}
		}
		plugin := nativeRouteOutputs[3].wire
		callee := nativeRouteAction(t, got, inputBridgeUse)
		key := nativeRouteAction(t, got, plugin).output(t, plugin)
		integrityOK(t, inputBridgeMatchPlugin(inputBridgeFileNode(t, c, callee, plugin), key))
		importer := nativeRouteAction(t, got, "src/Use2.lean")
		library := nativeRouteAction(t, got, nativeRouteLibrary).output(t, nativeRouteLibrary)
		nativeRouteCheckImportedLibrary(t, c, importer, library)
		integrityOK(t, inputBridgeMatchPlugin(inputBridgeFileNode(t, c, importer, nativeRouteLibrary), library))
		baseline = got
	}
}

func TestRestoredNativeInputModeDoesNotChangeImporterAction(t *testing.T) {
	for _, executable := range []bool{false, true} {
		t.Run(fmt.Sprintf("producer-executable=%t", executable), func(t *testing.T) {
			c := startCachePolicyCase(t)
			plugin := nativeRouteOutputs[3]
			type emittedPlugin struct {
				key    digest.Digest
				reads  int
				writes int64
			}
			var emitted atomic.Pointer[emittedPlugin]
			worker, scratch := c.fake.handler, t.TempDir()
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, command := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				if !slices.Contains(command.GetOutputPaths(), plugin.wire) {
					return worker(req)
				}
				args := command.GetArguments()
				if len(args) < 2 || args[0] != "/usr/bin/cc" || args[1] != "-shared" {
					return nil, fmt.Errorf("expected a real linker action for %s, got %q", plugin.wire, args)
				}
				result, err := c.fake.runCompilerWithOutputHook(t.Context(), scratch, c.lean, req, func(name, file string) error {
					if name != plugin.wire {
						return nil
					}
					info, err := os.Stat(file)
					if err != nil {
						return err
					}
					mode := info.Mode().Perm()
					if executable {
						if mode&0111 == 0 {
							return fmt.Errorf("the real linker made %s with non-executable mode %o", name, mode)
						}
						return nil
					}
					return os.Chmod(file, mode&^0111)
				}, c.workerEnv...)
				if err != nil {
					return nil, err
				}
				for _, out := range result.GetResult().GetOutputFiles() {
					if out.GetPath() == plugin.wire {
						key := digest.NewFromProtoUnvalidated(out.GetDigest())
						emitted.Store(&emittedPlugin{key, c.fake.CAS.BlobReads(key), int64(c.fake.CAS.BlobWrites(key))})
					}
				}
				return result, nil
			}
			launches := r25WatchNativeLinkInputs(t, c, "Nat0.Use")
			calls := observeNativeRoute(c, nil)
			seed, root := nativeRouteTree(t, ""), nativeRouteTree(t, "")
			cc := newNativeRouteCC(t, false)
			env := []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_LAZY=1"}
			seedLib := filepath.Join(seed, nativeRouteBuildDir, plugin.checkout)
			integrityAbsent(t, seedLib)
			nativeRouteOK(t, c, seed, cc, true, env, "build", "+Nat0.Use")
			integrityAbsent(t, seedLib)
			first := calls()
			original := nativeRouteAction(t, first, inputBridgeUse)
			producer := nativeRouteAction(t, first, plugin.wire)
			key := producer.output(t, plugin.wire)
			original.output(t, "lib/native/Nat0/Use.olean")
			start := emitted.Load()
			if start == nil || start.key != key {
				t.Fatalf("cold importer did not run with the actual linked plugin %s", key)
			}
			if c.fake.CAS.BlobReads(key) != start.reads || int64(c.fake.CAS.BlobWrites(key)) != start.writes {
				t.Fatalf("cold importer transferred its held plugin %s", key)
			}
			sent := false
			for _, out := range producer.reply.GetResult().GetOutputFiles() {
				if out.GetPath() == plugin.wire {
					sent = out.GetIsExecutable() == executable
				}
			}
			if !sent {
				t.Fatalf("worker did not send %s with executable=%t", plugin.wire, executable)
			}
			traceFile := filepath.Join(seed, nativeRouteBuildDir, plugin.checkout+".trace")
			var saved nativeMigrationTrace
			integrityOK(t, json.Unmarshal(integrityRead(t, traceFile), &saved))
			remote, ok := saved.Remote.Outputs["so"]
			if !ok || remote.Executable != executable || remote.Digest != key.String() {
				t.Fatalf("Lake did not record the worker's output bit and digest: %+v", remote)
			}
			c.cache = t.TempDir()
			eager := []string{"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=0"}
			nativeRouteOK(t, c, root, cc, true, eager, "build", "+Nat0.Tac:dynlib")
			if got := inputBridgeModuleCalls(calls()[len(first):]); len(got) != 0 {
				t.Fatalf("fresh checkout did not restore the producer and its native outputs: %v", got)
			}
			lib := filepath.Join(root, nativeRouteBuildDir, plugin.checkout)
			data := integrityRead(t, lib)
			if digest.NewFromBlob(data) != key {
				t.Fatal("restored native input differs from its producer")
			}
			archivePromotionReplace(t, lib, data)
			mode := os.FileMode(0755)
			if executable {
				mode = 0644
			}
			integrityOK(t, os.Chmod(lib, mode))
			if got := integrityStat(t, lib).Mode().Perm(); got != mode {
				t.Fatalf("native input mode control did not set %s to %o; got %o", lib, mode, got)
			}
			reads, writes := c.fake.CAS.BlobReads(key), c.fake.CAS.BlobWrites(key)
			before := len(calls())
			out := nativeRouteOK(t, c, root, cc, true, env, "build", "-v", "+Nat0.Use")
			requests := inputBridgeModuleCalls(calls()[before:])
			got := nativeRouteAction(t, requests, inputBridgeUse)
			if len(requests) > 2 {
				t.Fatalf("expected the importer and at most one output verification, got %d actions:\n%s", len(requests), out)
			}
			for _, call := range requests {
				if call.id == got.id {
					continue
				}
				// The post-compile hash may read the new importer outputs, never the linked input.
				paths := []string{"lib/native/Nat0/Use.olean", "lib/native/Nat0/Use.ilean", "ir/native/Nat0/Use.c"}
				for _, output := range got.reply.GetResult().GetOutputFiles() {
					if output.GetPath() == "ir/native/Nat0/Use.bc" {
						paths = append(paths, output.GetPath())
					}
				}
				args := call.command.GetArguments()
				if len(args) < 3 || !slices.Equal(args[1:3], []string{"--run", "lakehash.lean"}) ||
					!slices.Equal(args[3:], paths) || len(call.command.GetOutputPaths()) != 0 ||
					call.reply.GetStatus().GetCode() != 0 || call.reply.GetResult() == nil || call.reply.GetResult().GetExitCode() != 0 {
					t.Fatalf("unexpected worker action %s outputs=%q arguments=%q:\n%s", call.id,
						call.command.GetOutputPaths(), args, out)
				}
				for _, path := range paths {
					nativeRouteInput(t, c, call, path, got.output(t, path))
				}
			}
			got.output(t, "lib/native/Nat0/Use.olean")
			for _, call := range []nativeRouteCall{original, got} {
				node := inputBridgeFileNode(t, c, call, plugin.wire)
				integrityOK(t, inputBridgeMatchPlugin(node, key))
				planted := proto.CloneOf(node)
				planted.IsExecutable = true
				if err := inputBridgeMatchPlugin(planted, key); err == nil {
					t.Fatalf("the FileNode matcher accepted an executable copy of %s in %s", plugin.wire, call.id)
				}
			}
			for _, log := range launches() {
				path := got.command.GetWorkingDirectory() + "/" + plugin.wire
				physical := strings.Fields(string(integrityRead(t, strings.TrimSuffix(log, ".virtual")+".physical")))
				virtual := strings.Fields(string(integrityRead(t, log)))
				hasDigest := slices.ContainsFunc(virtual, func(entry string) bool {
					base := "path=" + path + ",digest=" + key.String()
					return entry == base || strings.HasPrefix(entry, base+",")
				})
				if slices.Contains(physical, path) || !hasDigest {
					t.Fatalf("%s staged with the wrong mode: physical=%v virtual=%v", path, physical, virtual)
				}
			}
			if n := len(launches()); n != 2 {
				t.Fatalf("expected two recorded importer launches, got %d", n)
			}
			if got.id != original.id || cc.calls(t) != "" {
				t.Fatalf("changing only the checkout mode changed the importer or used a local compiler: %s vs %s", original.id, got.id)
			}
			if c.fake.CAS.BlobReads(key) != reads || c.fake.CAS.BlobWrites(key) != writes {
				t.Fatalf("virtual input transferred %s", key)
			}
		})
	}
}

func inputBridgeMatchPlugin(node *repb.FileNode, key digest.Digest) error {
	if got := digest.NewFromProtoUnvalidated(node.GetDigest()); got != key || node.GetIsExecutable() {
		return fmt.Errorf("native input %s has digest %s and executable=%t, want %s and executable=false",
			node.GetName(), got, node.GetIsExecutable(), key)
	}
	return nil
}

func inputBridgeFileNode(t *testing.T, c *cachePolicyCase, call nativeRouteCall, path string) *repb.FileNode {
	t.Helper()
	wire := filepath.Join(call.command.GetWorkingDirectory(), path)
	parts := strings.Split(wire, "/")
	key := call.action.GetInputRootDigest()
	for _, dir := range parts[:len(parts)-1] {
		tree := new(repb.Directory)
		integrityOK(t, c.fake.object(key, tree))
		if i := slices.IndexFunc(tree.GetDirectories(), func(d *repb.DirectoryNode) bool { return d.GetName() == dir }); i >= 0 {
			key = tree.GetDirectories()[i].GetDigest()
		} else {
			t.Fatalf("Action %s has no directory %q for %s", call.id, dir, wire)
		}
	}
	tree := new(repb.Directory)
	integrityOK(t, c.fake.object(key, tree))
	for _, file := range tree.GetFiles() {
		if file.GetName() == filepath.Base(wire) {
			return file
		}
	}
	t.Fatalf("Action %s has no file %s", call.id, wire)
	return nil
}

func TestMissingNativeInputReplaysLinkPastServiceCache(t *testing.T) {
	c := startCachePolicyCase(t)
	plugin := nativeRouteOutputs[3]
	var replayed atomic.Bool
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		out, err := worker(req)
		if c.fake.CAS.missing.Load() != nil {
			for _, output := range out.GetResult().GetOutputFiles() {
				if output.GetPath() == plugin.wire {
					replayed.Store(req.GetSkipCacheLookup())
					c.fake.CAS.missing.Store(nil)
				}
			}
		}
		return out, err
	}
	calls := observeNativeRoute(c, nil)
	root, cc := nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	nativeRouteOK(t, c, root, cc, true, nil, "build", "+Nat0.Tac:dynlib")
	first := calls()
	original := nativeRouteAction(t, first, plugin.wire)
	key := original.output(t, plugin.wire)
	if c.fake.cache.Get(original.id) == nil {
		t.Fatal("link replay control needs a service-side cached result")
	}
	c.fake.CAS.missing.Store(&key)
	nativeRouteOK(t, c, root, cc, true, nil, "build", "+Nat0.Use")
	got := inputBridgeModuleCalls(calls()[len(first):])
	if len(got) != 2 || !replayed.Load() || got[0].id != original.id || cc.calls(t) != "" {
		t.Fatalf("want uncached link replay followed by one importer, no local compiler: %v", got)
	}
	if replayKey := got[0].output(t, plugin.wire); replayKey != key {
		t.Fatalf("link replay made %s, want the original %s", replayKey, key)
	}
	consumer := nativeRouteAction(t, got[1:], inputBridgeUse)
	integrityOK(t, inputBridgeMatchPlugin(inputBridgeFileNode(t, c, consumer, plugin.wire), key))
}

func TestNativeInputsAreNotLocallyBuiltWhileServiceIsUnavailable(t *testing.T) {
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root, cc := nativeRouteTree(t, ""), newNativeRouteCC(t, false)
			var probes atomic.Int32
			var recovered atomic.Bool
			calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
				if nativeRouteProbe(cmd) && probes.Add(1) == 1 {
					return sessionReply(codes.NotFound, "fixture worker initially unavailable")
				}
				if nativeRouteProbe(cmd) && policy == "fail" && !recovered.Load() {
					return sessionReply(codes.NotFound, "fixture worker initially unavailable")
				}
				return nil
			})
			log := filepath.Join(t.TempDir(), "native.jsonl")
			out, err := nativeRouteRun(t, c, root, cc, true, policy, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+Nat0.Use")
			if policy == "fail" {
				nativeRouteExit(t, out, err, 75)
				if len(inputBridgeModuleCalls(calls())) != 0 || cc.calls(t) != "" {
					t.Fatalf("failed worker admission ran a compile or link:\n%s", out)
				}
				rows := nativeRouteLog(t, log)
				if row := rows["Nat0.Tac"]; row.Result != "error" || row.Code != "UNAVAILABLE" {
					t.Fatalf("native producer did not report an unavailable worker: %+v\n%s", row, out)
				}
				for target, row := range rows {
					if row.Kind == "c" || row.Kind == "shared" {
						t.Errorf("failed worker admission logged native action %s: %+v", target, row)
					}
				}
				for _, artifact := range []nativeRouteOutput{nativeRouteOutputs[0], nativeRouteOutputs[3]} {
					integrityAbsent(t, filepath.Join(root, nativeRouteBuildDir, artifact.checkout))
				}
				recovered.Store(true)
				out = nativeRouteOK(t, c, root, cc, true, nil, "build", "+Nat0.Use")
			} else if err != nil || probes.Load() < 2 {
				t.Fatalf("wait did not recover its worker: %v\n%s", err, out)
			}
			got := inputBridgeModuleCalls(calls())
			if len(got) != 4 || cc.calls(t) != "" {
				t.Fatalf("expected service-only producer, C compile, link and importer: %v\n%s", got, out)
			}
			plugin := nativeRouteOutputs[3].wire
			nativeRouteInput(t, c, nativeRouteAction(t, got, inputBridgeUse), plugin, nativeRouteAction(t, got, plugin).output(t, plugin))
		})
	}
}

func TestServicePromotesOrdinaryModuleBeforeSendingImporter(t *testing.T) {
	for _, tc := range []struct {
		name, policy string
		unavailable  bool
	}{
		{name: "fail", policy: "fail"},
		{name: "wait", policy: "wait"},
		{name: "outage-then-available", policy: "fail", unavailable: true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			usageSetControl(t, c.cache, false, 1)
			root := inputBridgeTree(t)
			calls := observeNativeRoute(c, nil)
			seed := "+P.A"
			if tc.policy == "wait" || tc.unavailable {
				seed = "+P.B"
			}
			if tc.unavailable {
				c.probeUnavailable.Store(true)
				before := len(calls())
				out, err := runSessionBuild(t, c, root, t.TempDir(), tc.policy, nil, seed)
				nativeRouteExit(t, out, err, 75)
				if len(inputBridgeModuleCalls(calls()[before:])) != 0 {
					t.Fatal("the failed probe allowed a module action")
				}
				for _, mod := range []string{"P.A", "P.B"} {
					integrityAbsent(t, usagePortStem(root, mod)+".trace")
					integrityAbsent(t, usagePortStem(root, mod)+".olean")
				}
				c.probeUnavailable.Store(false)
			}
			out, err := c.run(t, root, false, nil, "build", seed)
			if err != nil {
				t.Fatalf("ordinary seed: %v\n%s", err, out)
			}
			if len(inputBridgeModuleCalls(calls())) != 0 || archivePromotionRecord(t, root, "A") != "" {
				t.Fatal("ordinary seed already has a service record")
			}
			inputBridgeChangeB(t, root)
			log := filepath.Join(t.TempDir(), "promotion.jsonl")
			env := []string{"LAKE_REMOTE_EXEC_FALLBACK=" + tc.policy, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
			out, err = c.run(t, root, true, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log,
				"LAKE_USAGE_DECISIONS="+decisions), "build", "+P.B")
			if err != nil {
				t.Fatalf("service promotion: %v\n%s", err, out)
			}
			usageRequireDecision(t, decisions, "P.B", "compile", "cutoff-disabled")
			got := inputBridgeModuleCalls(calls())
			if len(got) != 2 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") ||
				!moduleAction(got[1].command.GetArguments(), "src/P/B.lean") {
				t.Fatalf("expected a promotion followed by one importer action, got %v", got)
			}
			key := got[0].output(t, inputBridgeA)
			nativeRouteInput(t, c, got[1], inputBridgeA, key)
			rows := nativeRouteLog(t, log)
			// The ordinary outputs have another key, so A's own job runs it on the service and has the record
			inputBridgeRecord(t, logOutcomeAssert(t, rows, "P.A", "executed", ""), got[0], key)
			inputBridgeRecord(t, rows["P.B"], got[1], got[1].output(t, "lib/"+inputBridgePackage+"/P/B.olean"))
			if record := archivePromotionRecord(t, root, "A"); record != got[0].id.String() {
				t.Fatalf("promotion wrote Action %q to the trace, want %s", record, got[0].id)
			}
			action := got[0].id.String()
			replayA := nativeRouteRow{Action: &action, Outputs: map[string]string{"olean": key.String()}}
			inputBridgeReplay(t, c, calls, root, env, map[string]nativeRouteRow{"P.A": replayA, "P.B": rows["P.B"]}, "+P.B")
		})
	}
}

func TestUnavailablePromotionNeverSendsTheImporter(t *testing.T) {
	c := startCachePolicyCase(t)
	root := inputBridgeTree(t)
	if out, err := c.run(t, root, false, nil, "build", "+P.A"); err != nil {
		t.Fatalf("ordinary seed: %v\n%s", err, out)
	}
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P.A" {
			return sessionReply(codes.Unavailable, "fixture promotion unavailable"), nil
		}
		return nil, nil
	})
	log := filepath.Join(t.TempDir(), "refused.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P.B")
	nativeRouteExit(t, out, err, 75)
	a := traffic.requests("P.A")
	requireSessionLaunches(t, out, "P.A", 2)
	requireSessionLaunches(t, out, "P.B", 0)
	if len(a) < 2 || a[len(a)-1].probes <= a[0].probes || len(traffic.requests("P.B")) != 0 {
		t.Fatalf("want to retry only the promotion after a worker recheck: A=%v B=%v\n%s", a, traffic.requests("P.B"), out)
	}
	for _, request := range a {
		if request.digest != a[0].digest {
			t.Errorf("worker recheck changed the promotion Action: %v", a)
			break
		}
	}
	rows := nativeRouteLog(t, log)
	// A's own job runs it on the service, so the refusal is A's, and B never starts
	logOutcomeAssert(t, rows, "P.A", "error", "UNAVAILABLE")
	logOutcomeAssert(t, rows, "P.B", "import-failed", "")
	if record := archivePromotionRecord(t, root, "A"); record != "" {
		t.Fatalf("a refused compile published the service record %s\n%s", record, out)
	}
	requireSessionOutput(t, root, "P.B", false)
}

// A service build takes nothing that an ordinary build made, in the checkout or in the cache, because its key also holds
// Lake's launcher and the runtime of the workers (task 4.21). It compiles both modules, and then restores its own outputs.
func TestServiceRestoresVerifiedOrdinaryOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	seed, root := inputBridgeTree(t), inputBridgeTree(t)
	calls := observeNativeRoute(c, nil)
	env := []string{"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
	// The seed's store entries, with the key records of its compiles, are required below: a first compile records its
	// questions unless the environment turns that off (`ModulePreSetup.recordsQuestions`)
	usagePortBuild(t, c, seed, false, append(slices.Clone(env), "LAKE_USAGE_FIRST_QUESTIONS=1"), "+P.B")
	if len(inputBridgeModuleCalls(calls())) != 0 {
		t.Fatal("the ordinary cache seed submitted a worker build action")
	}
	type moduleOutput struct {
		trace                usagePortTrace
		olean, keys, contrib []byte
	}
	ordinary, wanted := map[string]moduleOutput{}, map[string]moduleOutput{}
	for _, mod := range []string{"P.A", "P.B"} {
		trace := usagePortTraceAt(t, seed, mod)
		file := filepath.Join(c.cache, "outputs", inputBridgePackage, trace.DepHash+".json")
		mapping := usagePortRead[struct {
			Data        map[string]json.RawMessage
			Remote      *nativeMigrationRecord
			FromArchive bool
		}](t, file)
		if trace.Remote != nil || trace.FromArchive || mapping.Remote != nil ||
			mapping.FromArchive || len(mapping.Data["o"]) == 0 || mapping.Data["l"] != nil {
			t.Fatalf("%s did not seed a non-archive ordinary mapping: trace=%+v mapping=%+v", mod, trace, mapping)
		}
		stem := usagePortStem(seed, mod)
		olean := integrityRead(t, stem+".olean")
		// The mapping names no record of what the compile asked: that is the key record of the compile's store entry
		// (`Module.qkeysFile`), which `usageRequireEntry` finds in the store; the mapping binds the entry's contribution record
		if raw, ok := mapping.Data["qts"]; ok {
			t.Fatalf("%s ordinary mapping names a question record %s", mod, raw)
		}
		entry := usageRequireEntry(t, c.cache, mod, stem, digest.NewFromBlob(olean).Hash)
		var key string
		integrityOK(t, json.Unmarshal(mapping.Data["qcs"], &key))
		if key != entry.Contrib {
			t.Fatalf("%s ordinary mapping binds contribution record %s, want the entry's %s", mod, key, entry.Contrib)
		}
		keys := integrityRead(t, filepath.Join(usageStore(c.cache), "cas", entry.Keys))
		ordinary[mod] = moduleOutput{trace, olean, keys, nil}
	}
	ordinaryCache := filepath.Join(t.TempDir(), "ordinary-cache")
	integrityOK(t, os.CopyFS(ordinaryCache, os.DirFS(c.cache)))

	for _, tree := range []string{seed, root} {
		out, err := c.run(t, tree, true, append(slices.Clone(env), "LAKE_REMOTE_EXEC_FALLBACK=fail"), "build", "--no-build", "+P.B")
		nativeRouteExit(t, out, err, 3)
		for mod, want := range ordinary {
			stem := usagePortStem(tree, mod)
			if tree == root {
				integrityAbsent(t, stem+".olean")
				continue
			}
			integrityEqual(t, stem+".olean", want.olean)
			if got := usagePortTraceAt(t, tree, mod); got.DepHash != want.trace.DepHash {
				t.Errorf("the refused build changed %s's trace: %+v", mod, got)
			}
		}
	}
	if got := calls(); len(got) != 0 {
		t.Fatalf("--no-build reached the worker: %v", got)
	}
	log := filepath.Join(t.TempDir(), "service.jsonl")
	integrityBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
	compiled := inputBridgeModuleCalls(calls())
	usagePortTargets(t, compiled, "src/P/A.lean", "src/P/B.lean")
	records := nativeRouteLog(t, log)
	for mod, want := range ordinary {
		path, stem := strings.ReplaceAll(mod, ".", "/"), usagePortStem(root, mod)
		call := nativeRouteAction(t, compiled, "src/"+path+".lean")
		inputBridgeRecord(t, logOutcomeAssert(t, records, mod, "executed", ""), call, call.output(t, "lib/"+inputBridgePackage+"/"+path+".olean"))
		trace := usagePortTraceAt(t, root, mod)
		if trace.Remote == nil || trace.Remote.Action != call.id.String() || trace.UsageKeep != nil || trace.DepHash == want.trace.DepHash {
			t.Fatalf("%s did not get the service's own key and record: %+v", mod, trace)
		}
		integrityEqual(t, stem+".olean", want.olean)
		integrityAbsent(t, stem+".qkeys")
		wanted[mod] = moduleOutput{trace, want.olean, nil, integrityRead(t, stem+".qcontrib")}
	}

	for _, phase := range []struct {
		tree, result string
		noBuild      bool
	}{
		{inputBridgeTree(t), "local-cache", true},
		{inputBridgeTree(t), "local-cache", false},
		{root, "stamp", true},
		{root, "stamp", false},
	} {
		args := []string{"+P.B"}
		if phase.noBuild {
			args = append([]string{"--no-build"}, args...)
		}
		log := filepath.Join(t.TempDir(), "restore.jsonl")
		before := len(calls())
		integrityBuild(t, c, phase.tree, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), args...)
		if got := inputBridgeModuleCalls(calls()[before:]); len(got) != 0 {
			t.Fatalf("restore %v reached the worker: %v", args, got)
		}
		rows := nativeRouteLog(t, log)
		for mod, want := range wanted {
			row := logOutcomeAssert(t, rows, mod, phase.result, "")
			if row.ExitCode != nil || row.Action == nil || *row.Action != *records[mod].Action || !maps.Equal(row.Outputs, records[mod].Outputs) {
				t.Errorf("%s restore lost the service's record or reported a compiler exit: %+v", mod, row)
			}
			got := usagePortTraceAt(t, phase.tree, mod)
			if got.Remote == nil || got.Remote.Action != want.trace.Remote.Action || got.FromArchive || got.UsageKeep != nil ||
				got.DepHash != want.trace.DepHash {
				t.Errorf("%s did not retain the service's input key and provenance: %+v", mod, got)
			}
			stem := usagePortStem(phase.tree, mod)
			integrityEqual(t, stem+".olean", want.olean)
			// the record that travels with the outputs is the contribution record; the key record never does
			integrityEqual(t, stem+".qcontrib", want.contrib)
			integrityAbsent(t, stem+".qkeys")
		}
	}
	// The mapping names no key record, so a lost one costs a later decision and no restore
	t.Run("missing-question-record", func(t *testing.T) {
		cache := filepath.Join(t.TempDir(), "cache")
		integrityOK(t, os.CopyFS(cache, os.DirFS(ordinaryCache)))
		// the record of what B's compile asked is its entry's key record
		b := digest.NewFromBlob(ordinary["P.B"].keys).Hash
		blob := filepath.Join(usageStore(cache), "cas", b)
		integrityOK(t, os.Remove(blob))
		integrityAbsent(t, blob)
		root := inputBridgeTree(t)
		out, err := c.run(t, root, false, append(slices.Clone(env), "LAKE_CACHE_DIR="+cache), "build", "--no-build", "+P.B")
		if err != nil {
			t.Fatalf("a lost key record stopped the restore: %v\n%s", err, out)
		}
		for mod, want := range ordinary {
			integrityEqual(t, usagePortStem(root, mod)+".olean", want.olean)
		}
	})

	// The seed still holds the ordinary outputs, and its cache nothing else.
	usageSetControl(t, ordinaryCache, false, 1)
	env = append(env, "LAKE_CACHE_DIR="+ordinaryCache)
	inputBridgeChangeB(t, seed)
	before := len(calls())
	log = filepath.Join(t.TempDir(), "promotion.jsonl")
	integrityBuild(t, c, seed, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
	got := inputBridgeModuleCalls(calls()[before:])
	usagePortTargets(t, got, "src/P/A.lean", "src/P/B.lean")
	a := nativeRouteAction(t, got, "src/P/A.lean")
	b := nativeRouteAction(t, got, "src/P/B.lean")
	key := a.output(t, inputBridgeA)
	nativeRouteInput(t, c, b, inputBridgeA, key)
	rows := nativeRouteLog(t, log)
	inputBridgeRecord(t, logOutcomeAssert(t, rows, "P.A", "executed", ""), a, key)
	inputBridgeRecord(t, logOutcomeAssert(t, rows, "P.B", "executed", ""), b, b.output(t, "lib/"+inputBridgePackage+"/P/B.olean"))
	promoted := usagePortTraceAt(t, seed, "P.A")
	if promoted.Remote == nil || promoted.Remote.Action != a.id.String() {
		t.Fatalf("A was not replaced for the changed importer: %+v", promoted)
	}
	inputBridgeReplay(t, c, calls, seed, env, rows, "+P.B")
}

func TestServiceReplacesKeptDependencyAfterImporterEdit(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, inputBridgePackage, map[string]string{
		"P/A.lean": "def A.w : Nat := 1 - 1\n",
		"P/B.lean": "import P.A\ntheorem B.ok : A.w = 0 := rfl\n",
		"P/C.lean": "import P.B\nexample : A.w = 0 := B.ok\n",
	})
	calls := observeNativeRoute(c, nil)
	env := slices.Clone(inputBridgeNoCache)
	usagePortBuild(t, c, root, false, env, "+P.C")
	bFile := archivePromotionOutput(root, "B", "olean")
	old := integrityRead(t, bFile)
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def A.w : Nat := 1 - 1\ndef unusedA := 1\n", 0644)
	decisions := filepath.Join(t.TempDir(), "kept.jsonl")
	out, _ := usagePortBuild(t, c, root, false, append(slices.Clone(env), "LAKE_USAGE_DECISIONS="+decisions), "+P.C")
	if !strings.Contains(out, "Replayed P.B") {
		t.Fatalf("ordinary build did not replay B before changing the importer:\n%s", out)
	}
	if len(inputBridgeModuleCalls(calls())) != 0 {
		t.Fatal("the ordinary seed reached the worker")
	}
	decision := usageRequireDecision(t, decisions, "P.B", "keep", "")
	if trace := usagePortTraceAt(t, root, "P.B"); trace.UsageKeep == nil ||
		trace.UsageKeep.Generation != decision.Generation || trace.Remote != nil {
		t.Fatalf("ordinary control did not keep B without a service record: %+v", trace)
	}
	integrityEqual(t, bFile, old)
	usageSetControl(t, c.cache, false, decision.Generation+1)

	nativeRouteWrite(t, filepath.Join(root, "P/C.lean"), "import P.B\nexample : A.w = 0 := B.ok\ndef changed := A.w\n", 0644)
	log := filepath.Join(t.TempDir(), "service.jsonl")
	decisions = filepath.Join(t.TempDir(), "service-decisions.jsonl")
	integrityBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log, "LAKE_USAGE_DECISIONS="+decisions), "+P.C")
	for _, mod := range []string{"P.B", "P.C"} {
		if row := usageRequireDecision(t, decisions, mod, "compile", "cutoff-disabled"); row.Generation != decision.Generation+1 {
			t.Fatalf("%s did not use the new control generation: %+v", mod, row)
		}
	}
	got := inputBridgeModuleCalls(calls())
	if len(got) != 3 {
		t.Fatalf("want three service compiles after the local keep, got %d", len(got))
	}
	rows := nativeRouteLog(t, log)
	var previous string
	var previousDigest digest.Digest
	for i, mod := range []string{"A", "B", "C"} {
		if !moduleAction(got[i].command.GetArguments(), "src/P/"+mod+".lean") {
			t.Fatalf("want A, B, then C on the service, got %+v", got)
		}
		path := "lib/" + inputBridgePackage + "/P/" + mod + ".olean"
		key := got[i].output(t, path)
		inputBridgeRecord(t, logOutcomeAssert(t, rows, "P."+mod, "executed", ""), got[i], key)
		if mod == "A" {
			if trace := usagePortTraceAt(t, root, "P.A"); trace.Remote == nil || trace.Remote.Action != got[i].id.String() {
				t.Fatalf("A did not record its compile on the service: %+v", trace)
			}
		}
		if i > 0 {
			nativeRouteInput(t, c, got[i], previous, previousDigest)
		}
		previous, previousDigest = path, key
	}
	if trace := usagePortTraceAt(t, root, "P.B"); trace.UsageKeep != nil {
		t.Errorf("service replacement retained B's local keep generation: %+v", trace)
	}
	inputBridgeReplay(t, c, calls, root, env, rows, "+P.C")
}

func TestConcurrentCheckoutsShareOneModulePromotion(t *testing.T) {
	c := startCachePolicyCase(t)
	first, second := inputBridgeTree(t), inputBridgeTree(t)
	var lockHash string
	var seed os.FileInfo
	lockEnv := []string{"LAKE_NO_BUILD_LOCK=0"}
	for _, root := range []string{first, second} {
		if out, err := c.run(t, root, true, lockEnv, "build", "+P.A"); err != nil {
			t.Fatalf("seed: %v\n%s", err, out)
		}
		// Without its service record the trace still replays A's outputs, so only an importer's request asks for the record
		file := archivePromotionOutput(root, "A", "trace")
		trace := inputBridgeTrace(t, file)
		if archivePromotionRecord(t, root, "A") == "" {
			t.Fatal("the seed has no service record to lose")
		}
		delete(trace, "remote")
		edited, err := json.Marshal(trace)
		integrityOK(t, err)
		archivePromotionReplace(t, file, edited)
		if archivePromotionRecord(t, root, "A") != "" {
			t.Fatal("a seed checkout still has a service record")
		}
		integrityOK(t, json.Unmarshal(trace["depHash"], &lockHash))
		olean := integrityStat(t, archivePromotionOutput(root, "A", "olean"))
		if seed != nil && !os.SameFile(seed, olean) {
			t.Fatal("the second seed did not restore the shared artifact")
		}
		seed = olean
	}
	// Nor does the cache know the seed's compile: the second checkout can find the first one's promotion there alone
	integrityOK(t, os.RemoveAll(filepath.Join(c.cache, "outputs")))
	lockEnv = append(lockEnv, "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
	arrived, release := make(chan struct{}), make(chan struct{})
	defer func() {
		select {
		case <-release:
		default:
			close(release)
		}
	}()
	var producers atomic.Int32
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		out, err := worker(req)
		for _, output := range out.GetResult().GetOutputFiles() {
			if output.GetPath() == inputBridgeA && producers.Add(1) == 1 {
				close(arrived)
				select {
				case <-release:
				case <-time.After(time.Minute):
					return nil, status.Error(codes.FailedPrecondition, "promotion was never released")
				}
			}
		}
		return out, err
	}
	calls := observeNativeRoute(c, nil)
	firstLog, secondLog := filepath.Join(first, "promotion.jsonl"), filepath.Join(second, "promotion.jsonl")
	a := startArchivePromotionBuild(t, archivePromotionFixture{c: c, root: first},
		append(slices.Clone(lockEnv), "LAKE_REMOTE_EXEC_LOG="+firstLog), "build", "-v", "+P.B")
	a.await(t, "P.A's first promotion reaching the worker", func() bool {
		select {
		case <-arrived:
			return true
		default:
			return false
		}
	})
	locks, err := filepath.Glob(filepath.Join(c.cache, "locks", "*", lockHash))
	integrityOK(t, err)
	if lockHash == "" || len(locks) != 1 {
		t.Fatalf("cannot identify P.A's input lock: %q %v", lockHash, locks)
	}
	lock := integrityStat(t, locks[0]).Sys().(*syscall.Stat_t)
	b := startArchivePromotionBuild(t, archivePromotionFixture{c: c, root: second},
		append(slices.Clone(lockEnv), "LAKE_REMOTE_EXEC_LOG="+secondLog), "build", "-v", "+P.C")
	b.await(t, "the second checkout blocking on P.A's held lock", func() bool {
		pid, inode := fmt.Sprint(b.cmd.Process.Pid), fmt.Sprint(lock.Ino)
		for _, line := range strings.Split(string(integrityRead(t, "/proc/locks")), "\n") {
			fields := strings.Fields(line)
			if len(fields) >= 7 && fields[1] == "->" && fields[2] == "FLOCK" &&
				fields[5] == pid && strings.HasSuffix(fields[6], ":"+inode) {
				return true
			}
		}
		return producers.Load() > 1
	})
	close(release)
	for _, build := range []*archivePromotionBuild{a, b} {
		if out, err := build.wait(t); err != nil {
			t.Fatalf("concurrent promotion: %v\n%s", err, out)
		}
	}
	if !strings.Contains(string(integrityRead(t, b.log)), "for another Lake process to build this input") {
		t.Fatal("the second checkout did not wait on the first promotion")
	}
	got := inputBridgeModuleCalls(calls())
	if len(got) != 3 || producers.Load() != 1 {
		t.Fatalf("want one promotion and both real importers, got %d actions and %d promotions", len(got), producers.Load())
	}
	producer := nativeRouteAction(t, got, "src/P/A.lean")
	key := producer.output(t, inputBridgeA)
	for root, mod := range map[string]string{first: "B", second: "C"} {
		nativeRouteInput(t, c, nativeRouteAction(t, got, "src/P/"+mod+".lean"), inputBridgeA, key)
		local := archivePromotionOutput(root, "A", "olean")
		if digest.NewFromBlob(integrityRead(t, local)) != key || archivePromotionRecord(t, root, "A") != producer.id.String() {
			t.Fatalf("checkout %s did not publish the shared promotion", root)
		}
		rows := nativeRouteLog(t, filepath.Join(root, "promotion.jsonl"))
		nativeRouteReplay(t, rows["P.A"])
		if row := rows["P."+mod]; row.Result != "executed" || row.Action == nil {
			t.Errorf("service importer did not execute: %+v", row)
		}
	}
}

func TestModuleImportTreeUsesServiceProducerOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1)
	calls := observeNativeRoute(c, nil)
	sources := map[string]string{
		"P/A.lean": "def a : Nat := 9385\n",
		"P/B.lean": "import P.A\ndef b := a\n",
		"P/C.lean": "import P.B\ndef c := b + 1\n",
		"P/M.lean": "module\n@[expose] public def m : Nat := 11\n",
		"P.lean":   "import P.A\nimport P.B\nimport P.C\nimport P.M\nexample : a + b + c + m = 28167 := rfl\n",
	}
	first := writeCacheTestTree(t, inputBridgePackage, sources)
	integrityBuild(t, c, first, nil, "+P")
	seed := inputBridgeModuleCalls(calls())
	if len(seed) != len(sources) {
		t.Fatalf("expected all five service producers/consumers, got %d calls", len(seed))
	}
	producer := func(stem string) nativeRouteCall {
		t.Helper()
		return nativeRouteAction(t, seed, "src/P/"+stem+".lean")
	}
	want := func(consumer, writer nativeRouteCall, stem string, exts ...string) {
		t.Helper()
		for _, ext := range exts {
			path := "lib/" + inputBridgePackage + "/P/" + stem + "." + ext
			nativeRouteInput(t, c, consumer, path, writer.output(t, path))
		}
	}
	root := nativeRouteAction(t, seed, "src/P.lean")
	for _, stem := range []string{"A", "B", "C"} {
		want(root, producer(stem), stem, "olean")
	}
	want(root, producer("M"), "M", "olean", "olean.server", "olean.private")
	want(producer("B"), producer("A"), "A", "olean")
	inputBridgeChangeB(t, first)
	before := len(calls())
	decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
	integrityBuild(t, c, first, []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_USAGE_DECISIONS=" + decisions}, "+P")
	for _, mod := range []string{"P.B", "P.C", "P"} {
		usageRequireDecision(t, decisions, mod, "compile", "cutoff-disabled")
	}
	edited := inputBridgeModuleCalls(calls()[before:])
	if len(edited) != 3 {
		t.Fatalf("editing B should rebuild B, C and the root only, got %d actions", len(edited))
	}
	b, changedC := nativeRouteAction(t, edited, "src/P/B.lean"), nativeRouteAction(t, edited, "src/P/C.lean")
	root = nativeRouteAction(t, edited, "src/P.lean")
	want(b, producer("A"), "A", "olean")
	want(root, producer("A"), "A", "olean")
	want(root, b, "B", "olean")
	want(root, changedC, "C", "olean")
	want(root, producer("M"), "M", "olean", "olean.server", "olean.private")
	key := producer("A").output(t, inputBridgeA)
	reads, writes := c.fake.CAS.BlobReads(key), c.fake.CAS.BlobWrites(key)
	sources["P/B.lean"] += "def another := b + 2\n"
	fresh := writeCacheTestTree(t, inputBridgePackage, sources)
	log := filepath.Join(t.TempDir(), "restore.jsonl")
	before = len(calls())
	integrityBuild(t, c, fresh, []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_LOG=" + log}, "+P.B")
	got := inputBridgeModuleCalls(calls()[before:])
	if len(got) != 1 {
		t.Fatalf("fresh checkout did not restore the service producer before compiling its changed importer: %v", got)
	}
	consumer := nativeRouteAction(t, got, "src/P/B.lean")
	want(consumer, producer("A"), "A", "olean")
	if c.fake.CAS.BlobReads(key) != reads || c.fake.CAS.BlobWrites(key) != writes {
		t.Errorf("a shared-cache restore transferred an already-held service blob %s", key)
	}
	rows := nativeRouteLog(t, log)
	inputBridgeRecord(t, rows["P.A"], producer("A"), key)
	if row := rows["P.B"]; row.Result != "executed" {
		t.Errorf("fresh importer was not executed: %+v", row)
	}
}

func TestMissingServiceInputUploadsVerifiedLocalBytes(t *testing.T) {
	c := startCachePolicyCase(t)
	root := inputBridgeTree(t)
	calls := observeNativeRoute(c, nil)
	integrityBuild(t, c, root, inputBridgeNoCache, "+P.B")
	seed := calls()
	a := nativeRouteAction(t, seed, "src/P/A.lean")
	key := a.output(t, inputBridgeA)
	if got := digest.NewFromBlob(integrityRead(t, archivePromotionOutput(root, "A", "olean"))); got != key {
		t.Fatalf("eager seed did not leave the producer's bytes: %s, want %s", got, key)
	}
	inputBridgeChangeB(t, root)
	c.fake.CAS.missing.Store(&key)
	before := c.fake.CAS.BlobWrites(key)
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", inputBridgeNoCache, "+P.B")
	if err != nil {
		t.Fatalf("upload lost service input: %v\n%s", err, out)
	}
	requireSessionLaunches(t, out, "P.B", 2)
	requireSessionLaunches(t, out, "P.A", 0)
	got := inputBridgeModuleCalls(calls()[len(seed):])
	if len(got) != 1 || c.fake.CAS.BlobWrites(key) <= before {
		t.Fatalf("lost digest %s was not uploaded from the caller without running its producer: actions=%v writes=%d before=%d", key, got, c.fake.CAS.BlobWrites(key), before)
	}
	nativeRouteInput(t, c, nativeRouteAction(t, got, "src/P/B.lean"), inputBridgeA, key)
}

func TestMissingImportRecordEntryDoesNotChangeAction(t *testing.T) {
	c := startCachePolicyCase(t)
	root := inputBridgeTree(t)
	calls := observeNativeRoute(c, nil)
	integrityBuild(t, c, root, inputBridgeNoCache, "+P.B")
	seed := calls()
	producer := nativeRouteAction(t, seed, "src/P/A.lean")
	consumer := nativeRouteAction(t, seed, "src/P/B.lean")
	key := producer.output(t, inputBridgeA)
	nativeRouteInput(t, c, consumer, inputBridgeA, key)
	aTrace := archivePromotionOutput(root, "A", "trace")
	trace := inputBridgeTrace(t, aTrace)
	var remote map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(trace["remote"], &remote))
	var outputs map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(remote["outputs"], &outputs))
	if _, ok := outputs["olean"]; !ok {
		t.Fatal("the control did not start with a service record for A.olean")
	}
	delete(outputs, "olean")
	var err error
	remote["outputs"], err = json.Marshal(outputs)
	integrityOK(t, err)
	trace["remote"], err = json.Marshal(remote)
	integrityOK(t, err)
	edited, err := json.Marshal(trace)
	integrityOK(t, err)
	archivePromotionReplace(t, aTrace, edited)

	bTrace := archivePromotionOutput(root, "B", "trace")
	integrityOK(t, os.Remove(bTrace))
	// A record without one of the module's outputs replays nothing: A is kept by the usage store's entry of its compile,
	// whose record is whole, and so is B, which has no trace. No compile runs.
	decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
	before := len(calls())
	integrityBuild(t, c, root, append(slices.Clone(inputBridgeNoCache), "LAKE_USAGE_DECISIONS="+decisions), "+P.B")
	for _, mod := range []string{"P.A", "P.B"} {
		usageRequireDecision(t, decisions, mod, "keep", "")
	}
	if got := usageSourceCalls(calls()[before:]); len(got) != 0 {
		t.Fatalf("an import without its record entry ran a compile again: %v", got)
	}
	if got := lazyCoreTraceAt(t, root, "P/A").Remote; got.Action != producer.id.String() || got.Outputs["olean"].Digest != key.String() {
		t.Fatalf("A's trace does not have the whole record of its compile again: %+v", got)
	}

	// With no keeps, B goes to the service, as the Action it was before A's record lost the entry
	integrityOK(t, os.Remove(bTrace))
	log := filepath.Join(t.TempDir(), "cache-hit.jsonl")
	before = len(calls())
	integrityBuild(t, c, root, []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_USAGE_KEEP=off",
		"LAKE_REMOTE_EXEC_SKIP_CACHE=0", "LAKE_REMOTE_EXEC_LOG=" + log}, "+P.B")
	rows := nativeRouteLog(t, log)
	inputBridgeRecord(t, rows["P.B"], consumer, consumer.output(t, "lib/"+inputBridgePackage+"/P/B.olean"))
	if rows["P.B"].Result != "cached" || len(inputBridgeModuleCalls(calls()[before:])) != 0 {
		t.Fatalf("the original Action was not reused from the service cache: %+v", rows)
	}
}

func TestModifiedLocalImportIsReplacedBeforeServiceCompile(t *testing.T) {
	c := startCachePolicyCase(t)
	root := inputBridgeTree(t)
	calls := observeNativeRoute(c, nil)
	integrityBuild(t, c, root, inputBridgeNoCache, "+P.B")
	first := calls()
	producer := nativeRouteAction(t, first, "src/P/A.lean")
	key := producer.output(t, inputBridgeA)
	local := archivePromotionOutput(root, "A", "olean")
	archivePromotionReplace(t, local, []byte("not the producer's .olean\n"))
	integrityOK(t, os.Remove(local+".hash"))
	inputBridgeChangeB(t, root)
	integrityBuild(t, c, root, inputBridgeNoCache, "+P.B")
	// Lake finds the other bytes and takes none of them: it keeps A by the usage store's entry of A's own compile, fetches
	// the recorded bytes again, and compiles the importer alone, against their digest
	got := inputBridgeModuleCalls(calls()[len(first):])
	if len(got) != 1 {
		t.Fatalf("want the importer's compile alone after a modified local import, got %v", got)
	}
	nativeRouteInput(t, c, nativeRouteAction(t, got, "src/P/B.lean"), inputBridgeA, key)
	if actual := digest.NewFromBlob(integrityRead(t, local)); actual != key {
		t.Fatalf("the build left the altered local .olean: %s, want %s", actual, key)
	}
}

func TestCustomNativeLibraryWithoutProducerUsesPhysicalInput(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	const use = "import Ext0\nexample : extVal () = 1 := by native_decide\n"
	root := writeCacheTestTree(t, "ext", map[string]string{
		"Ext0.lean":   "@[extern \"ext_val\"] opaque extVal : Unit → UInt32\n",
		"UseExt.lean": use,
		"ext.c":       "#include <stdint.h>\nuint32_t ext_val(void *u) { return 1; }\n",
		"lakefile.lean": `import Lake
open System Lake DSL
package ext
lean_lib Ext0
lean_lib UseExt where
  precompileImports := true
target ext.o pkg : FilePath := do
  let src ← inputTextFile (pkg.dir / "ext.c")
  buildO (pkg.buildDir / "c" / "ext.o") src #[] #["-fPIC"] "cc" getLeanTrace
extern_lib libleanext pkg := do
  buildStaticLib (pkg.staticLibDir / nameToStaticLib "leanext") #[← ext.o.fetch]
`,
	})
	integrityOK(t, os.Remove(filepath.Join(root, "lakefile.toml")))
	cc := newNativeRouteCC(t, true)
	nativeRouteOK(t, c, root, cc, true, nil, "build", "+UseExt")
	first := calls()
	const wire = "native/ext/library/libleanext.so"
	lib := filepath.Join(root, nativeRouteBuildDir, "lib/libleanext.so")
	key := digest.NewFromBlob(integrityRead(t, lib))
	nativeRouteInput(t, c, nativeRouteAction(t, first, "src/UseExt.lean"), wire, key)
	if c.fake.CAS.BlobWrites(key) == 0 {
		t.Fatal("the external library was not uploaded as a physical input")
	}
	for _, call := range first {
		if slices.Contains(call.command.GetOutputPaths(), wire) {
			t.Fatal("the control unexpectedly has a service producer for the custom library")
		}
	}
	// Simulate a previous service record without a producer job in this build: the request takes the library by its
	// digest, and the service has lost that blob. No job can make it again, so Lake sends the library's own bytes, which
	// have that digest (`remakeLost`), and the compile still runs on the service.
	traceFile := lib + ".trace"
	trace := inputBridgeTrace(t, traceFile)
	encoded, err := json.Marshal(strings.TrimSpace(string(integrityRead(t, lib+".hash"))) + ".so")
	integrityOK(t, err)
	trace["outputs"] = encoded
	trace["remote"], err = json.Marshal(map[string]any{
		"action":  digest.NewFromBlob([]byte("unavailable prior linker action")).String(),
		"outputs": map[string]any{"so": map[string]any{"digest": key.String(), "executable": false}},
	})
	integrityOK(t, err)
	edited, err := json.Marshal(trace)
	integrityOK(t, err)
	archivePromotionReplace(t, traceFile, edited)
	nativeRouteWrite(t, filepath.Join(root, "UseExt.lean"), use+"def later := 2\n", 0644)
	c.fake.CAS.missing.Store(&key)
	before := c.fake.CAS.BlobWrites(key)
	log, logs := filepath.Join(t.TempDir(), "missing.jsonl"), t.TempDir()
	out, err := nativeRouteRun(t, c, root, cc, true, "fail",
		[]string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR=" + logs}, "build", "+UseExt")
	if err != nil {
		t.Fatalf("a lost library whose bytes are here was not sent again: %v\n%s", err, out)
	}
	integrityOK(t, filepath.WalkDir(logs, func(path string, d fs.DirEntry, err error) error {
		if err != nil || d.IsDir() || filepath.Ext(path) != ".launch" {
			return err
		}
		out += "\n" + string(integrityRead(t, path))
		return nil
	}))
	// The first launch names the library by its digest and is refused; one launch would mean that it went by path at once.
	requireSessionLaunches(t, out, "UseExt", 2)
	if row := nativeRouteLog(t, log)["UseExt"]; row.Result != "executed" {
		t.Fatalf("the importer of the lost library did not run on the service: %+v\n%s", row, out)
	}
	if writes := c.fake.CAS.BlobWrites(key); writes <= before {
		t.Fatalf("the lost library was not uploaded again: %d writes, before %d\n%s", writes, before, out)
	}
	again := calls()[len(first):]
	nativeRouteInput(t, c, nativeRouteAction(t, again, "src/UseExt.lean"), wire, key)
	for _, call := range again {
		if slices.Contains(call.command.GetOutputPaths(), wire) {
			t.Fatalf("the lost library was linked on the service: %v", call.command)
		}
	}
}
