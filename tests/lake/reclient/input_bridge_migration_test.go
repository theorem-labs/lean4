package fixtureloopback

import (
	"encoding/json"
	"fmt"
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
		if !nativeRouteProbe(call.command) {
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
			if len(flags) != 0 || !nativeRouteProbe(call.command) {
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
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	var baseline []nativeRouteCall
	for _, debug := range []string{"-g", "-g0"} {
		root, cc := nativeRouteTree(t, ""), newNativeRouteCC(t, true)
		script := strings.ReplaceAll(string(integrityRead(t, cc.path)), "cc -g ", "cc "+debug+" ")
		nativeRouteWrite(t, cc.path, script, 0755)
		start := len(calls())
		nativeRouteOK(t, c, root, cc, true, inputBridgeNoCache, "build", "Use2", "Nat0:shared")
		got := inputBridgeModuleCalls(calls()[start:])
		if len(got) != 4+len(nativeRouteOutputs) || cc.calls(t) != "" {
			t.Fatalf("%s: expected four module and six service-native requests, no local C calls; got %d requests and %q", debug, len(got), cc.calls(t))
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
		nativeRouteInput(t, c, nativeRouteAction(t, got, inputBridgeUse), plugin, nativeRouteAction(t, got, plugin).output(t, plugin))
		nativeRouteInput(t, c, nativeRouteAction(t, got, "src/Use2.lean"), nativeRouteLibrary,
			nativeRouteAction(t, got, nativeRouteLibrary).output(t, nativeRouteLibrary))
		baseline = got
	}
}

func TestRestoredNativeInputModeDoesNotChangeImporterAction(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	seed, root := nativeRouteTree(t, ""), nativeRouteTree(t, "")
	cc := newNativeRouteCC(t, false)
	env := []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
	nativeRouteOK(t, c, seed, cc, true, env, "build", "+Nat0.Use")
	first := calls()
	original := nativeRouteAction(t, first, inputBridgeUse)
	plugin := nativeRouteOutputs[3]
	key := nativeRouteAction(t, first, plugin.wire).output(t, plugin.wire)
	var depHash string
	trace := filepath.Join(seed, nativeRouteBuildDir, "lib/lean/Nat0/Use.trace")
	integrityOK(t, json.Unmarshal(inputBridgeTrace(t, trace)["depHash"], &depHash))
	mappings, err := filepath.Glob(filepath.Join(c.cache, "outputs", "*", depHash+".json"))
	integrityOK(t, err)
	if depHash == "" || len(mappings) != 1 {
		t.Fatalf("could not isolate the importer cache mapping: %q %v", depHash, mappings)
	}
	integrityOK(t, os.Remove(mappings[0]))
	nativeRouteOK(t, c, root, cc, true, env, "build", "+Nat0.Tac:dynlib")
	if got := inputBridgeModuleCalls(calls()[len(first):]); len(got) != 0 {
		t.Fatalf("fresh checkout did not restore the producer and its native outputs: %v", got)
	}
	lib := filepath.Join(root, nativeRouteBuildDir, plugin.checkout)
	mode := integrityStat(t, lib).Mode().Perm()
	data := integrityRead(t, lib)
	if digest.NewFromBlob(data) != key {
		t.Fatal("restored native input differs from its producer")
	}
	archivePromotionReplace(t, lib, data)
	integrityOK(t, os.Chmod(lib, mode^0111))
	if got := integrityStat(t, lib).Mode().Perm(); got == mode {
		t.Fatalf("native input mode control did not alter %s", lib)
	}
	reads, writes := c.fake.CAS.BlobReads(key), c.fake.CAS.BlobWrites(key)
	before := len(calls())
	nativeRouteOK(t, c, root, cc, true, env, "build", "+Nat0.Use")
	requests := inputBridgeModuleCalls(calls()[before:])
	if len(requests) != 1 {
		t.Fatalf("expected only the importer to execute, got %d actions", len(requests))
	}
	got := nativeRouteAction(t, requests, inputBridgeUse)
	nativeRouteInput(t, c, got, plugin.wire, key)
	if got.id != original.id || c.fake.CAS.BlobReads(key) != reads || c.fake.CAS.BlobWrites(key) != writes || cc.calls(t) != "" {
		t.Fatalf("restored library mode changed the importer or caused a transfer: Action %s vs %s", got.id, original.id)
	}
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
	nativeRouteInput(t, c, nativeRouteAction(t, got[1:], inputBridgeUse), plugin.wire, key)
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
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := inputBridgeTree(t)
			calls := observeNativeRoute(c, nil)
			seed := "+P.A"
			if policy == "wait" {
				seed = "+P.B"
			}
			out, err := c.run(t, root, false, nil, "build", seed)
			if err != nil {
				t.Fatalf("ordinary seed: %v\n%s", err, out)
			}
			if c.fake.executeCount.Load() != 0 || archivePromotionRecord(t, root, "A") != "" {
				t.Fatal("ordinary seed already has a service record")
			}
			inputBridgeChangeB(t, root)
			log := filepath.Join(t.TempDir(), "promotion.jsonl")
			env := []string{"LAKE_REMOTE_EXEC_FALLBACK=" + policy, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			out, err = c.run(t, root, true, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.B")
			if err != nil {
				t.Fatalf("service promotion: %v\n%s", err, out)
			}
			got := inputBridgeModuleCalls(calls())
			if len(got) != 2 || !moduleAction(got[0].command.GetArguments(), "src/P/A.lean") ||
				!moduleAction(got[1].command.GetArguments(), "src/P/B.lean") {
				t.Fatalf("expected a promotion followed by one importer action, got %v", got)
			}
			key := got[0].output(t, inputBridgeA)
			nativeRouteInput(t, c, got[1], inputBridgeA, key)
			rows := nativeRouteLog(t, log)
			nativeRouteReplay(t, rows["P.A"])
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
	nativeRouteReplay(t, rows["P.A"])
	if row := rows["P.B"]; row.Result != "error" || row.Code != "UNAVAILABLE" || archivePromotionRecord(t, root, "A") != "" {
		t.Fatalf("refused promotion published a service record or misreported the importer: %+v\n%s", row, out)
	}
	requireSessionOutput(t, root, "P.B", false)
}

func TestServiceDoesNotRestoreOrdinaryCutoffOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	seed, root := inputBridgeTree(t), inputBridgeTree(t)
	calls := observeNativeRoute(c, nil)
	env := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
	if out, err := c.run(t, seed, false, env, "build", "+P.B"); err != nil {
		t.Fatalf("ordinary cutoff seed: %v\n%s", err, out)
	}
	for _, mod := range []string{"A", "B"} {
		if archivePromotionRecord(t, seed, mod) != "" {
			t.Fatalf("ordinary P.%s unexpectedly has a service record", mod)
		}
	}
	if len(integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json")) < 2 {
		t.Fatal("the ordinary cutoff seed did not populate the shared artifact cache")
	}
	log := filepath.Join(t.TempDir(), "service.jsonl")
	integrityBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
	got := inputBridgeModuleCalls(calls())
	if len(got) != 2 {
		t.Fatalf("want two service compiles instead of ordinary-cache restores, got %d", len(got))
	}
	rows := nativeRouteLog(t, log)
	for _, mod := range []string{"A", "B"} {
		call := nativeRouteAction(t, got, "src/P/"+mod+".lean")
		if row := rows["P."+mod]; row.Result != "executed" {
			t.Fatalf("ordinary P.%s outputs escaped service admission: %+v", mod, row)
		}
		inputBridgeRecord(t, rows["P."+mod], call, call.output(t, "lib/"+inputBridgePackage+"/P/"+mod+".olean"))
	}
	nativeRouteInput(t, c, nativeRouteAction(t, got, "src/P/B.lean"), inputBridgeA, got[0].output(t, inputBridgeA))
	inputBridgeReplay(t, c, calls, root, env, rows, "+P.B")
}

func TestServiceReplacesKeptDependencyAfterImporterEdit(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, inputBridgePackage, map[string]string{
		"P/A.lean": "def A.w : Nat := 1 - 1\n",
		"P/B.lean": "import P.A\ntheorem B.ok : A.w = 0 := rfl\n",
		"P/C.lean": "import P.B\nexample : A.w = 0 := B.ok\n",
	})
	calls := observeNativeRoute(c, nil)
	env := append(slices.Clone(inputBridgeNoCache), "LAKE_USAGE_CUTOFF=1")
	local := func(extra []string) {
		t.Helper()
		if out, err := c.run(t, root, false, append(slices.Clone(env), extra...), "build", "+P.C"); err != nil {
			t.Fatalf("ordinary cutoff build: %v\n%s", err, out)
		}
	}
	local(nil)
	bFile := archivePromotionOutput(root, "B", "olean")
	old := integrityRead(t, bFile)
	stub := os.Getenv("LAKE_TEST_KEPT_CHECKER")
	if stub == "" {
		t.Fatal("set LAKE_TEST_KEPT_CHECKER to tests/lake/tests/keptCheck/stub.sh")
	}
	nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def A.w : Nat := 2 - 2\n", 0644)
	local([]string{"LAKE_KEPT_CHECKER=" + stub, "STUB_LOG=" + filepath.Join(root, "checker.log")})
	bTrace := archivePromotionOutput(root, "B", "trace")
	bOutputs := func(trace map[string]json.RawMessage) map[string]json.RawMessage {
		t.Helper()
		var outputs map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(trace["outputs"], &outputs))
		return outputs
	}
	if trace := inputBridgeTrace(t, bTrace); len(bOutputs(trace)["kf"]) == 0 || len(trace["remote"]) != 0 {
		t.Fatalf("local control did not keep B without a service record: %s", integrityRead(t, bTrace))
	}
	integrityEqual(t, bFile, old)

	nativeRouteWrite(t, filepath.Join(root, "P/C.lean"), "import P.B\nexample : A.w = 0 := B.ok\ndef changed := A.w\n", 0644)
	log := filepath.Join(t.TempDir(), "service.jsonl")
	integrityBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log), "+P.C")
	got := inputBridgeModuleCalls(calls())
	if len(got) != 3 {
		t.Fatalf("want three service compiles after the local keep, got %d", len(got))
	}
	rows := nativeRouteLog(t, log)
	var previous string
	var previousDigest digest.Digest
	for i, mod := range []string{"A", "B", "C"} {
		if !moduleAction(got[i].command.GetArguments(), "src/P/"+mod+".lean") || rows["P."+mod].Result != "executed" {
			t.Fatalf("want A, B, then C on the service, got %+v", rows)
		}
		path := "lib/" + inputBridgePackage + "/P/" + mod + ".olean"
		key := got[i].output(t, path)
		inputBridgeRecord(t, rows["P."+mod], got[i], key)
		if i > 0 {
			nativeRouteInput(t, c, got[i], previous, previousDigest)
		}
		previous, previousDigest = path, key
	}
	if trace := inputBridgeTrace(t, bTrace); len(bOutputs(trace)["kf"]) != 0 {
		t.Errorf("service replacement retained B's local keep marker: %s", integrityRead(t, bTrace))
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
		if out, err := c.run(t, root, false, lockEnv, "build", "+P.A"); err != nil {
			t.Fatalf("ordinary seed: %v\n%s", err, out)
		}
		trace := archivePromotionOutput(root, "A", "trace")
		if archivePromotionRecord(t, root, "A") != "" {
			t.Fatal("a seed checkout already had a service record")
		}
		integrityOK(t, json.Unmarshal(inputBridgeTrace(t, trace)["depHash"], &lockHash))
		file := integrityStat(t, archivePromotionOutput(root, "A", "olean"))
		if seed != nil && !os.SameFile(seed, file) {
			t.Fatal("the second seed did not restore the shared artifact")
		}
		seed = file
	}
	locks, err := filepath.Glob(filepath.Join(c.cache, "locks", "*", lockHash))
	integrityOK(t, err)
	if lockHash == "" || len(locks) != 1 {
		t.Fatalf("cannot identify P.A's input lock: %q %v", lockHash, locks)
	}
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
	integrityBuild(t, c, first, []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, "+P")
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
	// With the .olean absent from the record, its identical physical bytes
	// must be uploaded on the first attempt, not recovered as a lost virtual input.
	c.fake.CAS.missing.Store(&key)
	before := c.fake.CAS.BlobWrites(key)
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", inputBridgeNoCache, "+P.B")
	if err != nil {
		t.Fatalf("stage an import without its record entry: %v\n%s", err, out)
	}
	requireSessionLaunches(t, out, "P.B", 1)
	requireSessionLaunches(t, out, "P.A", 0)
	got := inputBridgeModuleCalls(calls()[len(seed):])
	if len(got) != 1 || c.fake.CAS.BlobWrites(key) <= before || got[0].id != consumer.id {
		t.Fatalf("physical import changed the Action, did not upload, or reran a producer: actions=%v writes=%d before=%d", got, c.fake.CAS.BlobWrites(key), before)
	}
	nativeRouteInput(t, c, got[0], inputBridgeA, key)

	c.fake.CAS.missing.Store(nil)
	integrityOK(t, os.Remove(bTrace))
	log := filepath.Join(t.TempDir(), "cache-hit.jsonl")
	before = len(calls())
	integrityBuild(t, c, root, []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0",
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
	got := inputBridgeModuleCalls(calls()[len(first):])
	if len(got) != 2 || got[0].id != producer.id {
		t.Fatalf("modified local import did not replay its original producer before the importer: %v", got)
	}
	nativeRouteInput(t, c, nativeRouteAction(t, got[1:], "src/P/B.lean"), inputBridgeA, key)
	if actual := digest.NewFromBlob(integrityRead(t, local)); actual != key {
		t.Fatalf("producer replay did not replace the altered local .olean: %s, want %s", actual, key)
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
	// Simulate a previous service record without a producer job in this build.
	// A missing digest in that record must not turn into a local Lean compile.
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
	log := filepath.Join(t.TempDir(), "missing.jsonl")
	out, err := nativeRouteRun(t, c, root, cc, true, "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+UseExt")
	nativeRouteExit(t, out, err, 1)
	if !strings.Contains(out, "libleanext.so: no native job of this build made it") {
		t.Fatalf("missing external input was not diagnosed as unrecoverable:\n%s", out)
	}
	if row := nativeRouteLog(t, log)["UseExt"]; row.Result != "error" || row.Code != "request" {
		t.Fatalf("missing external input was not a request error: %+v\n%s", row, out)
	}
	for _, call := range calls()[len(first):] {
		if moduleAction(call.command.GetArguments(), "src/UseExt.lean") || slices.Contains(call.command.GetOutputPaths(), wire) {
			t.Fatalf("an unknown digest reached Execute or caused a producer run: %v", call.command)
		}
	}
}
