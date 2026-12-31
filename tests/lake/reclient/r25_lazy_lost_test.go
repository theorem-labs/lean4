package fixtureloopback

import (
	"bytes"
	"context"
	"fmt"
	"io/fs"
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
	"google.golang.org/genproto/googleapis/rpc/errdetails"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
	"google.golang.org/protobuf/proto"
)

func r25LostStats(t *testing.T, out string, executed int) {
	t.Helper()
	want := fmt.Sprintf("0 cached (0 from manifest), %d executed, 0 local;", executed)
	if !strings.Contains(out, want) {
		t.Fatalf("missing accounting %q:\n%s", want, out)
	}
}

func r25LostRowAction(t *testing.T, row nativeRouteRow, action string) {
	t.Helper()
	if row.Action == nil || *row.Action != action {
		t.Fatalf("%s row = %+v, want action %s", row.Target, row, action)
	}
}

func r25LostMarkers(t *testing.T, root, module string) []string {
	t.Helper()
	markers, err := filepath.Glob(lostReaderFile(root, module, "trace") + ".remote-rejected-*")
	integrityOK(t, err)
	return markers
}

// Reproxy's Execute retrier is the SDK default, RetryTransient: retry.Attempts(6),
// and retry.TransientOnly retries INTERNAL (remote-apis-sdks 7804cbc610af, as
// pinned by reclient release/2026-12-21.1: go/pkg/client/client.go and
// go/pkg/retry/retry.go). A done Operation with status INTERNAL is sent six times.
const reproxyTransientExecuteAttempts = 6

// An eager replay belongs to the producer's own job. Count a worker run,
// including a deadline or a completed run followed by a failed download,
// but not an INTERNAL request failure.
func TestR25EagerLostOutputReplayAccounting(t *testing.T) {
	for _, tc := range []struct {
		name, policy, result, code, diagnostic string
		exit, executed, replays                int
	}{
		{name: "recovered", policy: "fail", result: "executed", executed: 1, replays: 1},
		{name: "deadline-fail", policy: "fail", result: "timeout", diagnostic: "the build service's run of P.B failed", exit: 1, executed: 1, replays: 1},
		{name: "deadline-wait", policy: "wait", result: "timeout", diagnostic: "the build service's run of P.B failed", exit: 1, executed: 1, replays: 1},
		{name: "different-digest", policy: "fail", result: "executed", diagnostic: "P.B: cannot recover", exit: 1, executed: 1, replays: 1},
		{name: "internal", policy: "fail", result: "error", code: "INTERNAL", diagnostic: "rebuilding P.B on the build service failed", exit: 1, replays: reproxyTransientExecuteAttempts},
		{name: "outage-after-replay", policy: "fail", result: "error", code: "materialize", diagnostic: "materializing P.B from the build service failed", exit: 75, executed: 1, replays: 1},
	} {
		t.Run(tc.name, func(t *testing.T) {
			f := startLostReaderCase(t)
			root := lostReaderTree(t, lostReaderA)
			f.mustRun(t, root, lostReaderEnv, "build", "+P.C")
			seed := f.requireCompiles(t, 0, "A", "B", "C")
			b := seed[1].output(t, "olean")
			file := lostReaderFile(root, "B", "olean")
			trace := lostReaderFile(root, "B", "trace")
			before := integrityRead(t, trace)
			integrityAbsent(t, file)
			if len(r25LostMarkers(t, root, "B")) != 0 {
				t.Fatal("the seed already has a rejected record")
			}
			f.lose(b)

			var replays, outageReads atomic.Int32
			var replayAnswered atomic.Bool
			read := f.fake.CAS.byteStreamFault
			f.fake.CAS.byteStreamFault = func(d digest.Digest) error {
				if tc.name == "outage-after-replay" && replayAnswered.Load() && d == b {
					outageReads.Add(1)
					return status.Error(codes.Unavailable, "fixture lost contact after the producer answered")
				}
				return read(d)
			}
			worker := f.fake.handler
			f.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				if digest.NewFromProtoUnvalidated(req.GetActionDigest()).String() != seed[1].action {
					return worker(req)
				}
				replays.Add(1)
				if !req.GetSkipCacheLookup() {
					t.Error("recovery of P.B did not bypass the action cache")
				}
				switch tc.name {
				case "deadline-fail", "deadline-wait":
					return sessionReply(codes.DeadlineExceeded, "fixture timed out replaying P.B"), nil
				case "internal":
					return sessionReply(codes.Internal, "fixture refused replaying P.B"), nil
				}
				response, err := worker(req)
				if err != nil || response.GetStatus().GetCode() != 0 || response.GetResult().GetExitCode() != 0 {
					return response, err
				}
				if tc.name == "different-digest" {
					response = proto.CloneOf(response)
					for _, file := range response.GetResult().GetOutputFiles() {
						if file.GetPath() == "lib/"+lostReaderPackage+"/P/B.olean" {
							file.Digest = f.CAS.Put([]byte("not the original B olean")).ToProto()
						}
					}
				}
				if tc.name == "outage-after-replay" {
					f.probeUnavailable.Store(true)
				}
				replayAnswered.Store(true)
				return response, nil
			}

			log := filepath.Join(t.TempDir(), "replay.jsonl")
			workerCompiles := f.cachePolicyCase.compiles.Load()
			out, err := runSessionBuild(t, f.cachePolicyCase, root, t.TempDir(), tc.policy,
				[]string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P.C")
			if tc.exit == 0 {
				if err != nil {
					t.Fatalf("eager recovery failed: %v\n%s", err, out)
				}
			} else {
				nativeRouteExit(t, out, err, tc.exit)
			}
			requireSessionLaunches(t, out, "P.B", 1)
			requireSessionLaunches(t, out, "P.A", 0)
			requireSessionLaunches(t, out, "P.C", 0)
			f.requireMiss(t, b)
			if replays.Load() != int32(tc.replays) {
				t.Fatalf("got %d Execute requests for the original P.B action, want %d\n%s", replays.Load(), tc.replays, out)
			}
			if n := f.cachePolicyCase.compiles.Load() - workerCompiles; tc.code == "INTERNAL" && n != 0 {
				t.Fatalf("the refused replay ran %d worker compiles, want none\n%s", n, out)
			}
			if tc.diagnostic != "" && !strings.Contains(out, tc.diagnostic) {
				t.Fatalf("missing %q:\n%s", tc.diagnostic, out)
			}
			r25LostStats(t, out, tc.executed)
			rows := nativeRouteLog(t, log)
			logOutcomeAssert(t, rows, "P.A", "local-cache", "")
			row := logOutcomeAssert(t, rows, "P.B", tc.result, tc.code)
			if tc.code == "INTERNAL" && len(row.Outputs) != 0 {
				t.Fatalf("the refused replay reported outputs %v", row.Outputs)
			}
			if tc.result == "executed" || tc.code == "materialize" {
				r25LostRowAction(t, row, seed[1].action)
			}
			if tc.exit == 0 {
				logOutcomeAssert(t, rows, "P.C", "local-cache", "")
				integrityEqual(t, file, f.blob(t, b))
			} else {
				logOutcomeAssert(t, rows, "P.C", "import-failed", "")
				integrityAbsent(t, file)
				integrityAbsent(t, file+".hash")
			}
			if tc.name == "different-digest" {
				requireReaderFailure(t, out, err, "P.B: cannot recover "+b.String())
				requireReaderFailure(t, out, err, "run `lake build +P.B`")
				if len(r25LostMarkers(t, root, "B")) != 1 || row.Outputs["olean"] == b.String() || row.Outputs["olean"] == "" {
					t.Fatalf("the different result did not retire B and report its returned digest: %+v\n%s", row, out)
				}
				integrityAbsent(t, trace)
			} else if tc.exit != 0 {
				integrityEqual(t, trace, before)
			}
			if tc.name == "outage-after-replay" && (!replayAnswered.Load() || outageReads.Load() == 0 || row.Outputs["olean"] != b.String()) {
				t.Fatalf("the outage did not preserve the completed replay's result: reads=%d, row=%+v\n%s", outageReads.Load(), row, out)
			}
		})
	}
}

func TestR25EagerLostKeptOutputReportsTheReplay(t *testing.T) {
	// It needs the store entry of a first compile, so the caller's environment must not turn it off.
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	t.Run("held-replay", func(t *testing.T) {
		f := startLostReaderCase(t)
		root := lostReaderTree(t, lostReaderA)
		flags := slices.Clone(lostReaderEnv)
		f.mustRun(t, root, flags, "build", "+P.A:olean")
		f.mustRun(t, root, flags, "build", "+P.B")
		seed := f.requireCompiles(t, 0, "A", "B")
		f.requireHeldEntry(t, root, seed[1])
		il := seed[1].output(t, "ilean")
		fresh := lostReaderTree(t, lostReaderA)
		cache := t.TempDir()
		log := filepath.Join(t.TempDir(), "action-cache.jsonl")
		hit := append(slices.Clone(flags), "LAKE_CACHE_DIR="+cache, "LAKE_REMOTE_EXEC_LOG="+log)
		f.mustRun(t, fresh, hit, "build", "+P.B")
		rows := nativeRouteLog(t, log)
		for i, mod := range []string{"A", "B"} {
			r25LostRowAction(t, logOutcomeAssert(t, rows, "P."+mod, "cached", ""), seed[i].action)
			integrityAbsent(t, lostReaderFile(fresh, mod, "ilean"))
			if f.BlobReads(seed[i].output(t, "ilean")) != 0 {
				t.Fatalf("the identical-input action-cache hit fetched %s's held .ilean", mod)
			}
		}
		f.requireCompiles(t, 2)
		integrityAbsent(t, lostReaderFile(fresh, "B", "olean"))
		file := lostReaderFile(root, "B", "ilean")
		f.lose(il)
		log = filepath.Join(t.TempDir(), "replay.jsonl")
		eager := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+log, "LAKE_REMOTE_EXEC_LAZY=0")
		f.mustRun(t, root, eager, "build", "+P.B")
		f.requireMiss(t, il)
		replay := f.requireCompiles(t, 2, "B")[0]
		if !replay.skipCache || replay.action != seed[1].action || replay.output(t, "ilean") != il {
			t.Fatalf("B did not replay its original Action and result: %+v", replay)
		}
		r25LostRowAction(t, logOutcomeAssert(t, nativeRouteLog(t, log), "P.B", "executed", ""), seed[1].action)
		integrityEqual(t, file, f.blob(t, il))
	})
	t.Run("local-keep", func(t *testing.T) {
		f := startLostReaderCase(t)
		root := lostReaderTree(t, lostReaderA)
		eager := append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_LAZY=0")
		f.mustRun(t, root, eager, "build", "+P.B")
		seed := f.requireCompiles(t, 0, "A", "B")
		file := lostReaderFile(root, "B", "ilean")
		initial := integrityRead(t, file)
		entry := usageRequireEntry(t, f.cache, "P.B", usagePortStem(root, "P.B"), seed[1].output(t, "olean").Hash)
		il := seed[1].output(t, "ilean")
		f.lose(il)
		reads := f.BlobReads(il)
		integrityOK(t, os.Remove(file))
		integrityOK(t, os.Remove(file+".hash"))
		newA := strings.Replace(lostReaderA, "unused : Nat := 0", "unused : Nat := 1", 1)
		nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), newA, 0644)
		decisions, log := filepath.Join(t.TempDir(), "decisions.jsonl"), filepath.Join(t.TempDir(), "keep.jsonl")
		f.mustRun(t, root, append(eager, "LAKE_USAGE_DECISIONS="+decisions, "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.B:ilean")
		row := usageRequireDecision(t, decisions, "P.B", "keep", "")
		usageRequireKeptRow(t, root, nativeRouteLog(t, log), "P.B")
		f.requireCompiles(t, 2, "A")
		trace := usagePortTraceAt(t, root, "P.B")
		// The kept B has the record of the compile that made its entry, so that an importer takes its outputs by digest.
		// Every blob of the entry is here: the keep asks the service for none, not even for the lost one.
		if row.Entry != entry.Name || trace.UsageKeep == nil || trace.Remote == nil || trace.Remote.Action != seed[1].action {
			t.Fatalf("the eager keep did not take the record of its entry's compile: %+v, %+v", row, trace)
		}
		if f.BlobReads(il) != reads {
			t.Fatalf("the eager keep read the lost %s from the service", il)
		}
		f.requireMisses(t, il, 0)
		integrityEqual(t, file, initial)
	})
}

// A module found by stamp or at an artifact-cache path still needs a
// registered producer when both the service blob and the local bytes go away.
func TestR25LostInputReplaysRegisteredProducerWithoutLocalBytes(t *testing.T) {
	const rel = "lib/" + lazyFaultPackage + "/P/A.olean"
	for _, mode := range []string{"held", "stamp", "cache-path"} {
		t.Run(mode, func(t *testing.T) {
			type input struct {
				key        digest.Digest
				localPaths []string
			}
			var armed atomic.Pointer[input]
			var dropped, replayed atomic.Bool
			var c *cachePolicyCase
			c = startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
				res, err := next(ctx, req)
				find, ok := req.(*repb.FindMissingBlobsRequest)
				fault := armed.Load()
				if err != nil || !ok || fault == nil {
					return res, err
				}
				for _, candidate := range find.GetBlobDigests() {
					if digest.NewFromProtoUnvalidated(candidate) != fault.key {
						continue
					}
					if dropped.CompareAndSwap(false, true) {
						for _, file := range fault.localPaths {
							if err := os.Remove(file); err != nil && !os.IsNotExist(err) {
								return nil, status.Errorf(codes.Internal, "remove selected local input %s: %v", file, err)
							}
						}
					}
					break
				}
				return res, nil
			}))
			root := lazyFaultTree(t, "")
			file := lostReaderFile(root, "A", "olean")
			flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1")
			calls := observeNativeRoute(c, nil)
			seedRoot := root
			seedEnv := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_FALLBACK=fail")
			switch mode {
			case "stamp":
				flags = append(flags, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1")
				seedEnv = append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LAZY=0", "LAKE_REMOTE_EXEC_FALLBACK=fail")
			case "cache-path":
				// It needs the store entry of a first compile, so the caller's environment must not turn it off.
				t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
				flags = append(flags, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=0")
				if out, err := c.run(t, root, false, flags, "build", "+P.A"); err != nil {
					t.Fatalf("write the ordinary artifact cache: %v\n%s", err, out)
				}
				if archivePromotionRecord(t, root, "A") != "" {
					t.Fatal("the ordinary cache-path seed already had a service record")
				}
				seedRoot = lazyFaultTree(t, "")
			}
			lazyFaultBuild(t, c, seedRoot, seedEnv, "+P.A")
			if mode == "cache-path" {
				// A is kept from this seed's entry. With the service record beside the entry, the kept A would go to B's
				// action by digest and no promotion would run. This mode is about a producer that a promotion of the
				// same build registered, so the entry loses its record.
				records := integrityFiles(t, filepath.Join(usageStore(c.cache), "service"), "")
				if len(records) == 0 {
					t.Fatal("the seed's store entry has no service record")
				}
				for _, record := range records {
					integrityOK(t, os.Remove(record))
				}
			}
			seed := nativeRouteAction(t, calls(), "src/P/A.lean")
			key := seed.output(t, rel)
			fault := &input{key: key}
			if mode != "held" {
				for _, path := range integrityFiles(t, filepath.Join(c.cache, "artifacts"), ".olean") {
					if digest.NewFromBlob(integrityRead(t, path)) == key {
						fault.localPaths = append(fault.localPaths, path)
					}
				}
				if len(fault.localPaths) != 1 {
					t.Fatalf("expected a single matching artifact-cache entry, got %v", fault.localPaths)
				}
			}
			if mode == "stamp" {
				if digest.NewFromBlob(integrityRead(t, file)) != key {
					t.Fatal("the stamped output differs from the producer's result")
				}
				fault.localPaths = append(fault.localPaths, file)
			} else if mode == "held" {
				integrityAbsent(t, file)
			} else if _, err := os.Stat(file); err == nil {
				fault.localPaths = append(fault.localPaths, file)
			} else if !os.IsNotExist(err) {
				t.Fatal(err)
			}

			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				result, err := worker(req)
				if err != nil || result.GetStatus().GetCode() != 0 || result.GetResult().GetExitCode() != 0 {
					return result, err
				}
				if mode == "cache-path" && armed.Load() == nil {
					action, cmd := new(repb.Action), new(repb.Command)
					if err := c.fake.object(req.GetActionDigest(), action); err != nil {
						return nil, err
					}
					if err := c.fake.object(action.GetCommandDigest(), cmd); err != nil {
						return nil, err
					}
					if lazyFaultCompilesA(cmd) {
						// Let promotion run the producer before B sees the missing input.
						c.fake.CAS.missing.Store(&fault.key)
						armed.Store(fault)
					}
				}
				if req.GetSkipCacheLookup() && digest.NewFromProtoUnvalidated(req.GetActionDigest()) == seed.id && dropped.Load() {
					replayed.Store(true)
					c.fake.CAS.missing.Store(nil)
				}
				return result, nil
			}
			if mode != "cache-path" {
				c.fake.CAS.missing.Store(&fault.key)
				armed.Store(fault)
			} else {
				// Force the ordinary A's promotion to reach the worker before arming
				// the loss (an action-cache result alone does not reach the hook).
				flags = append(flags, "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
			}
			before := len(calls())
			log := filepath.Join(t.TempDir(), "replay.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", append(flags, "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
			if err != nil || !dropped.Load() || !replayed.Load() {
				t.Fatalf("B did not recover via A's registered producer: missing=%t replayed=%t err=%v\n%s", dropped.Load(), replayed.Load(), err, out)
			}
			aRuns := 1
			if mode == "cache-path" {
				aRuns++ // Ordinary output promotion and a recovery after the loss.
			}
			requireSessionLaunches(t, out, "P.A", aRuns)
			requireSessionLaunches(t, out, "P.B", 2)
			runs := lazyFaultModuleCalls(calls()[before:])
			if len(runs) != aRuns+1 || runs[aRuns-1].id != seed.id || runs[aRuns-1].output(t, rel) != key {
				t.Fatalf("expected the original producer before the only B Execute: %+v\n%s", runs, out)
			}
			importer := nativeRouteAction(t, runs, "src/P/B.lean")
			nativeRouteInput(t, c, importer, rel, key)
			rows := nativeRouteLog(t, log)
			if mode == "stamp" {
				r25LostRowAction(t, logOutcomeAssert(t, rows, "P.A", "stamp", ""), seed.id.String())
			} else if mode == "held" {
				r25LostRowAction(t, logOutcomeAssert(t, rows, "P.A", "local-cache", ""), seed.id.String())
			}
			logOutcomeAssert(t, rows, "P.B", "executed", "")
			if !strings.Contains(out, " executed, 0 local;") || mode != "cache-path" && len(rows) != 2 {
				t.Fatalf("the producer replay replaced the job's row or compiled locally: %+v\n%s", rows, out)
			}
			if mode != "cache-path" {
				r25LostStats(t, out, 2)
			}
			integrityAbsent(t, lostReaderFile(root, "B", "olean"))
		})
	}
}

func TestR25LostUnpreparedReaderDoesNotRebuildEitherImport(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.C")
	seed := f.requireCompiles(t, 0, "A", "B", "C")
	a, b := seed[0].output(t, "olean"), seed[1].output(t, "olean")
	f.mustRun(t, root, lostReaderEnv, "build", "+P.A:olean")
	aFile, bFile := lostReaderFile(root, "A", "olean"), lostReaderFile(root, "B", "olean")
	aBytes := f.blob(t, a)
	integrityEqual(t, aFile, aBytes)
	integrityAbsent(t, bFile)
	f.lose(a, b)
	state := lostReaderTraceState(t, root)
	executes, readsA := f.buildExecutes(), f.BlobReads(a)
	out, err := f.run(t, root, true, lostReaderEnv, "env", f.lean, "P/C.lean")
	requireLostReaderDiagnostic(t, out, err, root, "B", "olean")
	f.requireMiss(t, b)
	if f.buildExecutes() != executes || f.BlobReads(a) != readsA ||
		!maps.Equal(lostReaderTraceState(t, root), state) {
		t.Fatalf("reader compiled, downloaded the present A, or changed the trace state:\n%s", out)
	}
	integrityEqual(t, aFile, aBytes)
	integrityAbsent(t, bFile)
	log := filepath.Join(t.TempDir(), "replay.jsonl")
	out = f.mustRun(t, root, append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.C")
	if f.buildExecutes() != executes {
		t.Fatalf("a lazy build of the original target unexpectedly sent an action:\n%s", out)
	}
	r25LostRowAction(t, logOutcomeAssert(t, nativeRouteLog(t, log), "P.B", "local-cache", ""), seed[1].action)
	integrityAbsent(t, bFile)
}

// A worker that does not find an import's output that the request takes by digest names a blob that Lake can make
// again: the import's producer runs once more past the action cache and the request goes out again, before and without
// the wait for inputs that the service lost (`LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT`, here 310 seconds, its default).
func TestR25WorkerLostImportOutputIsMadeAgainWithoutTheInputLossWait(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.C")
	seed := f.requireCompiles(t, 0, "A", "B", "C")
	b := seed[1].output(t, "olean")
	integrityAbsent(t, lostReaderFile(root, "B", "olean"))
	// The store lost B's output, but its frontend still reports it, so the client uploads nothing and the worker does
	// not find it, until B's producer runs again
	f.lose(b)
	var madeAgain atomic.Bool
	sent := make(chan time.Time, 64)
	worker := f.fake.handler
	f.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, cmd := new(repb.Action), new(repb.Command)
		if err := f.fake.object(req.GetActionDigest(), action); err != nil {
			return nil, err
		}
		if err := f.fake.object(action.GetCommandDigest(), cmd); err != nil {
			return nil, err
		}
		args := cmd.GetArguments()
		if slices.Contains(args, "setup/P/B.json") && req.GetSkipCacheLookup() {
			res, err := worker(req)
			if err == nil && res.GetStatus().GetCode() == 0 && res.GetResult().GetExitCode() == 0 {
				f.mu.Lock()
				delete(f.faults, b)
				f.mu.Unlock()
				madeAgain.Store(true)
			}
			return res, err
		}
		if !slices.Contains(args, "setup/P/C.json") {
			return worker(req)
		}
		select {
		case sent <- time.Now():
		default:
		}
		if madeAgain.Load() {
			return worker(req)
		}
		missing, err := status.New(codes.FailedPrecondition, "fixture lost an output of B").WithDetails(
			&errdetails.PreconditionFailure{Violations: []*errdetails.PreconditionFailure_Violation{{
				Type: "MISSING", Subject: "blobs/" + b.String(),
			}}},
		)
		if err != nil {
			return nil, err
		}
		return &repb.ExecuteResponse{Status: missing.Proto()}, nil
	}
	source := filepath.Join(root, "P", "C.lean")
	integrityOK(t, os.WriteFile(source, append(integrityRead(t, source), "\n-- again\n"...), 0644))
	before := len(f.compilesAfter(t, 0))
	start := time.Now()
	out, err := f.run(t, root, true, append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT=310"),
		"build", "+P.C")
	took := time.Since(start)
	var sends []time.Time
	for len(sent) > 0 {
		sends = append(sends, <-sent)
	}
	lines := []string{}
	for _, at := range sends {
		lines = append(lines, fmt.Sprintf("%v after the first", at.Sub(sends[0])))
	}
	t.Logf("the build took %v; P.C's requests: %s\n%s", took, strings.Join(lines, ", "), out)
	if err != nil {
		t.Fatalf("the build did not make B's output again: %v\n%s", err, out)
	}
	calls := f.requireCompiles(t, before, "B", "C")
	if !calls[0].skipCache || calls[0].output(t, "olean") != b || !madeAgain.Load() {
		t.Fatalf("B's producer did not run again past the action cache: %+v\n%s", calls[0], out)
	}
	if len(sends) != 2 || sends[1].Sub(sends[0]) >= time.Minute || strings.Contains(out, "LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT") {
		t.Fatalf("P.C's request did not go out again without the wait for lost inputs: %d requests (%s), want 2:\n%s",
			len(sends), strings.Join(lines, ", "), out)
	}
}

func TestR25LostKeptSetupFileUsesOnlyVerifiedEnabledCache(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	for _, tc := range []struct {
		name, cache, restore, packageCache string
		remove, corrupt, reuse             bool
	}{
		{name: "deleted-entry", cache: "1", restore: "1", remove: true},
		{name: "cache-path", cache: "1", restore: "0", reuse: true},
		{name: "restore", cache: "1", restore: "1", reuse: true},
		{name: "corrupt-entry", cache: "1", restore: "1", corrupt: true},
		{name: "package-enables", cache: "0", restore: "0", packageCache: "true", reuse: true},
		{name: "package-disables", cache: "1", restore: "1", packageCache: "false"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			f := startLostReaderCase(t)
			root := lostReaderTree(t, lostReaderA)
			base := slices.Clone(lostReaderEnv)
			seedEnv := append(slices.Clone(base), "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1")
			f.mustRun(t, root, seedEnv, "build", "+P.A:olean")
			f.mustRun(t, root, seedEnv, "build", "+P.B")
			seed := f.requireCompiles(t, 0, "A", "B")
			b := seed[1].output(t, "olean")
			oldAction, oldRecord, oldInputs := lostReaderAction(t, root, "B")
			if oldAction != seed[1].action || f.BlobReads(b) != 0 {
				t.Fatal("the seed did not leave B held by its original Action")
			}
			f.requireHeldEntry(t, root, seed[1])
			file := lostReaderFile(root, "B", "olean")
			want := f.blob(t, b)
			integrityAbsent(t, file)
			f.mustRun(t, root, seedEnv, "build", "+P.B:olean")
			f.requireCompiles(t, 2)
			integrityEqual(t, file, want)
			hash := strings.TrimSpace(string(integrityRead(t, file+".hash")))
			if hash == "" {
				t.Fatal("the explicitly fetched output has no Lake hash")
			}
			entry := filepath.Join(f.cache, "artifacts", hash+".olean")
			integrityEqual(t, entry, want)
			integrityOK(t, os.Remove(file))
			integrityOK(t, os.Remove(file+".hash"))
			if tc.remove || tc.corrupt {
				integrityOK(t, os.Remove(entry))
			}
			var corrupt []byte
			if tc.corrupt {
				corrupt = bytes.Clone(want)
				corrupt[len(corrupt)-1] ^= 1
				integrityOK(t, os.WriteFile(entry, corrupt, 0644))
			}
			if tc.packageCache != "" {
				config := filepath.Join(root, "lakefile.toml")
				contents := append([]byte("enableArtifactCache = "+tc.packageCache+"\n"), integrityRead(t, config)...)
				integrityOK(t, os.WriteFile(config, contents, 0644))
			}
			flags := append(slices.Clone(base), "LAKE_ARTIFACT_CACHE="+tc.cache, "LAKE_RESTORE_ARTIFACTS="+tc.restore)
			f.lose(b)
			before, reads := f.buildExecutes(), f.BlobReads(b)
			if tc.remove {
				out, err := f.run(t, root, true, flags, "setup-file", "P/C.lean", "--no-build", "--no-cache")
				nativeRouteExit(t, out, err, 3) // the target needs a build, which --no-build forbids
				requireReaderFailure(t, out, err, file+" ("+b.String()+") is missing from the build service; --no-build forbids rebuilding it")
				if f.buildExecutes() != before || len(r25LostMarkers(t, root, "B")) != 0 {
					t.Fatal("the no-build refusal sent an action or rejected the record")
				}
				integrityAbsent(t, file)
				f.lose(b)
			}
			out, err := f.run(t, root, true, flags, "setup-file", "P/C.lean")
			if tc.reuse {
				if err != nil || f.buildExecutes() != before || f.BlobReads(b) != reads {
					t.Fatalf("setup-file did not reuse verified cache bytes: %v\n%s", err, out)
				}
				if tc.restore == "0" {
					// The output that the module's trace records comes back into the tree as a link of its entry
					integrityEqual(t, file, want)
					f.mustRun(t, root, flags, "build", "+P.B:olean")
					fileInfo, err := os.Stat(file)
					integrityOK(t, err)
					entryInfo, err := os.Stat(entry)
					integrityOK(t, err)
					if !os.SameFile(fileInfo, entryInfo) || strings.TrimSpace(string(integrityRead(t, file+".hash"))) != hash {
						t.Fatal("the explicit build did not link the cache entry and restore its hash")
					}
				}
				if f.buildExecutes() != before || f.BlobReads(b) != reads {
					t.Fatal("materializing the verified cache entry contacted the worker for B")
				}
				f.requireMisses(t, b, 0)
				integrityEqual(t, file, want)
				return
			}
			if err != nil {
				t.Fatalf("setup-file failed to replay the identical-input producer: %v\n%s", err, out)
			}
			f.requireMiss(t, b)
			replay := f.requireCompiles(t, 2, "B")[0]
			if !replay.skipCache || replay.action != oldAction || replay.output(t, "olean") != b {
				t.Fatalf("setup-file did not reproduce B's original Action and bytes: %+v", replay)
			}
			_, record, inputs := lostReaderAction(t, root, "B")
			if !bytes.Equal(oldRecord, record) || !bytes.Equal(oldInputs, inputs) || len(r25LostMarkers(t, root, "B")) != 0 {
				t.Fatal("setup-file changed or rejected the verified original record")
			}
			f.mustRun(t, root, flags, "build", "+P.B:olean")
			integrityEqual(t, file, want)
			if tc.corrupt {
				integrityOK(t, filepath.WalkDir(filepath.Join(root, ".lake", "build"), func(path string, entry fs.DirEntry, err error) error {
					if err != nil || !entry.Type().IsRegular() {
						return err
					}
					data, err := os.ReadFile(path)
					if err == nil && bytes.Equal(data, corrupt) {
						return fmt.Errorf("setup-file published the bad cache bytes at %s", path)
					}
					return err
				}))
			}
			before = f.buildExecutes()
			f.mustRun(t, root, flags, "setup-file", "P/C.lean")
			if f.buildExecutes() != before {
				t.Fatal("setup-file executed an action after the named build recovered B")
			}
		})
	}
}

func TestR25LostRejectedRecordRequiresPastCacheProofOfAllOutputs(t *testing.T) {
	for _, mode := range []string{"same-action", "proof-available", "proof-missing", "always-lost"} {
		t.Run(mode, func(t *testing.T) {
			f := startLostReaderCase(t)
			root := lostReaderTree(t, lostReaderA)
			// B's held entry of its first compile is required: a first compile records its questions unless the
			// environment turns that off (`ModulePreSetup.recordsQuestions`)
			flags := append(slices.Clone(lostReaderEnv), "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_USAGE_FIRST_QUESTIONS=1")
			usageSetControl(t, f.cache, false, 1)
			f.mustRun(t, root, flags, "build", "+P.A:olean")
			f.mustRun(t, root, flags, "build", "+P.B")
			seed := f.requireCompiles(t, 0, "A", "B")
			f.requireHeldEntry(t, root, seed[1])
			original := seed[1]
			ilean := original.output(t, "ilean")
			olean := original.output(t, "olean")
			trace := lazyFaultTrace(t, root, "P/B")
			const prefix = "lib/" + lostReaderPackage + "/P/B."
			var injectDifferent, missingProof, alwaysLost, loseAgain atomic.Bool
			var proofRuns, fullProofs, missingProofs atomic.Int32
			// P.C's requests while loseAgain is set: when each reached the worker, whether past the action cache, its action
			type sentRow struct {
				at     time.Time
				skip   bool
				action string
				args   []string
			}
			againSent := make(chan sentRow, 256)
			lostAnswer := func(d digest.Digest) (*repb.ExecuteResponse, error) {
				missing, err := status.New(codes.FailedPrecondition, "fixture lost an output of B").WithDetails(
					&errdetails.PreconditionFailure{Violations: []*errdetails.PreconditionFailure_Violation{{
						Type: "MISSING", Subject: "blobs/" + d.String(),
					}}},
				)
				if err != nil {
					return nil, err
				}
				return &repb.ExecuteResponse{Status: missing.Proto()}, nil
			}
			f.fake.CAS.byteStreamFault = func(d digest.Digest) error {
				if alwaysLost.Load() && d == ilean {
					return status.Errorf(codes.NotFound, "output %s lost after every run", d)
				}
				return f.readFault(d)
			}
			worker := f.fake.handler
			f.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, cmd := new(repb.Action), new(repb.Command)
				if err := f.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := f.fake.object(action.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				args := cmd.GetArguments()
				if req.GetSkipCacheLookup() && len(args) > 3 && args[2] == "lakehash.lean" &&
					slices.Contains(args[3:], prefix+"olean") {
					proofRuns.Add(1)
					files, err := archivePromotionInputs(f.cachePolicyCase, action.GetInputRootDigest(), cmd.GetWorkingDirectory())
					if err != nil {
						return nil, err
					}
					// The proof that gives the outputs' hashes needs no usage record; the one that ends the rejection does
					full := true
					for ext, output := range trace.Remote.Outputs {
						if ext == "reads" || ext == "qtimes" {
							continue
						}
						found := false
						for _, name := range args[3:] {
							d, ok := files[name]
							found = found || ok && d.String() == output.Digest
						}
						if !found && (ext == "qtrace" || ext == "qkeys" || ext == "qcontrib") {
							full = false
						} else if !found {
							t.Errorf("the past-cache hash probe omitted B's %s (%s): %v", ext, output.Digest, args)
						}
					}
					if full {
						fullProofs.Add(1)
					}
					if missingProof.Load() {
						missingProofs.Add(1)
						return lostAnswer(ilean)
					}
				}
				if loseAgain.Load() && slices.Contains(args, "setup/P/C.json") {
					row := sentRow{time.Now(), req.GetSkipCacheLookup(), digest.NewFromProtoUnvalidated(req.GetActionDigest()).String(),
						args[:min(len(args), 3)]}
					select {
					case againSent <- row:
					default:
					}
					return lostAnswer(olean)
				}
				result, err := worker(req)
				if err == nil && injectDifferent.Load() && req.GetSkipCacheLookup() &&
					digest.NewFromProtoUnvalidated(req.GetActionDigest()).String() == original.action {
					result = proto.CloneOf(result)
					for _, file := range result.GetResult().GetOutputFiles() {
						if file.GetPath() == prefix+"ilean" {
							file.Digest = f.CAS.Put([]byte("incorrect replay ilean")).ToProto()
						}
					}
				}
				return result, err
			}

			want := olean
			ext := "olean"
			if mode != "same-action" {
				want, ext = ilean, "ilean"
			}
			injectDifferent.Store(true)
			file := lostReaderFile(root, "B", ext)
			integrityAbsent(t, file)
			f.lose(want)
			out, err := f.run(t, root, true, flags, "build", "+P.B:"+ext)
			requireReaderFailure(t, out, err, "P.B: cannot recover "+want.String())
			requireReaderFailure(t, out, err, "run `lake build +P.B`")
			integrityAbsent(t, file)
			integrityAbsent(t, file+".hash")
			f.requireMiss(t, want)
			injectDifferent.Store(false)
			markers := r25LostMarkers(t, root, "B")
			if len(markers) != 1 || proofRuns.Load() != 0 {
				t.Fatalf("the rejected replay did not leave a marker without a proof: %v, proofs=%d", markers, proofRuns.Load())
			}
			id, err := digest.NewFromString(original.action)
			integrityOK(t, err)
			f.fake.cache.Put(id, original.result)
			missingProof.Store(mode == "proof-missing" || mode == "always-lost")
			// B ran `want` times since `after`, and its record is still rejected
			bounded := func(what string, after, want int) {
				t.Helper()
				n := 0
				for _, call := range f.compilesAfter(t, after) {
					if call.module == "B" {
						n++
					}
				}
				if n != want {
					t.Fatalf("%s: B ran %d times, want %d", what, n, want)
				}
				if _, err := os.Stat(markers[0]); err != nil {
					t.Fatalf("%s: the rejection was not preserved: %v", what, err)
				}
			}
			if mode == "always-lost" {
				// A service that loses the output again after every run ends the build with an error after one new run
				alwaysLost.Store(true)
				compiled := len(f.compilesAfter(t, 0))
				out, err := f.run(t, root, true, flags, "build", "+P.C")
				nativeRouteExit(t, out, err, 1)
				bounded("an output lost after every run", compiled, 1)
				alwaysLost.Store(false)
				missingProof.Store(false)
				f.mustRun(t, root, flags, "build", "+P.C")
				integrityAbsent(t, markers[0])
				return
			}
			unread := map[digest.Digest]int{}
			for ext, output := range trace.Remote.Outputs {
				if ext == "olean" || ext == "qkeys" || ext == "qtrace" || ext == "qcontrib" || ext == "qtimes" || ext == "reads" {
					continue
				}
				key, err := digest.NewFromString(output.Digest)
				integrityOK(t, err)
				unread[key] = f.BlobReads(key)
			}
			log := filepath.Join(t.TempDir(), "rebuild.jsonl")
			compiled := len(f.compilesAfter(t, 0))
			f.mustRun(t, root, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.B")
			rows := nativeRouteLog(t, log)
			b := rows["P.B"]
			if (b.Result != "executed" && b.Result != "cached") || proofRuns.Load() != 2 || fullProofs.Load() != 1 {
				t.Fatalf("reproducing the record did not try both past-cache proofs: %+v, proofs=%d, of all outputs=%d",
					b, proofRuns.Load(), fullProofs.Load())
			}
			if !missingProof.Load() { // without a proof the build fetches the outputs and checks them itself
				lazyFaultRequireReads(t, f.cachePolicyCase, unread)
			}
			r25LostRowAction(t, b, original.action)
			nextLog := filepath.Join(t.TempDir(), "next.jsonl")
			if missingProof.Load() {
				if _, err := os.Stat(markers[0]); err != nil || missingProofs.Load() != 2 {
					t.Fatalf("a failed hash probe did not preserve the rejection: %v, missing proofs=%d", err, missingProofs.Load())
				}
				f.mustRun(t, root, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+nextLog), "build", "+P.B")
				b = nativeRouteLog(t, nextLog)["P.B"]
				if b.Result != "executed" && b.Result != "cached" {
					t.Fatalf("the next build trusted the still-rejected B: %+v", b)
				}
				r25LostRowAction(t, b, original.action)
				f.mustRun(t, root, flags, "build", "+P.C")
				bounded("builds without a proof", compiled, 0)
				// An importer whose request always lacks B's output fails with that error and runs B no more. Its first
				// request takes B's output by digest, from B's record of the service, and the worker's answer names that
				// digest: Lake sends the request again at once with B's output, which is here now, by path from its
				// verified local bytes (`runRetryingLost`), as route-lake-r27.8 did. That request lacks B's output too, but
				// now the worker did not find an input that goes by path: Lake sends it again at once and once more after
				// the shared wait, counted from the answer to the second request (`withInputLossResend`), and then the build
				// fails for the service (exit code 75), not as a compile error (TestLakeTakesAWorkerThatLostAnInputAsNoResult)
				loseAgain.Store(true)
				source := filepath.Join(root, "P", "C.lean")
				integrityOK(t, os.WriteFile(source, append(integrityRead(t, source), "\n-- again\n"...), 0644))
				const lossWait = 20 * time.Second
				out, err := f.run(t, root, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT=20"), "build", "+P.C")
				loseAgain.Store(false)
				var sends []sentRow
				for len(againSent) > 0 {
					sends = append(sends, <-againSent)
				}
				lines := []string{}
				for i, s := range sends {
					gap := time.Duration(0)
					if i > 0 {
						gap = s.at.Sub(sends[i-1].at)
					}
					lines = append(lines, fmt.Sprintf("%v after the first (+%v), past the action cache %v, action %s, %q",
						s.at.Sub(sends[0].at), gap, s.skip, s.action, s.args))
				}
				t.Logf("P.C's requests:\n%s\nLake's output:\n%s", strings.Join(lines, "\n"), out)
				nativeRouteExit(t, out, err, 75)
				if !strings.Contains(out, "fixture lost an output of B") {
					t.Fatalf("the build did not say what the service lacks:\n%s", out)
				}
				// Four requests of one action, none past the action cache: three at once, the fourth after the wait. The
				// wait ends on a whole five seconds, so the fourth comes 20 to 25 seconds after the second; a second wait
				// would bring it 40 seconds or more after the second
				same := len(sends) == 4
				for _, s := range sends {
					same = same && s.action == sends[0].action && !s.skip
				}
				if !same || sends[2].at.Sub(sends[0].at) >= lossWait/2 || sends[3].at.Sub(sends[1].at) < lossWait ||
					sends[3].at.Sub(sends[1].at) >= lossWait+15*time.Second {
					t.Fatalf("P.C's requests are not one action sent three times at once and once after a wait of %v "+
						"(%d requests, want 4):\n%s\n%s", lossWait, len(sends), strings.Join(lines, "\n"), out)
				}
				bounded("an importer whose input is always lost", compiled, 0)
			} else {
				integrityAbsent(t, markers[0])
				before := len(f.compilesAfter(t, 0))
				f.mustRun(t, root, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+nextLog), "build", "+P.B")
				r25LostRowAction(t, logOutcomeAssert(t, nativeRouteLog(t, nextLog), "P.B", "local-cache", ""), original.action)
				f.requireCompiles(t, before)
			}
		})
	}
}

func TestR25LazyShakeOutageKeepsItsCheckLineAndTrace(t *testing.T) {
	const pkg = "lostshake"
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, pkg, map[string]string{"P.lean": "module\npublic def p : Nat := 1\n"})
	config := filepath.Join(root, "lakefile.toml")
	integrityOK(t, os.WriteFile(config, []byte("name = \"lostshake\"\ndefaultTargets = [\"P\"]\n[[lean_lib]]\nname = \"P\"\n"), 0644))
	calls := observeNativeRoute(c, nil)
	flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail")
	lazyFaultBuild(t, c, root, flags, "+P:elabArts")
	seed := nativeRouteAction(t, calls(), "src/P.lean")
	key := seed.output(t, "lib/"+pkg+"/P.olean")
	base := filepath.Join(root, ".lake", "build", "lib", "lean", "P")
	trace := integrityRead(t, base+".trace")
	integrityAbsent(t, base+".olean")
	start := len(calls())
	var faults atomic.Int32
	c.fake.CAS.byteStreamFault = func(d digest.Digest) error {
		if d == key {
			faults.Add(1)
			c.probeUnavailable.Store(true)
			return status.Error(codes.Unavailable, "fixture denied Shake's held import")
		}
		return nil
	}
	log := filepath.Join(t.TempDir(), "shake.jsonl")
	out, err := c.run(t, root, true, append(flags, "LAKE_REMOTE_EXEC_LOG="+log), "shake", "P")
	requireReaderFailure(t, out, err, "P: cannot fetch "+base+".olean")
	if faults.Load() == 0 || len(lazyFaultModuleCalls(calls()[start:])) != 0 {
		t.Fatalf("Shake did not encounter the outage as a reader, faults=%d\n%s", faults.Load(), out)
	}
	rows := nativeRouteLog(t, log)
	row := logOutcomeAssert(t, rows, "P", "local-cache", "")
	r25LostRowAction(t, row, seed.id.String())
	if len(rows) != 1 || row.Outputs["olean"] != key.String() {
		t.Fatalf("the import fetch changed the check's only row: %+v", rows)
	}
	integrityEqual(t, base+".trace", trace)
	for _, ext := range []string{"olean", "olean.private", "olean.server", "ilean"} {
		integrityAbsent(t, base+"."+ext)
	}
}

func TestR25LostTraceReaderAfterSourceRevert(t *testing.T) {
	for _, timeout := range []struct {
		setting string
		seconds int64
	}{{"", 3600}, {"1234", 1234}} {
		for _, tc := range []struct {
			reader, edit string
		}{
			{"env", ""}, {"env", "A"}, {"env", "B"},
			{"pack", "B"}, {"shake", "A"}, {"shake", "B"},
		} {
			t.Run(fmt.Sprintf("%ds/%s/edit-%s", timeout.seconds, tc.reader, tc.edit), func(t *testing.T) {
				f := startLostReaderCase(t)
				calls := observeNativeRoute(f.cachePolicyCase, nil)
				root := lostReaderTree(t, lostReaderA)
				flags := append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_TIMEOUT="+timeout.setting)
				f.mustRun(t, root, flags, "build", "+P.C")
				seed := f.requireCompiles(t, 0, "A", "B", "C")
				b := seed[1].output(t, "olean")
				bFile := lostReaderFile(root, "B", "olean")
				want := f.blob(t, b)
				integrityAbsent(t, bFile)
				state := lostReaderTraceState(t, root)
				executes := f.buildExecutes()
				f.lose(b)
				path := filepath.Join(root, "P", tc.edit+".lean")
				var source []byte
				if tc.edit != "" {
					source = integrityRead(t, path)
					integrityOK(t, os.WriteFile(path, append(bytes.Clone(source), []byte("\ndef readerEdit : Nat := 17\n")...), 0644))
				}
				envArgs := []string{"env", f.lean, "P/C.lean"}
				args := envArgs
				switch tc.reader {
				case "pack":
					args = []string{"pack", filepath.Join(t.TempDir(), "build.tar.gz")}
				case "shake":
					args = []string{"shake", "--force", "P.C"}
				}
				out, err := f.run(t, root, true, flags, args...)
				requireLostReaderDiagnostic(t, out, err, root, "B", "olean")
				f.requireMiss(t, b)
				integrityAbsent(t, bFile)
				if f.buildExecutes() != executes || !maps.Equal(lostReaderTraceState(t, root), state) {
					t.Fatalf("the failed reader executed an action or changed the trace:\n%s", out)
				}
				if tc.edit != "" {
					integrityOK(t, os.WriteFile(path, source, 0644))
				}
				for range 3 {
					log := filepath.Join(t.TempDir(), "replay.jsonl")
					f.mustRun(t, root, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.C")
					rows := nativeRouteLog(t, log)
					r25LostRowAction(t, logOutcomeAssert(t, rows, "P.A", "local-cache", ""), seed[0].action)
					r25LostRowAction(t, logOutcomeAssert(t, rows, "P.B", "local-cache", ""), seed[1].action)
				}
				f.mustRun(t, root, flags, "build", "--no-build", "+P.C")
				f.lose(b)
				out, err = f.run(t, root, true, flags, envArgs...)
				requireLostReaderDiagnostic(t, out, err, root, "B", "olean")
				f.requireMiss(t, b)
				if f.buildExecutes() != executes {
					t.Fatal("the builds or the reader after revert executed a build action")
				}
				f.mustRun(t, root, flags, "build", "+P.B:olean")
				replay := f.requireCompiles(t, 3, "B")[0]
				if !replay.skipCache || replay.action != seed[1].action {
					t.Fatalf("explicit recovery did not replay the original B past the cache: %+v", replay)
				}
				integrityEqual(t, bFile, want)
				executes = f.buildExecutes()
				out = f.mustRun(t, root, flags, envArgs...)
				if !strings.Contains(out, "reader result: 3") || f.buildExecutes() != executes {
					t.Fatalf("the recovered reader failed to evaluate the original imports without compiling:\n%s", out)
				}
				for _, call := range calls() {
					if !nativeRouteProbe(call.command) && call.action.GetTimeout().GetSeconds() != timeout.seconds {
						t.Errorf("action %v timeout = %s, want %ds", call.command.GetArguments(), call.action.GetTimeout(), timeout.seconds)
					}
				}
				if tc.reader == "shake" && tc.edit == "A" {
					eager := startLostReaderCase(t)
					checkout := lostReaderTree(t, lostReaderA)
					eagerFlags := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LAZY=0")
					eager.mustRun(t, checkout, eagerFlags, "build", "+P.C")
					eagerSeed := eager.requireCompiles(t, 0, "A", "B", "C")
					eager.lose(eagerSeed[1].output(t, "olean"))
					path := filepath.Join(checkout, "P", "A.lean")
					integrityOK(t, os.WriteFile(path, append(bytes.Clone(source), []byte("\ndef readerEdit : Nat := 17\n")...), 0644))
					before := eager.buildExecutes()
					state := lostReaderTraceState(t, checkout)
					out, err := eager.run(t, checkout, true, eagerFlags, args...)
					nativeRouteExit(t, out, err, 1)
					if !maps.Equal(lostReaderTraceState(t, checkout), state) {
						t.Fatal("eager Shake changed the checkout's traces")
					}
					integrityOK(t, os.WriteFile(path, source, 0644))
					for range 3 {
						log := filepath.Join(t.TempDir(), "eager-replay.jsonl")
						eager.mustRun(t, checkout, append(slices.Clone(eagerFlags), "LAKE_REMOTE_EXEC_LOG="+log), "build", "+P.C")
						rows := nativeRouteLog(t, log)
						r25LostRowAction(t, logOutcomeAssert(t, rows, "P.A", "local-cache", ""), seed[0].action)
						r25LostRowAction(t, logOutcomeAssert(t, rows, "P.B", "local-cache", ""), seed[1].action)
					}
					if eager.buildExecutes() != before {
						t.Fatal("eager Shake or a build after reverting it executed a build action")
					}
				}
			})
		}
	}
}

func TestR25NoBuildCannotReplaceHeldOutputDuringOutage(t *testing.T) {
	f := startLostReaderCase(t)
	const leaf = `import Lean
elab "fixtureValue" : term => do
  match ← IO.getEnv "LAKE_TEST_PROMOTION_SIDE" with
  | some "local" => return Lean.mkNatLit 1
  | some "service" => return Lean.mkNatLit 2
  | _ => throwError "missing keyed promotion environment"
def a : Nat := fixtureValue
`
	f.workerEnv = []string{"LAKE_TEST_PROMOTION_SIDE=service"}
	flags := append(slices.Clone(lostReaderEnv), "LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE", "LAKE_TEST_PROMOTION_SIDE=local")
	calls := observeNativeRoute(f.cachePolicyCase, nil)
	local, root := lostReaderTree(t, leaf), lostReaderTree(t, leaf)
	if out, err := f.run(t, local, false, flags, "build", "+P.A"); err != nil {
		t.Fatalf("ordinary compiler control: %v\n%s", err, out)
	}
	readerWrite(t, local, "ReadValue.lean", "import P.A\nexample : a = 1 := rfl\n")
	if out, err := f.run(t, local, false, flags, "env", f.lean, "ReadValue.lean"); err != nil {
		t.Fatalf("ordinary output has the wrong compiler value: %v\n%s", err, out)
	}
	f.mustRun(t, root, flags, "build", "+P.A")
	a := f.requireCompiles(t, 0, "A")[0].output(t, "olean")
	if a == digest.NewFromBlob(integrityRead(t, lostReaderFile(local, "A", "olean"))) {
		t.Fatal("the worker did not produce different output bytes from the same keyed action")
	}
	worker := nativeRouteAction(t, calls(), "src/P/A.lean")
	// The launcher sets the compiler's environment from its arguments.
	if !slices.Contains(worker.command.GetArguments(), "LAKE_TEST_PROMOTION_SIDE=local") {
		t.Fatalf("worker action did not contain the client's keyed value: %v", worker.command)
	}
	file := lostReaderFile(root, "A", "olean")
	integrityAbsent(t, file)
	state := lostReaderTraceState(t, root)
	before := f.buildExecutes()
	var faults atomic.Int32
	var recovered atomic.Bool
	f.fake.CAS.byteStreamFault = func(d digest.Digest) error {
		if d == a && !recovered.Load() {
			faults.Add(1)
			f.probeUnavailable.Store(true)
			return status.Error(codes.Unavailable, "fixture made the held output unreachable")
		}
		return nil
	}
	out, err := f.run(t, root, true, flags, "build", "--no-build", "+P.A:olean")
	nativeRouteExit(t, out, err, 75)
	if faults.Load() == 0 || f.buildExecutes() != before || !maps.Equal(lostReaderTraceState(t, root), state) {
		t.Fatalf("--no-build did not fail on the outage without compiling or changing traces: faults=%d\n%s", faults.Load(), out)
	}
	integrityAbsent(t, file)
	integrityAbsent(t, file+".hash")
	recovered.Store(true)
	f.probeUnavailable.Store(false)
	f.mustRun(t, root, flags, "build", "+P.A:olean")
	if got := digest.NewFromBlob(integrityRead(t, file)); got != a {
		t.Fatalf("recovered output is %s, want the original worker digest %s", got, a)
	}
	readerWrite(t, root, "ReadValue.lean", "import P.A\nexample : a = 2 := rfl\n")
	if out, err := f.run(t, root, false, flags, "env", f.lean, "ReadValue.lean"); err != nil || f.buildExecutes() != before {
		t.Fatalf("recovered output did not retain the worker's value without recompiling: %v\n%s", err, out)
	}
}
