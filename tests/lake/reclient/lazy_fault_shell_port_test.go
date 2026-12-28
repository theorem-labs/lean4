package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"slices"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const lazyFaultPackage = "lazyfault"

var lazyFaultNoCache = []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=0"}

func lazyFaultTree(t *testing.T, extraA string) string {
	t.Helper()
	return writeCacheTestTree(t, lazyFaultPackage, map[string]string{
		"P/A.lean":  "def a : Nat := 1\n" + extraA,
		"P/B.lean":  "import P.A\ndef b : Nat := a + 1\n#eval s!\"importer marker {a}\"\n",
		"P/C.lean":  "import P.B\ndef c : Nat := b + a\n",
		"Read.lean": "import P.B\n#eval s!\"reader marker {b + a}\"\n",
	})
}

func lazyFaultTrace(t *testing.T, root, mod string) nativeMigrationTrace {
	t.Helper()
	var trace nativeMigrationTrace
	file := filepath.Join(root, integrityBuildDir, "lib/lean", mod+".trace")
	integrityOK(t, json.Unmarshal(integrityRead(t, file), &trace))
	if trace.DepHash == "" || trace.Remote.Action == "" || trace.Remote.Outputs["olean"].Digest == "" {
		t.Fatalf("incomplete service trace %s: %+v", file, trace)
	}
	return trace
}

func lazyFaultBuild(t *testing.T, c *cachePolicyCase, root string, env []string, targets ...string) (string, map[string]nativeRouteRow) {
	t.Helper()
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	env = append(slices.Clone(env), "LAKE_REMOTE_EXEC_LOG="+log)
	out := integrityBuild(t, c, root, env, targets...)
	return out, nativeRouteLog(t, log)
}

func lazyFaultModuleCalls(calls []nativeRouteCall) []nativeRouteCall {
	var modules []nativeRouteCall
	for _, call := range calls {
		if isLeanCompile(call.command.GetArguments()) {
			modules = append(modules, call)
		}
	}
	return modules
}

func lazyFaultHashForA(cmd *repb.Command) bool {
	args := cmd.GetArguments()
	return len(args) > 3 && args[1] == "--run" && args[2] == "lakehash.lean" &&
		slices.Contains(args[3:], "lib/"+lazyFaultPackage+"/P/A.olean")
}

// lazyFaultCompilesA reports whether `cmd` compiles P.A: the last action of A's promotion, since the hashes of A's outputs
// come with that run.
func lazyFaultCompilesA(cmd *repb.Command) bool {
	return isLeanCompile(cmd.GetArguments()) &&
		slices.Contains(cmd.GetOutputPaths(), "lib/"+lazyFaultPackage+"/P/A.olean")
}

func lazyFaultHeldRecords(t *testing.T, root, mod string, kept bool, fetched ...string) {
	t.Helper()
	trace := lazyFaultTrace(t, root, mod)
	stem := filepath.Join(root, integrityBuildDir, "lib/lean", mod)
	usagePortReadCheck(t, stem, true)
	// The service record names the compile's key record, which went into the store and stays in no build directory
	// (`Module.qkeysFile`); the contribution record and, for a compile that is not kept, its command times and its question
	// trace under LAKE_USAGE_FULL_TRACE=1 come beside the outputs
	if trace.Remote.Outputs["qkeys"].Digest == "" {
		t.Fatalf("%s service record has no .qkeys output", mod)
	}
	required := append(slices.Clone(fetched), "qcontrib")
	if !kept {
		required = append(required, "qtimes")
		if os.Getenv("LAKE_USAGE_FULL_TRACE") == "1" {
			required = append(required, "qtrace")
		}
	}
	for _, ext := range required {
		if trace.Remote.Outputs[ext].Digest == "" {
			t.Fatalf("%s service record has no .%s output", mod, ext)
		}
	}
	for ext, output := range trace.Remote.Outputs {
		if ext == "reads" {
			continue
		}
		file := filepath.Join(root, integrityBuildDir, readerOutputPath(mod, ext))
		if slices.Contains(required, ext) {
			if got := digest.NewFromBlob(integrityRead(t, file)).String(); got != output.Digest {
				t.Errorf("%s.%s has digest %s; service returned %s", mod, ext, got, output.Digest)
			}
			continue
		}
		integrityAbsent(t, file)
		integrityAbsent(t, file+".hash")
	}
}

func lazyFaultPartReads(t *testing.T, c *cachePolicyCase, root, mod string, exts ...string) map[digest.Digest]int {
	t.Helper()
	trace := lazyFaultTrace(t, root, mod)
	reads := map[digest.Digest]int{}
	for _, ext := range exts {
		key, err := digest.NewFromString(trace.Remote.Outputs[ext].Digest)
		integrityOK(t, err)
		reads[key] = c.fake.CAS.BlobReads(key)
	}
	return reads
}

func lazyFaultFetchParts(t *testing.T, c *cachePolicyCase, root, mod string, before map[digest.Digest]int, args []string, exts ...string) {
	t.Helper()
	out, err := c.run(t, root, true, append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail"), args...)
	if err != nil {
		t.Fatalf("read held %s: %v\n%s", mod, err, out)
	}
	trace := lazyFaultTrace(t, root, mod)
	for _, ext := range exts {
		key, err := digest.NewFromString(trace.Remote.Outputs[ext].Digest)
		integrityOK(t, err)
		if old, ok := before[key]; !ok || c.fake.CAS.BlobReads(key) <= old {
			t.Errorf("reader did not fetch %s.%s (%s)", mod, ext, key)
		}
		file := filepath.Join(root, integrityBuildDir, readerOutputPath(mod, ext))
		if got := digest.NewFromBlob(integrityRead(t, file)); got != key {
			t.Errorf("%s digest = %s, want %s", file, got, key)
		}
	}
}

func lazyFaultOutputReads(t *testing.T, c *cachePolicyCase, root, mod string) map[digest.Digest]int {
	t.Helper()
	reads := map[digest.Digest]int{}
	for _, output := range lazyFaultTrace(t, root, mod).Remote.Outputs {
		key, err := digest.NewFromString(output.Digest)
		integrityOK(t, err)
		reads[key] = c.fake.CAS.BlobReads(key)
	}
	return reads
}

func lazyFaultRequireReads(t *testing.T, c *cachePolicyCase, before map[digest.Digest]int) {
	t.Helper()
	for key, count := range before {
		if got := c.fake.CAS.BlobReads(key); got != count {
			t.Errorf("unexpected download of %s: %d before, %d after", key, count, got)
		}
	}
}

func lazyFaultVerdict(t *testing.T, log string) map[string]map[string]json.RawMessage {
	t.Helper()
	rows := map[string]map[string]json.RawMessage{}
	for line := range strings.SplitSeq(strings.TrimSpace(string(integrityRead(t, log))), "\n") {
		var row map[string]json.RawMessage
		integrityOK(t, json.Unmarshal([]byte(line), &row))
		target := string(row["target"])
		if target == "" || rows[target] != nil {
			t.Fatalf("missing or repeated target in %s: %s", log, line)
		}
		delete(row, "startMs")
		delete(row, "wallMs")
		rows[target] = row
	}
	return rows
}

func TestR25LazyCutoffKeepsImporterWithRecordedInputs(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	// The keeps below take the eager compiles' entries, and the lazy checkout takes their actions from the action cache:
	// both need the first compiles to record their questions (`ModulePreSetup.recordsQuestions`)
	noCache := append(slices.Clone(lazyFaultNoCache), "LAKE_USAGE_FIRST_QUESTIONS=1")
	lazy := append(slices.Clone(noCache), "LAKE_REMOTE_EXEC_LAZY=1")
	eager := lazyFaultTree(t, "")
	_, seed := lazyFaultBuild(t, c, eager, noCache, "+P.C")
	eagerCache := c.cache
	for _, mod := range []string{"A", "B", "C"} {
		logOutcomeAssert(t, seed, "P."+mod, "executed", "")
	}
	// The records that a lazy build fetches with each compile
	records := []string{"qkeys", "qcontrib", "qtimes", "reads"}
	if os.Getenv("LAKE_USAGE_FULL_TRACE") == "1" {
		records = append(records, "qtrace")
	}
	for _, mode := range []string{"separate-build", "same-build"} {
		t.Run(mode, func(t *testing.T) {
			c.cache = t.TempDir()
			root := lazyFaultTree(t, "")
			before := len(calls())
			reads := map[digest.Digest]int{}
			for _, mod := range []string{"P/A", "P/B", "P/C"} {
				for key, n := range lazyFaultOutputReads(t, c, eager, mod) {
					reads[key] = n
				}
			}
			_, cached := lazyFaultBuild(t, c, root, lazy, "+P.C")
			if runs := lazyFaultModuleCalls(calls()[before:]); len(runs) != 0 {
				t.Fatalf("cold lazy checkout did not take the service action cache: %v", runs)
			}
			for _, mod := range []string{"P/A", "P/B", "P/C"} {
				logOutcomeAssert(t, cached, strings.ReplaceAll(mod, "/", "."), "cached", "")
				stem := usagePortStem(root, strings.ReplaceAll(mod, "/", "."))
				eagerStem := usagePortStem(eager, strings.ReplaceAll(mod, "/", "."))
				lazyFaultHeldRecords(t, root, mod, false)
				integrityEqual(t, stem+".qcontrib", integrityRead(t, eagerStem+".qcontrib"))
				remote := lazyFaultTrace(t, root, mod).Remote
				key, err := digest.NewFromString(remote.Outputs["olean"].Digest)
				integrityOK(t, err)
				usageRequireEntry(t, eagerCache, strings.ReplaceAll(mod, "/", "."), stem, key.Hash)
				// the key record that came with the action cache's answer is the one the eager compile stored
				eagerKeys := usagePortKeys(t, eagerCache, strings.ReplaceAll(mod, "/", "."), eagerStem)
				if remote.Outputs["qkeys"].Digest != digest.NewFromBlob(eagerKeys).String() {
					t.Errorf("%s: the lazy checkout's key record %s is not the eager compile's", mod, remote.Outputs["qkeys"].Digest)
				}
				for _, ext := range records {
					key, err := digest.NewFromString(remote.Outputs[ext].Digest)
					integrityOK(t, err)
					if c.fake.CAS.BlobReads(key) <= reads[key] {
						t.Errorf("lazy build did not read its %s digest %s", ext, key)
					}
				}
			}
			for _, mod := range []string{"P/A", "P/B", "P/C"} {
				remote := lazyFaultTrace(t, root, mod).Remote
				for _, ext := range records {
					key, err := digest.NewFromString(remote.Outputs[ext].Digest)
					integrityOK(t, err)
					delete(reads, key)
				}
			}
			lazyFaultRequireReads(t, c, reads)
			c.cache = t.TempDir()
			integrityOK(t, os.CopyFS(filepath.Join(c.cache, "usage"), os.DirFS(filepath.Join(eagerCache, "usage"))))

			oldA, oldB := lazyFaultTrace(t, root, "P/A"), lazyFaultTrace(t, root, "P/B")
			edit := fmt.Sprintf("def unrelated : Nat := %d\n", len(mode))
			file := filepath.Join(root, "P", "A.lean")
			integrityOK(t, os.WriteFile(file, append(integrityRead(t, file), []byte(edit)...), 0644))
			if mode == "separate-build" {
				_, rows := lazyFaultBuild(t, c, root, lazy, "+P.A")
				logOutcomeAssert(t, rows, "P.A", "executed", "")
				lazyFaultHeldRecords(t, root, "P/A", false)
				lazyFaultFetchParts(t, c, root, "P/A", lazyFaultPartReads(t, c, root, "P/A", "olean"),
					[]string{"build", "+P.A:olean"}, "olean")
			}
			before = len(calls())
			reads = lazyFaultPartReads(t, c, root, "P/B", "olean", "ilean", "c")
			for key, n := range lazyFaultPartReads(t, c, root, "P/C", "olean", "ilean", "c") {
				reads[key] = n
			}
			log := filepath.Join(t.TempDir(), "decisions.jsonl")
			target := "+P.C"
			if mode == "separate-build" {
				target = "+P.B"
			}
			entries := usageStoreEntries(t, c.cache)["P.B"]
			if len(entries) == 0 {
				t.Fatal("the eager control did not supply a verified importer entry")
			}
			out, rows := lazyFaultBuild(t, c, root, append(slices.Clone(lazy), "LAKE_USAGE_DECISIONS="+log), target)
			newA := lazyFaultTrace(t, root, "P/A")
			newB := usagePortTraceAt(t, root, "P.B")
			if newA.Remote.Outputs["olean"].Digest == oldA.Remote.Outputs["olean"].Digest || newB.DepHash == oldB.DepHash {
				t.Fatal("the producer edit did not change the held bytes and importer input key")
			}
			if strings.Count(out, "importer marker 1") != 1 {
				t.Fatalf("importer did not report its value once:\n%s", out)
			}
			runs := lazyFaultModuleCalls(calls()[before:])
			decision := usageRequireDecision(t, log, "P.B", "keep", "")
			usageRequireKeptRow(t, root, rows, "P.B")
			trace := usagePortTraceAt(t, root, "P.B")
			if trace.UsageKeep == nil || trace.UsageKeep.Generation != decision.Generation {
				t.Fatalf("the keep did not publish its outputs at the current generation: %+v", trace)
			}
			// A kept module has the record of the service compile that made its entry
			made := usagePortTraceAt(t, eager, "P.B").Remote
			if made == nil || trace.Remote == nil || trace.Remote.Action != made.Action {
				t.Fatalf("the keep's trace does not have the record of the compile that made its entry: got %+v, want %+v", trace.Remote, made)
			}
			for _, call := range runs {
				if moduleAction(call.command.GetArguments(), "src/P/B.lean") {
					t.Fatalf("the keep recompiled its importer: %v", call.command.GetArguments())
				}
			}
			integrityEqual(t, usagePortStem(root, "P.B")+".olean", integrityRead(t, usagePortStem(eager, "P.B")+".olean"))
			if mode == "separate-build" {
				for _, call := range runs {
					if moduleAction(call.command.GetArguments(), "src/P/A.lean") {
						t.Fatalf("the keep recompiled its producer: %v", call.command.GetArguments())
					}
				}
				lazyFaultHeldRecords(t, root, "P/A", false, "olean")
				lazyFaultRequireReads(t, c, reads)
			} else {
				// The build that compiled P.A keeps P.B on the service's record of P.A's outputs: P.A's new `.olean` is held,
				// and the decision reads no byte of it.
				logOutcomeAssert(t, rows, "P.A", "executed", "")
				nativeRouteAction(t, runs, "src/P/A.lean")
				key, err := digest.NewFromString(newA.Remote.Outputs["olean"].Digest)
				integrityOK(t, err)
				reads[key] = 0
				lazyFaultHeldRecords(t, root, "P/A", false)
				lazyFaultRequireReads(t, c, reads)
				lazyFaultFetchParts(t, c, root, "P/A", reads, []string{"build", "+P.A:olean"}, "olean")
				delete(reads, key)
				lazyFaultRequireReads(t, c, reads)
			}
		})
	}
	t.Run("wrong-held-binding", func(t *testing.T) {
		c := startCachePolicyCase(t)
		root := lazyFaultTree(t, "")
		calls := observeNativeRoute(c, nil)
		lazyFaultBuild(t, c, root, noCache, "+P.B")
		oldB := usagePortTraceAt(t, root, "P.B")
		oldA := lazyFaultTrace(t, root, "P/A")
		bStem := usagePortStem(root, "P.B")
		usageRequireEntry(t, c.cache, "P.B", bStem, digest.NewFromBlob(integrityRead(t, bStem+".olean")).Hash)

		source := filepath.Join(root, "P/A.lean")
		nativeRouteWrite(t, source, "def a : Nat := 1\ndef unrelated := 42\n", 0644)
		lazyFaultBuild(t, c, root, lazy, "+P.A")
		aStem := usagePortStem(root, "P.A")
		older := integrityRead(t, aStem+".qcontrib")
		readsRecord := integrityRead(t, aStem+".reads.json")
		olderA := lazyFaultTrace(t, root, "P/A")
		if olderA.Remote.Outputs["olean"].Digest == oldA.Remote.Outputs["olean"].Digest {
			t.Fatal("the planted contribution must bind different A bytes from B's seed compile")
		}

		nativeRouteWrite(t, source, "def a : Nat := 2\n", 0644)
		lazyFaultBuild(t, c, root, lazy, "+P.A")
		integrityEqual(t, aStem+".reads.json", readsRecord)
		actual := lazyFaultTrace(t, root, "P/A")
		if actual.DepHash == olderA.DepHash || actual.Remote.Action == olderA.Remote.Action ||
			bytes.Equal(older, integrityRead(t, aStem+".qcontrib")) {
			t.Fatal("the changed producer did not replace the compile record and contribution")
		}
		key, err := digest.NewFromString(actual.Remote.Outputs["olean"].Digest)
		integrityOK(t, err)
		// Beside the current service record, plant the older compile's contribution: it says `a = 1`, on which B's entry
		// would be kept, and it is not of the outputs that the record names. (A trace that names the older compile's outputs
		// too describes a consistent A, and B is kept on it.) The file can be a link into the store: replace it.
		integrityOK(t, os.Remove(aStem+".qcontrib"))
		integrityOK(t, os.WriteFile(aStem+".qcontrib", older, 0644))
		integrityAbsent(t, aStem+".olean")
		before := len(calls())
		reads := map[digest.Digest]int{key: c.fake.CAS.BlobReads(key)}
		log := filepath.Join(t.TempDir(), "decisions.jsonl")
		_, rows := lazyFaultBuild(t, c, root,
			append(slices.Clone(lazy), "LAKE_USAGE_DECISIONS="+log, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"), "+P.B")
		// Lake refuses the planted contribution, or puts the record's own back and finds the changed value: B compiles
		if decision := usageDecisionRows(t, log)["P.B"]; decision.Verdict != "compile" {
			t.Fatalf("B was decided on a contribution that is not of A's outputs: %+v", decision)
		}
		logOutcomeAssert(t, rows, "P.B", "executed", "")
		usagePortTargets(t, calls()[before:], "src/P/B.lean")
		call := nativeRouteAction(t, calls()[before:], "src/P/B.lean")
		nativeRouteInput(t, c, call, "lib/"+lazyFaultPackage+"/P/A.olean", key)
		if got := usagePortTraceAt(t, root, "P.B"); got.DepHash == oldB.DepHash || got.UsageKeep != nil ||
			got.Remote == nil || got.Remote.Action != call.id.String() {
			t.Fatalf("the refusal did not publish B's actual worker result: %+v", got)
		}
		lazyFaultRequireReads(t, c, reads)
		integrityAbsent(t, aStem+".olean")
		before = len(calls())
		lazyFaultFetchParts(t, c, root, "P/A", reads, []string{"build", "+P.A:olean"}, "olean")
		usagePortTargets(t, calls()[before:])
	})
}

func TestLostServiceInputUsesStampedOrCachedLocalBytes(t *testing.T) {
	const aPath = "lib/" + lazyFaultPackage + "/P/A.olean"
	for _, mode := range []string{"stamp", "artifact-cache-path", "artifact-cache-path-reclaimed"} {
		t.Run(mode, func(t *testing.T) {
			var arm, marker, preload string
			if mode == "artifact-cache-path-reclaimed" {
				fault := t.TempDir()
				arm, marker = filepath.Join(fault, "arm"), filepath.Join(fault, "reclaimed")
				preload = filepath.Join(fault, "reclaim.so")
				cc := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, "../tests/cacheInsertPartial/NoHardLink.c", "-ldl")
				if out, err := cc.CombinedOutput(); err != nil {
					t.Fatalf("build the lost input reclaim control: %v\n%s", err, out)
				}
			}
			var lost atomic.Pointer[digest.Digest]
			var dropped atomic.Bool
			var writesBefore atomic.Int64
			var c *cachePolicyCase
			c = startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
				reply, err := next(ctx, req)
				find, ok := req.(*repb.FindMissingBlobsRequest)
				// The fake keeps the seed bytes. Report them missing on both the
				// digest-only request and the physical retry until a write arrives.
				if key := lost.Load(); err == nil && ok && key != nil && int64(c.fake.CAS.BlobWrites(*key)) <= writesBefore.Load() {
					for _, candidate := range find.GetBlobDigests() {
						if digest.NewFromProtoUnvalidated(candidate) == *key {
							// Only B's real lookup of its missing input can arm the unlink.
							if arm != "" && !dropped.Load() {
								if err := os.WriteFile(arm, nil, 0600); err != nil {
									return nil, status.Errorf(codes.Internal, "arm lost input reclaim: %v", err)
								}
							}
							result := reply.(*repb.FindMissingBlobsResponse)
							result.MissingBlobDigests = append(result.MissingBlobDigests, candidate)
							dropped.Store(true)
							break
						}
					}
				}
				return reply, err
			}))
			root := lazyFaultTree(t, "")
			aFile := lostReaderFile(root, "A", "olean")
			calls := observeNativeRoute(c, nil)
			var key digest.Digest
			var cacheEntry string
			var referenceB digest.Digest
			flags := []string{"LAKE_ARTIFACT_CACHE=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_LAZY=1"}
			if mode == "stamp" {
				flags = append(flags, "LAKE_RESTORE_ARTIFACTS=1")
				lazyFaultBuild(t, c, root, []string{"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1"}, "+P.A")
				key = nativeRouteAction(t, calls(), "src/P/A.lean").output(t, aPath)
				if local := digest.NewFromBlob(integrityRead(t, aFile)); local != key {
					t.Fatalf("stamped checkout has %s, want %s", local, key)
				}
			} else {
				flags = append(flags, "LAKE_RESTORE_ARTIFACTS=0")
				// A service build writes the cache: the entry of an ordinary build does not serve this one.
				lazyFaultBuild(t, c, root, []string{"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=0"}, "+P.A")
				key = nativeRouteAction(t, calls(), "src/P/A.lean").output(t, aPath)
				entries := integrityFiles(t, filepath.Join(c.cache, "artifacts"), ".olean")
				if len(entries) != 1 {
					t.Fatalf("the seed did not write one .olean to its artifact cache: %v", entries)
				}
				cacheEntry = entries[0]
				if cached := digest.NewFromBlob(integrityRead(t, cacheEntry)); cached != key {
					t.Fatalf("the artifact cache has %s, want %s", cached, key)
				}
				// Only the cache can supply the bytes.
				if err := os.Remove(aFile); err != nil && !os.IsNotExist(err) {
					t.Fatal(err)
				}
				if arm != "" {
					// The reference has a cache of its own: B must compile below, not be kept from the reference's entry.
					seeded := len(calls())
					lazyFaultBuild(t, c, lazyFaultTree(t, ""), append(slices.Clone(lazyFaultNoCache),
						"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_CACHE_DIR="+t.TempDir()), "+P.B")
					referenceB = nativeRouteAction(t, calls()[seeded:], "src/P/B.lean").id
					flags = append(flags, "LD_PRELOAD="+preload, "LAKE_TEST_RECLAIM_PATH="+cacheEntry,
						"LAKE_TEST_RECLAIM_ARM="+arm, "LAKE_TEST_RECLAIM_LOG="+marker)
				}
			}
			writesBefore.Store(int64(c.fake.CAS.BlobWrites(key)))
			lost.Store(&key)
			before := len(calls())
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", append(flags, "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
			if arm != "" {
				event, readErr := os.ReadFile(marker)
				if readErr != nil || (string(event) != "open\n" && string(event) != "link\n") {
					t.Fatalf("expected reclaim after opening or pinning %s: marker=%q err=%v\n%s", cacheEntry, event, readErr, out)
				}
				if err != nil {
					t.Fatalf("B failed after %s was unlinked by %s: %v\n%s", cacheEntry, strings.TrimSpace(string(event)), err, out)
				}
				integrityAbsent(t, cacheEntry)
				if !strings.Contains(out, " executed, 0 local; other actions:") {
					t.Fatalf("expected no local module compile after reclaiming %s\n%s", cacheEntry, out)
				}
			}
			if err != nil || !dropped.Load() {
				t.Fatalf("B did not recover its missing digest from local bytes: lost=%t err=%v\n%s", dropped.Load(), err, out)
			}
			requireSessionLaunches(t, out, "P.A", 0)
			requireSessionLaunches(t, out, "P.B", 2)
			runs := lazyFaultModuleCalls(calls()[before:])
			beforeWrite, afterWrite := writesBefore.Load(), int64(c.fake.CAS.BlobWrites(key))
			if len(runs) != 1 || afterWrite <= beforeWrite {
				t.Fatalf("expected one importer Execute after uploading %s without replaying A: writes=%d -> %d, compiles=%v\n%s",
					key, beforeWrite, afterWrite, runs, out)
			}
			b := nativeRouteAction(t, runs, "src/P/B.lean")
			if arm != "" && b.id != referenceB {
				t.Fatalf("reclaim changed the importer Action: got %s, want %s", b.id, referenceB)
			}
			nativeRouteInput(t, c, b, aPath, key)
			rows := nativeRouteLog(t, log)
			if mode == "stamp" {
				logOutcomeAssert(t, rows, "P.A", "stamp", "")
			}
			logOutcomeAssert(t, rows, "P.B", "executed", "")
			want := b.output(t, "lib/"+lazyFaultPackage+"/P/B.olean").String()
			if got := lazyFaultTrace(t, root, "P/B").Remote.Outputs["olean"].Digest; got != want {
				t.Fatalf("importer recorded %s instead of the recovered build output %s", got, want)
			}
			integrityAbsent(t, lostReaderFile(root, "B", "olean"))
		})
	}
}

func TestR25LazyCutoffReadsModuleSystemInputs(t *testing.T) {
	c := startCachePolicyCase(t)
	var reference nativeMigrationTrace
	var wantRecords map[string][]byte
	for _, mode := range []string{"0", "1"} {
		root := writeCacheTestTree(t, lazyFaultPackage, map[string]string{
			"M.lean":   "module\npublic def m : Nat := 2\n",
			"P/B.lean": "import M\ndef b : Nat := m\n",
		})
		config := filepath.Join(root, "lakefile.toml")
		integrityOK(t, os.WriteFile(config, append(integrityRead(t, config), []byte("\n[[lean_lib]]\nname = \"M\"\n")...), 0644))
		c.cache = t.TempDir()
		// B is kept from its first compile, which records its questions unless the environment turns that off
		// (`ModulePreSetup.recordsQuestions`)
		env := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY="+mode, "LAKE_REMOTE_EXEC_SKIP_CACHE=1",
			"LAKE_USAGE_FIRST_QUESTIONS=1")
		lazyFaultBuild(t, c, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LAZY=0"), "+P.B")
		bStem := usagePortStem(root, "P.B")
		originalB, madeB := integrityRead(t, bStem+".olean"), usagePortTraceAt(t, root, "P.B").Remote
		file := filepath.Join(root, "M.lean")
		integrityOK(t, os.WriteFile(file, append(integrityRead(t, file), []byte("public def extra : Nat := 0\n")...), 0644))
		if mode == "1" {
			reads := map[digest.Digest]int{}
			for _, ext := range readerImportExts {
				key, err := digest.NewFromString(reference.Remote.Outputs[ext].Digest)
				integrityOK(t, err)
				reads[key] = c.fake.CAS.BlobReads(key)
			}
			_, producer := lazyFaultBuild(t, c, root, env, "+M")
			logOutcomeAssert(t, producer, "M", "executed", "")
			lazyFaultRequireReads(t, c, reads)
			lazyFaultHeldRecords(t, root, "M", false)
			args := []string{"build"}
			for _, ext := range readerImportExts {
				args = append(args, "+M:"+ext)
			}
			lazyFaultFetchParts(t, c, root, "M", reads, args, readerImportExts...)
		}
		log := filepath.Join(t.TempDir(), "decisions.jsonl")
		_, rows := lazyFaultBuild(t, c, root, append(slices.Clone(env), "LAKE_USAGE_DECISIONS="+log), "+P.B")
		decision := usageRequireDecision(t, log, "P.B", "keep", "")
		if mode == "0" {
			logOutcomeAssert(t, rows, "M", "executed", "")
		} else {
			logOutcomeAssert(t, rows, "M", "local-cache", "")
		}
		usageRequireKeptRow(t, root, rows, "P.B")
		b := usagePortTraceAt(t, root, "P.B")
		if b.UsageKeep == nil || b.UsageKeep.Generation != decision.Generation {
			t.Fatalf("B did not restore the verified entry on disk: %+v", b)
		}
		// A kept module has the record of the service compile that made its entry
		if madeB == nil || b.Remote == nil || b.Remote.Action != madeB.Action {
			t.Fatalf("the keep's trace does not have the record of the compile that made its entry: got %+v, want %+v", b.Remote, madeB)
		}
		integrityEqual(t, bStem+".olean", originalB)
		trace := lazyFaultTrace(t, root, "M")
		records := usagePortRecords(t, usagePortStem(root, "M"))
		// M's key record is in its store entry alone
		oleanKey, err := digest.NewFromString(trace.Remote.Outputs["olean"].Digest)
		integrityOK(t, err)
		mEntry := usageRequireEntry(t, c.cache, "M", usagePortStem(root, "M"), oleanKey.Hash)
		records["qkeys"] = integrityRead(t, filepath.Join(usageStore(c.cache), "cas", mEntry.Keys))
		if mode == "0" {
			reference, wantRecords = trace, records
		} else {
			if trace.DepHash != reference.DepHash || trace.Remote.Action != reference.Remote.Action {
				t.Fatalf("module-system input key or action differs: eager=%+v lazy=%+v", reference, trace)
			}
			for _, ext := range readerImportExts {
				if trace.Remote.Outputs[ext] != reference.Remote.Outputs[ext] {
					t.Errorf("M.%s differs between eager and lazy compilation", ext)
				}
			}
			for _, ext := range []string{"qkeys", "qcontrib"} {
				if !bytes.Equal(records[ext], wantRecords[ext]) {
					t.Errorf("M.%s differs between eager and lazy compilation", ext)
				}
			}
			lazyFaultHeldRecords(t, root, "M", false, readerImportExts...)
		}
	}
}

func TestLazyCutoffRestoresHeldOutputsFromUsageIndex(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	// B's entry of its first compile is required and kept, and a first compile records its questions unless the
	// environment turns that off (`ModulePreSetup.recordsQuestions`)
	lazy := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_USAGE_FIRST_QUESTIONS=1")
	seed := lazyFaultTree(t, "")
	lazyFaultBuild(t, c, seed, lazy, "+P.A:olean")
	_, rows := lazyFaultBuild(t, c, seed, lazy, "+P.B")
	logOutcomeAssert(t, rows, "P.B", "executed", "")
	b := nativeRouteAction(t, calls(), "src/P/B.lean")
	const bPath = "lib/" + lazyFaultPackage + "/P/B.olean"
	bKey := b.output(t, bPath)
	entry := usageRequireEntry(t, c.cache, "P.B", usagePortStem(seed, "P.B"), bKey.Hash)
	integrityAbsent(t, filepath.Join(usageStore(c.cache), "cas", bKey.Hash))
	lazyFaultHeldRecords(t, seed, "P/B", false)
	reads := lazyFaultPartReads(t, c, seed, "P/B", "olean", "ilean", "c")
	for key, count := range reads {
		if count != 0 {
			t.Fatalf("the initial held compile downloaded %s %d times", key, count)
		}
	}

	const edit = "def unrelated : Nat := 19\n"
	fresh := lazyFaultTree(t, edit)
	lazyFaultBuild(t, c, fresh, lazy, "+P.A:olean")
	integrityAbsent(t, usagePortStem(fresh, "P.B")+".trace")
	before := len(calls())
	log := filepath.Join(t.TempDir(), "decisions.jsonl")
	_, rows = lazyFaultBuild(t, c, fresh, append(slices.Clone(lazy), "LAKE_USAGE_DECISIONS="+log), "+P.B")
	decision := usageRequireDecision(t, log, "P.B", "keep", "")
	usageRequireKeptRow(t, fresh, rows, "P.B")
	usagePortTargets(t, calls()[before:])
	saved := usagePortTraceAt(t, fresh, "P.B")
	var selectedEntry string
	integrityOK(t, json.Unmarshal(saved.Outputs["he"], &selectedEntry))
	if decision.Entry != entry.Name || selectedEntry != entry.Name ||
		saved.UsageKeep == nil || saved.UsageKeep.Generation != decision.Generation {
		t.Fatalf("fresh checkout did not keep the original service-only entry: %+v, %+v", saved, decision)
	}
	for _, ext := range []string{"olean", "ilean", "c"} {
		file := lostReaderFile(fresh, "B", ext)
		integrityAbsent(t, file)
		integrityAbsent(t, file+".hash")
	}
	lazyFaultRequireReads(t, c, reads)
	before = len(calls())
	lazyFaultBuild(t, c, fresh, lazy, "+P.B:olean")
	usagePortTargets(t, calls()[before:])
	if c.fake.CAS.BlobReads(bKey) <= reads[bKey] {
		t.Fatalf("the explicit reader did not fetch the held .olean %s", bKey)
	}
	delete(reads, bKey)
	lazyFaultRequireReads(t, c, reads)
	if got := digest.NewFromBlob(integrityRead(t, usagePortStem(fresh, "P.B")+".olean")); got != bKey {
		t.Fatalf("explicit reader installed B.olean %s, want %s", got, bKey)
	}
}

func TestLazyCutoffIsOffWhenUnset(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	for _, enabled := range []bool{true, false} {
		t.Run(fmt.Sprintf("enabled=%t", enabled), func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := lazyFaultTree(t, "")
			calls := observeNativeRoute(c, nil)
			if !enabled {
				usageSetControl(t, c.cache, false, 1)
			}
			lazy := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1")
			lazyFaultBuild(t, c, root, lazyFaultNoCache, "+P.C")
			before := len(calls())
			nativeRouteWrite(t, filepath.Join(root, "P/A.lean"), "def a : Nat := 1\ndef unrelated : Nat := 19\n", 0644)
			lazyFaultBuild(t, c, root, lazy, "+P.A:olean")
			log := filepath.Join(t.TempDir(), "decisions.jsonl")
			_, rows := lazyFaultBuild(t, c, root, append(lazy, "LAKE_USAGE_DECISIONS="+log), "+P.B")
			if enabled {
				usageRequireDecision(t, log, "P.B", "keep", "")
				usageRequireKeptRow(t, root, rows, "P.B")
				usagePortTargets(t, calls()[before:], "src/P/A.lean")
			} else {
				row := usageRequireDecision(t, log, "P.B", "compile", "cutoff-disabled")
				if row.Generation != 1 {
					t.Fatalf("cutoff-disabled decision used generation %d, want 1", row.Generation)
				}
				logOutcomeAssert(t, rows, "P.B", "executed", "")
				usagePortTargets(t, calls()[before:], "src/P/A.lean", "src/P/B.lean")
			}
		})
	}
}

func TestLazyHashFailureDoesNotDiscardReadableServiceOutputs(t *testing.T) {
	for _, tc := range []struct {
		name       string
		code       codes.Code
		policy     string
		target     string
		cached     bool
		diagnostic string
	}{
		{"cached-unavailable-fail", codes.Unavailable, "fail", "+P.B", true, ""},
		{"cached-deadline-fail", codes.DeadlineExceeded, "fail", "+P.B", true, ""},
		{"cached-unavailable-default", codes.Unavailable, "", "+P.B", true, ""},
		{"cached-deadline-default", codes.DeadlineExceeded, "", "+P.B", true, ""},
		{"cached-unavailable-upload", codes.Unavailable, "fail", "+P.B", true, ""},
		{"executed-unavailable", codes.Unavailable, "fail", "+P.A", false, ""},
		{"internal", codes.Internal, "fail", "+P.B", true, "hashing P.A on the build service failed"},
		{"short-answer", codes.OK, "fail", "+P.A", false, "expected one hash for each requested output"},
		{"short-answer-cache-disabled", codes.OK, "fail", "+P.A", true, "expected one hash for each requested output"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			// c.run does not set a fallback by itself. Test the actual default, not an alias for fail.
			t.Setenv("LAKE_REMOTE_EXEC_FALLBACK", tc.policy)
			if tc.policy == "" {
				integrityOK(t, os.Unsetenv("LAKE_REMOTE_EXEC_FALLBACK"))
			}
			var uploadKey atomic.Pointer[digest.Digest]
			var uploadFaults atomic.Int64
			c := startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
				if key := uploadKey.Load(); key != nil {
					if find, ok := req.(*repb.FindMissingBlobsRequest); ok {
						for _, candidate := range find.GetBlobDigests() {
							if digest.NewFromProtoUnvalidated(candidate) == *key {
								uploadFaults.Add(1)
								return nil, status.Error(codes.Unavailable, "fixture refused hash input discovery")
							}
						}
					}
				}
				return next(ctx, req)
			}))
			c.fake.CAS.byteStreamFault = func(d digest.Digest) error {
				if key := uploadKey.Load(); key != nil && d == *key {
					uploadKey.CompareAndSwap(key, nil)
				}
				return nil
			}
			if tc.cached {
				// With the decision on, the seed's store entries keep both modules and the action cache is not asked
				usageSetControl(t, c.cache, false, 1)
			}
			dropOutputHashes(c.fake)
			wire := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
				if !lazyFaultHashForA(cmd) {
					return nil
				}
				if tc.code == codes.OK {
					return &repb.ExecuteResponse{Result: &repb.ActionResult{}}
				}
				return sessionReply(tc.code, "fixture refused the hash action")
			})
			eager := lazyFaultTree(t, "")
			// Keep the seed mapping for the disabled-cache control; the test checkout must not trust it.
			seedEnv := lazyFaultNoCache
			if tc.name == "short-answer-cache-disabled" {
				seedEnv = nil
			}
			var eagerRows map[string]map[string]json.RawMessage
			reads := map[digest.Digest]int{}
			if tc.cached {
				lazyFaultBuild(t, c, eager, seedEnv, tc.target)
				if tc.name == "short-answer-cache-disabled" && len(integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json")) == 0 {
					t.Fatal("the cache-disabled control did not seed a Lake output mapping")
				}
				seedCount := len(wire())
				if tc.diagnostic == "" {
					eager = lazyFaultTree(t, "")
					log := filepath.Join(t.TempDir(), "lake.jsonl")
					env := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LOG="+log)
					out := integrityBuild(t, c, eager, env, tc.target)
					eagerRows = lazyFaultVerdict(t, log)
					if len(wire()) <= seedCount || len(lazyFaultModuleCalls(wire()[seedCount:])) != 0 ||
						!strings.Contains(out, "2 cached (0 from manifest), 0 executed, 0 local;") ||
						strings.Count(out, "importer marker 1") != 1 {
						t.Fatalf("eager control did not take both cached results:\n%s", out)
					}
					for _, call := range wire()[seedCount:] {
						if !anyProbe(call.command) {
							t.Fatalf("eager action-cache replay ran an auxiliary action: %v", call.command.GetArguments())
						}
					}
				}
				reads = lazyFaultOutputReads(t, c, eager, "P/A")
				for _, ext := range lazyCoreMetadataOutputs {
					// Lake fetches a compile's records with its answer, for the store entry, before it asks for a hash
					if output := lazyFaultTrace(t, eager, "P/A").Remote.Outputs[ext]; output.Digest != "" {
						key, err := digest.NewFromString(output.Digest)
						integrityOK(t, err)
						delete(reads, key)
					}
				}
				if tc.name == "cached-unavailable-upload" {
					// A is an action-cache hit. Before its first output download,
					// only its hash action should name A's own .olean as an input.
					key, err := digest.NewFromString(lazyFaultTrace(t, eager, "P/A").Remote.Outputs["olean"].Digest)
					integrityOK(t, err)
					uploadKey.Store(&key)
				}
			}
			before := len(wire())
			root := lazyFaultTree(t, "")
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_LOG="+log)
			out, err := c.run(t, root, true, flags, "build", "-v", tc.target)
			aHashes := 0
			for _, call := range wire()[before:] {
				if lazyFaultHashForA(call.command) {
					aHashes++
				}
			}
			if tc.name == "cached-unavailable-upload" {
				if uploadFaults.Load() == 0 || aHashes != 0 {
					t.Fatalf("the upload fault did not prevent A's hash Execute: faults=%d executes=%d\n%s", uploadFaults.Load(), aHashes, out)
				}
			} else if aHashes == 0 {
				t.Fatalf("the fault never reached the hash action for A:\n%s", out)
			}
			if tc.code == codes.DeadlineExceeded && aHashes != 1 {
				t.Fatalf("hash action deadline should not retry: got %d executions for P.A:hashes\n%s", aHashes, out)
			}
			rows := nativeRouteLog(t, log)
			if tc.diagnostic != "" {
				nativeRouteExit(t, out, err, 1)
				if !strings.Contains(out, tc.diagnostic) {
					t.Fatalf("missing hash failure %q:\n%s", tc.diagnostic, out)
				}
				if tc.code == codes.Internal && !strings.Contains(out, "fixture refused the hash action") {
					t.Fatalf("Lake hid the worker's hash diagnostic:\n%s", out)
				}
				if !tc.cached {
					call := nativeRouteAction(t, wire()[before:], "src/P/A.lean")
					for _, output := range call.reply.GetResult().GetOutputFiles() {
						rel := output.GetPath()
						if launcherFile(rel) || filepath.Base(rel) == "reads.json" ||
							slices.Contains(lazyCoreMetadataOutputs, strings.TrimPrefix(filepath.Ext(rel), ".")) {
							continue
						}
						reads[digest.NewFromProtoUnvalidated(output.GetDigest())] = 0
					}
				}
				lazyFaultRequireReads(t, c, reads)
				logOutcomeAssert(t, rows, "P.A", "error", "materialize")
				for _, ext := range []string{"trace", "olean", "olean.hash"} {
					integrityAbsent(t, lostReaderFile(root, "A", ext))
				}
				if tc.target == "+P.B" {
					logOutcomeAssert(t, rows, "P.B", "import-failed", "")
				}
				if !tc.cached && !strings.Contains(out, "0 cached (0 from manifest), 1 executed, 0 local;") {
					t.Errorf("invalid hash answer lost the compile's accounting:\n%s", out)
				}
				return
			}
			if err != nil {
				t.Fatalf("readable cached outputs did not survive the hash fault: %v\n%s", err, out)
			}
			trace := lazyFaultTrace(t, root, "P/A")
			if tc.cached {
				if !reflect.DeepEqual(lazyFaultVerdict(t, log), eagerRows) || !strings.Contains(out, "2 cached (0 from manifest), 0 executed, 0 local;") ||
					strings.Count(out, "importer marker 1") != 1 || len(lazyFaultModuleCalls(wire()[before:])) != 0 {
					t.Fatalf("lazy hash failure changed cached results or diagnostics:\n%s\neager=%+v\nlazy=%+v", out, eagerRows, rows)
				}
				for _, mod := range []string{"P/A", "P/B"} {
					if got, want := lazyFaultTrace(t, root, mod), lazyFaultTrace(t, eager, mod); !reflect.DeepEqual(got, want) {
						t.Errorf("lazy hash failure changed %s trace identity", mod)
					}
				}
				for ext := range lazyFaultTrace(t, root, "P/B").Remote.Outputs {
					if slices.Contains(lazyCoreMetadataOutputs, ext) {
						continue
					}
					integrityAbsent(t, filepath.Join(root, integrityBuildDir, readerOutputPath("P/B", ext)))
					integrityAbsent(t, filepath.Join(root, integrityBuildDir, readerOutputPath("P/B", ext))+".hash")
				}
			} else {
				row := logOutcomeAssert(t, rows, "P.A", "executed", "")
				if len(lazyFaultModuleCalls(wire()[before:])) != 1 || row.Action == nil || *row.Action != trace.Remote.Action ||
					!strings.Contains(out, "0 cached (0 from manifest), 1 executed, 0 local;") {
					t.Fatalf("hash outage changed the single compile's result:\n%s", out)
				}
			}
			checked := 0
			for ext, output := range trace.Remote.Outputs {
				if slices.Contains(lazyCoreMetadataOutputs, ext) {
					// Lake fetches these for the store entry, and not every one stays beside the outputs
					continue
				}
				checked++
				file := filepath.Join(root, integrityBuildDir, readerOutputPath("P/A", ext))
				if got := digest.NewFromBlob(integrityRead(t, file)).String(); got != output.Digest {
					t.Errorf("fetched %s has %s, want service digest %s", file, got, output.Digest)
				}
				if tc.cached {
					key, err := digest.NewFromString(output.Digest)
					integrityOK(t, err)
					if c.fake.CAS.BlobReads(key) <= reads[key] {
						t.Errorf("the fallback did not download %s (%s)", file, key)
					}
					integrityEqual(t, file, integrityRead(t, filepath.Join(eager, integrityBuildDir, readerOutputPath("P/A", ext))))
				}
			}
			if checked < 3 {
				t.Errorf("the trace names %d outputs of P.A beside its records, want .olean, .ilean and .c", checked)
			}
		})
	}
}

func TestLazyHashTimeoutRejectsWrongServiceOutputDigest(t *testing.T) {
	for _, cutoff := range []int{0, 1} {
		for _, ext := range []string{"ilean", "olean", "c"} {
			t.Run(fmt.Sprintf("cutoff=%d/%s", cutoff, ext), func(t *testing.T) {
				var diagnostics [2]string
				passed := true
				for lazy, mode := range []string{"eager", "lazy"} {
					ok := t.Run(mode, func(t *testing.T) {
						c := startCachePolicyCase(t)
						dir := "lib"
						if ext == "c" {
							dir = "ir"
						}
						path := dir + "/" + lazyFaultPackage + "/P/A." + ext
						type wrongOutput struct {
							reported, actual digest.Digest
							bytes            []byte
						}
						var fault atomic.Pointer[wrongOutput]
						var reads atomic.Int64
						c.fake.CAS.readOverride = func(key digest.Digest) ([]byte, bool) {
							if output := fault.Load(); output != nil && output.reported == key {
								reads.Add(1)
								return output.bytes, true
							}
							return nil, false
						}
						worker := c.fake.handler
						c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
							answer, err := worker(req)
							for _, file := range answer.GetResult().GetOutputFiles() {
								if file.GetPath() != path {
									continue
								}
								actual := digest.NewFromProtoUnvalidated(file.GetDigest())
								good, ok := c.fake.CAS.Get(actual)
								if !ok || len(good) == 0 {
									return nil, status.Errorf(codes.Internal, "fixture lost its real output %s", path)
								}
								different := bytes.Clone(good)
								different[len(different)-1] ^= 1
								// Keep the claimed key present for FindMissingBlobs and the hash action's input check.
								// The CAS read still serves the original compiler bytes, not the bytes for this key.
								reported := c.fake.CAS.Put(different)
								fault.Store(&wrongOutput{reported, actual, good})
								file.Digest = reported.ToProto()
							}
							return answer, err
						}
						hashAction := func(cmd *repb.Command) bool {
							args := cmd.GetArguments()
							return len(args) > 3 && args[1] == "--run" && args[2] == "lakehash.lean"
						}
						calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
							if hashAction(cmd) {
								return sessionReply(codes.DeadlineExceeded, "fixture hash action timed out")
							}
							return nil
						})
						root := lazyFaultTree(t, "")
						log := filepath.Join(t.TempDir(), "lake.jsonl")
						// The compile's records are checked: a first compile records its questions unless the
						// environment turns that off (`ModulePreSetup.recordsQuestions`)
						flags := []string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=0",
							"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LOG=" + log,
							fmt.Sprintf("LAKE_REMOTE_EXEC_LAZY=%d", lazy), "LAKE_USAGE_FIRST_QUESTIONS=1"}
						usageSetControl(t, c.cache, cutoff == 1, 1)
						out, err := c.run(t, root, true, flags, "build", "+P.A")
						nativeRouteExit(t, out, err, 1)
						output := fault.Load()
						if output == nil || output.actual == output.reported || reads.Load() == 0 || c.compiles.Load() != 1 {
							t.Fatalf("did not compile once and fetch the real %s bytes under the wrong key (fault=%t, reads=%d, compiles=%d)\n%s",
								path, output != nil, reads.Load(), c.compiles.Load(), out)
						}
						events := calls()
						compile := nativeRouteAction(t, events, "src/P/A.lean")
						if got := compile.output(t, path); got != output.reported {
							t.Fatalf("action returned %s at %s, want planted digest %s", got, path, output.reported)
						}
						for _, ext := range usageRecordKinds() {
							compile.output(t, "lib/"+lazyFaultPackage+"/P/A."+ext)
						}
						wantHashes := lazy
						hashes := 0
						for _, call := range events {
							if !hashAction(call.command) {
								continue
							}
							hashes++
							if !slices.Contains(call.command.GetArguments()[3:], path) ||
								call.reply.GetStatus().GetCode() != int32(codes.DeadlineExceeded) {
								t.Fatalf("wrong output was not among the inputs of the timed-out hash action: %+v", call)
							}
						}
						if hashes != wantHashes {
							t.Fatalf("got %d hash actions, want %d\n%s", hashes, wantHashes, out)
						}
						// Remotetool rejects the digest before the file reaches Lake's output-integrity check.
						// Compare the substantive diagnostic, without remotetool's log prefix or checkout paths.
						const reason = "materializing P.A from the build service failed"
						detail := fmt.Sprintf("calculated digest %s != expected digest %s", output.actual, output.reported)
						_, materialization, found := strings.Cut(out, reason)
						start := strings.Index(materialization, detail)
						if !found || start < 0 {
							t.Fatalf("missing digest rejection for %s (%s):\n%s", path, detail, out)
						}
						line, _, _ := strings.Cut(materialization[start:], "\n")
						diagnostics[lazy] = reason + ": " + strings.NewReplacer(
							output.actual.String(), "<actual>", output.reported.String(), "<expected>",
						).Replace(strings.TrimSpace(line))
						logOutcomeAssert(t, nativeRouteLog(t, log), "P.A", "error", "materialize")
						integrityAbsent(t, lostReaderFile(root, "A", "trace"))
						integrityAbsent(t, lostReaderFile(root, "A", ext))
						integrityAbsent(t, lostReaderFile(root, "A", ext)+".hash")
						mappings := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json")
						artifacts := integrityFiles(t, filepath.Join(c.cache, "artifacts"), "."+ext)
						if len(mappings) != 0 || len(artifacts) != 0 {
							t.Fatalf("digest mismatch published mappings %v or artifacts %v", mappings, artifacts)
						}
					})
					passed = passed && ok
				}
				if passed && diagnostics[0] != diagnostics[1] {
					t.Fatalf("digest rejection changed with the lazy setting:\neager: %s\nlazy:  %s", diagnostics[0], diagnostics[1])
				}
			})
		}
	}
}

func TestLostLazyProducerReplayOutageBlocksImporter(t *testing.T) {
	for _, tc := range []struct {
		name, policy string
		fault        codes.Code
	}{
		{"Unavailable", "fail", codes.Unavailable},
		{"DeadlineExceeded", "fail", codes.DeadlineExceeded},
		{"DeadlineExceeded-wait", "wait", codes.DeadlineExceeded},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			var replays atomic.Int64
			var nonReplay atomic.Bool
			var producer atomic.Pointer[digest.Digest]
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				if key := producer.Load(); key != nil && digest.NewFromProtoUnvalidated(req.GetActionDigest()) == *key {
					if !req.GetSkipCacheLookup() {
						nonReplay.Store(true)
					}
					replays.Add(1)
					return sessionReply(tc.fault, "fixture refused a producer replay"), nil
				}
				return worker(req)
			}
			// The worker recheck remains healthy. Only the replay of A meets the outage or deadline.
			calls := observeNativeRoute(c, nil)
			root := lazyFaultTree(t, "")
			flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1")
			lazyFaultBuild(t, c, root, flags, "+P.A")
			a := nativeRouteAction(t, calls(), "src/P/A.lean")
			key := a.output(t, "lib/"+lazyFaultPackage+"/P/A.olean")
			integrityAbsent(t, lostReaderFile(root, "A", "olean"))
			trace := integrityRead(t, lostReaderFile(root, "A", "trace"))
			reads, writes := c.fake.CAS.BlobReads(key), c.fake.CAS.BlobWrites(key)
			producer.Store(&a.id)
			c.fake.CAS.missing.Store(&key)
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), tc.policy, append(flags, "LAKE_REMOTE_EXEC_LOG="+log), "+P.B")
			code := "UNAVAILABLE"
			if tc.fault == codes.DeadlineExceeded {
				requireSessionExit(t, out, err, 1, 0)
				requireSessionLaunches(t, out, "P.A", 1)
				requireSessionLaunches(t, out, "P.B", 1)
				if replays.Load() != 1 || strings.Index(out, " for P.B (exec_root=") >= strings.Index(out, " for P.A (exec_root=") ||
					!strings.Contains(out, "the build service's run of P.A failed") ||
					!strings.Contains(out, "0 cached (0 from manifest), 1 executed, 0 local;") {
					t.Fatalf("producer deadline was not a single failed service run after the importer request:\n%s", out)
				}
				code = "request"
			} else {
				requireSessionExit(t, out, err, 75, 1)
				requireSessionLaunches(t, out, "P.A", 2)
				requireSessionLaunches(t, out, "P.B", 2)
				if replays.Load() < 2 || !strings.Contains(out, "rebuilding P.A on the build service failed") {
					t.Fatalf("the unavailable original replay did not block the importer: replays=%d\n%s", replays.Load(), out)
				}
			}
			if nonReplay.Load() || c.fake.CAS.BlobReads(key) != reads || c.fake.CAS.BlobWrites(key) != writes || c.compiles.Load() != 1 {
				t.Fatalf("failed replay used the action cache, touched the missing blob or compiled: cached-replay=%t compiles=%d\n%s",
					nonReplay.Load(), c.compiles.Load(), out)
			}
			rows := nativeRouteLog(t, log)
			replayed := logOutcomeAssert(t, rows, "P.A", "local-cache", "")
			if replayed.Action == nil || *replayed.Action != a.id.String() || replayed.Outputs["olean"] != key.String() {
				t.Fatalf("producer replay did not retain the original trace and output: %+v", replayed)
			}
			logOutcomeAssert(t, rows, "P.B", "error", code)
			integrityEqual(t, lostReaderFile(root, "A", "trace"), trace)
			integrityAbsent(t, lostReaderFile(root, "A", "olean"))
			integrityAbsent(t, lostReaderFile(root, "B", "trace"))
			integrityAbsent(t, lostReaderFile(root, "B", "olean"))
		})
	}
}

func TestLazyReaderOutageFailsOrWaitsWithoutCompiling(t *testing.T) {
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			var key atomic.Pointer[digest.Digest]
			var unavailable atomic.Bool
			var failures atomic.Int64
			probe := make(chan struct{}, 1)
			c.fake.CAS.byteStreamFault = func(d digest.Digest) error {
				if wanted := key.Load(); wanted != nil && d == *wanted && unavailable.Load() {
					failures.Add(1)
					return status.Error(codes.Unavailable, "fixture denies the held import download")
				}
				return nil
			}
			calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
				if nativeRouteProbe(cmd) && failures.Load() > 0 && unavailable.Load() {
					select {
					case probe <- struct{}{}:
					default:
					}
					return sessionReply(codes.NotFound, "held import worker unavailable")
				}
				return nil
			})
			root := lazyFaultTree(t, "")
			flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail")
			lazyFaultBuild(t, c, root, flags, "+P.B")
			seed := calls()
			a := nativeRouteAction(t, seed, "src/P/A.lean").output(t, "lib/"+lazyFaultPackage+"/P/A.olean")
			b := nativeRouteAction(t, seed, "src/P/B.lean").output(t, "lib/"+lazyFaultPackage+"/P/B.olean")
			wantA, _ := c.fake.CAS.Get(a)
			wantB, _ := c.fake.CAS.Get(b)
			if digest.NewFromBlob(wantA) != a || digest.NewFromBlob(wantB) != b {
				t.Fatal("the fixture has no verified A or B output to read")
			}
			for _, mod := range []string{"A", "B"} {
				integrityAbsent(t, lostReaderFile(root, mod, "olean"))
			}
			key.Store(&a)
			unavailable.Store(true)
			readsA, readsB := c.fake.CAS.BlobReads(a), c.fake.CAS.BlobReads(b)
			timeout, cancel := context.WithTimeout(t.Context(), 90*time.Second)
			defer cancel()
			cmd := exec.CommandContext(timeout, c.lake, "env", c.lean, "Read.lean")
			cmd.Dir, cmd.WaitDelay = root, 2*time.Second
			cmd.Env = append(os.Environ(), flags...)
			cmd.Env = append(cmd.Env, "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "GOMAXPROCS=2",
				"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
				"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
				"LAKE_REMOTE_EXEC_INSTANCE=lean", "LAKE_REMOTE_EXEC_FALLBACK="+policy, "LAKE_CACHE_DIR="+c.cache)
			var output bytes.Buffer
			cmd.Stdout, cmd.Stderr = &output, &output
			integrityOK(t, cmd.Start())
			done := make(chan error, 1)
			go func() { done <- cmd.Wait() }()
			if policy == "wait" {
				select {
				case <-probe:
					unavailable.Store(false)
				case err := <-done:
					t.Fatalf("the wait reader exited before probing the outage: %v\n%s", err, output.String())
				case <-timeout.Done():
					<-done
					t.Fatalf("the wait reader never probed the outage:\n%s", output.String())
				}
			}
			err := <-done
			out := output.String()
			if failures.Load() == 0 || len(lazyFaultModuleCalls(calls()[len(seed):])) != 0 {
				t.Fatalf("expected the reader to hit a download outage without compiling: failures=%d\n%s", failures.Load(), out)
			}
			if policy == "fail" {
				nativeRouteExit(t, out, err, 75)
				integrityAbsent(t, lostReaderFile(root, "A", "olean"))
				return
			}
			if err != nil || !strings.Contains(out, "reader marker 3") || c.fake.CAS.BlobReads(a) <= readsA || c.fake.CAS.BlobReads(b) <= readsB {
				t.Fatalf("wait reader did not recover both verified imports: %v\n%s", err, out)
			}
			integrityEqual(t, lostReaderFile(root, "A", "olean"), wantA)
			integrityEqual(t, lostReaderFile(root, "B", "olean"), wantB)
		})
	}
}

func TestLostLazyReaderMatchesEagerCommandOutput(t *testing.T) {
	f := startLostReaderCase(t)
	eager := lostReaderTree(t, lostReaderA)
	eagerEnv := append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_LAZY=0")
	f.mustRun(t, eager, eagerEnv, "build", "+P.B")
	seed := f.requireCompiles(t, 0, "A", "B")
	read := func(root string, env []string) string {
		t.Helper()
		out := f.mustRun(t, root, env, "env", f.lean, "P/C.lean")
		return strings.ReplaceAll(out, root, "<checkout>")
	}
	want := read(eager, eagerEnv)
	// Without the usage store, whose entries of the eager compiles would keep both modules and fetch their outputs
	integrityOK(t, os.RemoveAll(usageStore(f.cache)))
	lazy := lostReaderTree(t, lostReaderA)
	f.mustRun(t, lazy, lostReaderEnv, "build", "+P.B")
	aFile := lostReaderFile(lazy, "A", "olean")
	integrityAbsent(t, aFile)
	a := seed[0].output(t, "olean")
	producer, _, _ := lostReaderAction(t, lazy, "A")
	compiles := len(f.compilesAfter(t, 0))
	f.lose(a)
	executes := f.buildExecutes()
	out, err := f.run(t, lazy, true, lostReaderEnv, "env", f.lean, "P/C.lean")
	requireLostReaderDiagnostic(t, out, err, lazy, "A", "olean")
	f.requireMiss(t, a)
	if ran := f.buildExecutes() - executes; ran != 0 {
		t.Fatalf("the reader sent %d build Execute requests for the lost import", ran)
	}
	integrityAbsent(t, aFile)
	f.mustRun(t, lazy, lostReaderEnv, "build", "+P.A:olean")
	replay := f.requireCompiles(t, compiles, "A")[0]
	if replay.action != producer || !replay.skipCache || replay.output(t, "olean") != a {
		t.Fatalf("explicit build did not replay A's recorded action %s past the cache: %+v", producer, replay)
	}
	executes = f.buildExecutes()
	got := read(lazy, lostReaderEnv)
	if ran := f.buildExecutes() - executes; ran != 0 {
		t.Fatalf("the reader sent %d build Execute requests after the explicit repair", ran)
	}
	if !strings.Contains(want, "reader result: 3") || got != want || strings.Contains(got, "unreachable") {
		t.Fatalf("the repaired reader changed the eager command output:\neager:\n%s\nrepaired:\n%s", want, got)
	}
}

func TestLazyShakeKeepsTheCheckLogAcrossImportFetch(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, lazyFaultPackage, map[string]string{
		"P.lean": "module\npublic def p : Nat := 1\n",
	})
	integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte("name = \"lazyfault\"\ndefaultTargets = [\"P\"]\n[[lean_lib]]\nname = \"P\"\n"), 0644))
	calls := observeNativeRoute(c, nil)
	flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail")
	lazyFaultBuild(t, c, root, flags, "+P:elabArts")
	seed := nativeRouteAction(t, calls(), "src/P.lean")
	olean := seed.output(t, "lib/"+lazyFaultPackage+"/P.olean")
	file := filepath.Join(root, integrityBuildDir, "lib/lean/P.olean")
	integrityAbsent(t, file)
	before := c.fake.CAS.BlobReads(olean)
	for _, phase := range []string{"fetch-imports", "check-only", "blocked-log"} {
		t.Run(phase, func(t *testing.T) {
			log := filepath.Join(t.TempDir(), "shake.jsonl")
			if phase == "blocked-log" {
				integrityOK(t, os.Mkdir(log, 0755))
			}
			out, err := c.run(t, root, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LOG="+log), "shake", "--fix", "P")
			after := c.fake.CAS.BlobReads(olean)
			if phase == "fetch-imports" && after <= before || phase != "fetch-imports" && after != before || c.compiles.Load() != 1 {
				t.Fatalf("wrong download or compile behavior for %s: reads %d -> %d, compiles %d\n%s", phase, before, after, c.compiles.Load(), out)
			}
			before = after
			if phase == "blocked-log" {
				requireReaderFailure(t, out, err, "P: could not append its line to LAKE_REMOTE_EXEC_LOG")
				requireReaderFailure(t, out, err, "there are out of date oleans")
				if strings.Contains(out, "No edits required.") {
					t.Fatalf("shake proceeded after its build check could not save the log:\n%s", out)
				}
				return
			}
			if err != nil || !strings.Contains(out, "No edits required.") {
				t.Fatalf("shake %s: %v\n%s", phase, err, out)
			}
			rows := nativeRouteLog(t, log)
			row := logOutcomeAssert(t, rows, "P", "local-cache", "")
			if len(rows) != 1 || row.Action == nil || *row.Action != seed.id.String() || row.Outputs["olean"] != olean.String() || row.ExitCode != nil {
				t.Fatalf("shake wrote the wrong build check row: %+v", rows)
			}
			if got := digest.NewFromBlob(integrityRead(t, file)); got != olean {
				t.Fatalf("shake read %s rather than the original %s", got, olean)
			}
			for _, ext := range []string{"ilean", "c"} {
				integrityAbsent(t, filepath.Join(root, integrityBuildDir, readerOutputPath("P", ext)))
			}
		})
	}
}

func TestOrdinaryRehashRebuildsObjectFromEditedC(t *testing.T) {
	c := startCachePolicyCase(t)
	root := lazyFaultTree(t, "")
	cc := newNativeRouteCC(t, true)
	const target = "+P.A:c.o.export"
	nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", target)
	file := lostReaderFile(root, "A", "c")
	object := filepath.Join(root, integrityBuildDir, "ir/P/A.c.o.export")
	original, originalCalls := integrityRead(t, object), cc.calls(t)
	if originalCalls == "" {
		t.Fatal("the ordinary seed did not drive the local C compiler")
	}
	nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", "--rehash", target)
	if cc.calls(t) != originalCalls {
		t.Fatal("unchanged C bytes rebuilt the native object")
	}
	info := integrityStat(t, file)
	edited := append(integrityRead(t, file), []byte("\nint lake_rehash_probe = 1;\n")...)
	integrityReplace(t, file, edited, false, info.ModTime())
	out := nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", "--rehash", target)
	integrityEqual(t, file, edited)
	if bytes.Equal(integrityRead(t, object), original) || cc.calls(t) == originalCalls || c.fake.executeCount.Load() != 0 {
		t.Fatalf("ordinary --rehash did not rebuild the object from edited C bytes:\n%s", out)
	}
}

func TestFreshCheckoutRestoresVerifiedServiceOutputAfterSave(t *testing.T) {
	for _, corruptPrior := range []bool{false, true} {
		t.Run(fmt.Sprintf("corrupt-prior=%t", corruptPrior), func(t *testing.T) {
			wire := new(labelRecorder)
			c := startCachePolicyCase(t, grpc.StatsHandler(wire))
			good, name := integritySeed(t, c, integrityOlean)
			c.cache = filepath.Join(t.TempDir(), "cache")
			entry := filepath.Join(c.cache, "artifacts", name)
			if corruptPrior {
				integrityOK(t, os.MkdirAll(filepath.Dir(entry), 0755))
				integrityOK(t, os.WriteFile(entry, good[:37], 0644))
			}
			root := integrityTree(t)
			out, rows := lazyFaultBuild(t, c, root, nil, "+P")
			result := logOutcomeAssert(t, rows, "P", "cached", "")
			if result.Outputs["olean"] != digest.NewFromBlob(good).String() || c.compiles.Load() != 1 {
				t.Fatalf("the producer did not publish an action-cache result: %+v", result)
			}
			if corruptPrior != strings.Contains(out, "cached artifact does not match its content hash") ||
				strings.Contains(out, "does not have the build service's bytes") ||
				strings.Contains(out, "integrity error") || strings.Contains(out, "could not save build-service outputs") {
				t.Fatalf("wrong save diagnostics for corrupt-prior=%t:\n%s", corruptPrior, out)
			}
			integrityCheckPublication(t, c, root, integrityOlean, good, name, true)
			before := c.fake.CAS.BlobReads(digest.NewFromBlob(good))
			wire.mu.Lock()
			wireStart := len(wire.requests)
			wire.mu.Unlock()
			reader := integrityTree(t)
			_, restored := lazyFaultBuild(t, c, reader, nil, "+P")
			row := logOutcomeAssert(t, restored, "P", "local-cache", "")
			if row.Action == nil || result.Action == nil || *row.Action != *result.Action || row.ExitCode != nil {
				t.Fatalf("the fresh reader did not restore the verified producer's result: %+v", row)
			}
			integrityCheckPublication(t, c, reader, integrityOlean, good, name, true)
			if c.compiles.Load() != 1 || c.fake.CAS.BlobReads(digest.NewFromBlob(good)) != before {
				t.Fatal("the fresh reader transferred or rebuilt the verified output instead of taking the shared Lake cache")
			}
			wire.mu.Lock()
			requests := slices.Clone(wire.requests[wireStart:])
			wire.mu.Unlock()
			for _, req := range requests {
				if req.action.String() == *result.Action {
					t.Fatalf("the fresh reader requested the producer's action from the service: %+v", req)
				}
			}
		})
	}
}

func TestEagerCutoffOutageDoesNotPublishHeldImporterOutputs(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := lazyFaultTree(t, "")
	// B's held compile is a first compile, whose questions the cutoff path needs: it records them unless the
	// environment turns that off (`ModulePreSetup.recordsQuestions`)
	flags := append(slices.Clone(lazyFaultNoCache), "LAKE_USAGE_FIRST_QUESTIONS=1")
	lazyFaultBuild(t, c, root, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LAZY=1"), "+P.B")
	lazyFaultHeldRecords(t, root, "P/B", false)
	// the records beside B: its key record is in the store alone, and its command times are the record that a compile
	// which recorded its questions leaves beside its outputs
	integrityAbsent(t, lostReaderFile(root, "B", "qkeys"))
	trace, times, contrib := lostReaderFile(root, "B", "trace"), lostReaderFile(root, "B", "qtimes"), lostReaderFile(root, "B", "qcontrib")
	savedTrace, savedTimes, savedContrib := integrityRead(t, trace), integrityRead(t, times), integrityRead(t, contrib)
	reads := lazyFaultOutputReads(t, c, root, "P/B")
	integrityOK(t, os.WriteFile(filepath.Join(root, "P/A.lean"),
		[]byte("def a : Nat := 1\ndef unrelated : Nat := 9\n"), 0644))
	before := len(calls())
	c.probeUnavailable.Store(true)
	out, err := c.run(t, root, true, append(slices.Clone(flags), "LAKE_REMOTE_EXEC_FALLBACK=fail"), "build", "+P.B:ilean")
	nativeRouteExit(t, out, err, 75)
	if len(lazyFaultModuleCalls(calls()[before:])) != 0 {
		t.Fatalf("an unavailable worker started a build:\n%s", out)
	}
	if !slices.ContainsFunc(calls()[before:], func(call nativeRouteCall) bool {
		return nativeRouteProbe(call.command) && call.reply.GetStatus().GetCode() == int32(codes.DeadlineExceeded)
	}) {
		t.Fatalf("the worker verification did not hit the planted outage:\n%s", out)
	}
	for _, ext := range []string{"olean", "ilean", "c"} {
		integrityAbsent(t, lostReaderFile(root, "B", ext))
	}
	lazyFaultRequireReads(t, c, reads)
	integrityEqual(t, trace, savedTrace)
	integrityEqual(t, times, savedTimes)
	integrityAbsent(t, lostReaderFile(root, "B", "qkeys"))
	integrityEqual(t, contrib, savedContrib)
}

func TestServiceRehashRetainsEditedCOnEagerAndLazyReplay(t *testing.T) {
	for _, mode := range []string{"0", "1"} {
		t.Run("lazy="+mode, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := lazyFaultTree(t, "")
			env := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY="+mode)
			const target = "+P.A:c"
			if mode == "1" {
				lazyFaultBuild(t, c, root, env, "+P.A")
				integrityAbsent(t, lostReaderFile(root, "A", "c"))
			}
			lazyFaultBuild(t, c, root, env, target)
			file := lostReaderFile(root, "A", "c")
			old := integrityRead(t, file)
			key := digest.NewFromBlob(old)
			if trace := lazyFaultTrace(t, root, "P/A"); trace.Remote.Outputs["c"].Digest != key.String() {
				t.Fatalf("materialized C is not the service's output: %s", key)
			}
			oldHash := integrityRead(t, file+".hash")
			info := integrityStat(t, file)
			edited := append(bytes.Clone(old), []byte("\nint lake_rehash_probe = 1;\n")...)
			integrityReplace(t, file, edited, false, info.ModTime())
			reads := c.fake.CAS.BlobReads(key)
			_, rows := lazyFaultBuild(t, c, root, env, "--rehash", target)
			logOutcomeAssert(t, rows, "P.A", "local-cache", "")
			integrityEqual(t, file, edited)
			if bytes.Equal(integrityRead(t, file+".hash"), oldHash) || c.compiles.Load() != 1 || c.fake.CAS.BlobReads(key) != reads {
				t.Fatal("replay did not rehash the edited C, recompiled Lean, or restored the stale C from the service")
			}
		})
	}
}

func TestFreshCheckoutRejectsBytesFromInterruptedServiceSave(t *testing.T) {
	dir := t.TempDir()
	source, preload := filepath.Join(dir, "mutate.c"), filepath.Join(dir, "mutate.so")
	integrityOK(t, os.WriteFile(source, []byte(integrityPreload), 0600))
	cmd := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, source, "-ldl")
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("build the filesystem fault fixture: %v\n%s", err, out)
	}
	for _, tc := range []struct {
		name, at, how string
		output        integrityOutput
		flip, badCAS  bool
	}{
		{"olean-truncate-replace", "hash", "replace", integrityOlean, false, false},
		{"olean-flip-replace", "hash", "replace", integrityOlean, true, false},
		{"olean-truncate-write", "hash", "write", integrityOlean, false, false},
		{"olean-flip-write", "hash", "write", integrityOlean, true, false},
		{"olean-replace-and-bad-refetch", "hash", "replace", integrityOlean, false, true},
		{"olean-replace-on-materialize", "materialize", "replace", integrityOlean, false, false},
		{"object-replace-after-check", "check", "replace", integrityObject, false, false},
		{"object-replace-on-materialize", "materialize", "replace", integrityObject, false, false},
		{"olean-replace-after-lazy-pin-read", "pin-read", "replace", integrityOlean, false, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			dir := t.TempDir()
			marker := filepath.Join(dir, "changed")
			var corrupted atomic.Pointer[digest.Digest]
			var reads atomic.Int64
			var bad []byte
			if tc.badCAS {
				c.fake.CAS.readOverride = func(key digest.Digest) ([]byte, bool) {
					if wanted := corrupted.Load(); wanted != nil && key == *wanted {
						if _, err := os.Stat(marker); err == nil {
							reads.Add(1)
							return bad, true
						}
					}
					return nil, false
				}
			}
			good, name := integritySeed(t, c, tc.output)
			bad = bytes.Clone(good[:37])
			if tc.flip {
				bad = bytes.Clone(good)
				bad[len(bad)-1] ^= 1
			}
			key := digest.NewFromBlob(good)
			corrupted.Store(&key)
			c.cache = filepath.Join(t.TempDir(), "cache")
			root, err := filepath.EvalSymlinks(integrityTree(t))
			integrityOK(t, err)
			file := filepath.Join(root, integrityBuildDir, tc.output.file)
			replacement := filepath.Join(dir, "replacement")
			integrityOK(t, os.WriteFile(replacement, bad, 0644))
			env := []string{"LD_PRELOAD=" + preload, "LAKE_TEST_MUTATE_FILE=" + file, "LAKE_TEST_MUTATE_AT=" + tc.at,
				"LAKE_TEST_MUTATE_HOW=" + tc.how, "LAKE_TEST_MUTATE_FROM=" + replacement, "LAKE_TEST_MUTATE_LOG=" + marker,
				"LAKE_REMOTE_EXEC_FALLBACK=fail"}
			target := tc.output.target
			if tc.at == "pin-read" {
				integrityBuild(t, c, root, []string{"LAKE_REMOTE_EXEC_LAZY=1"}, "+P")
				integrityAbsent(t, file)
				env = append(env, "LAKE_REMOTE_EXEC_LAZY=1")
				target = "+P:olean"
			}
			out, producerErr := c.run(t, root, true, env, "build", target)
			integrityEqual(t, marker, []byte(tc.at))
			if tc.badCAS {
				requireReaderFailure(t, out, producerErr, "integrity error")
				if reads.Load() == 0 {
					t.Fatal("the service never returned the corrupt refetch")
				}
			}

			// Leave the producer cache and any service fault in place. A fresh
			// checkout must see verified bytes or an explicit failure, never the edit.
			reader, before := integrityTree(t), reads.Load()
			out, err = c.run(t, reader, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", tc.output.target)
			if tc.badCAS {
				requireReaderFailure(t, out, err, "materializ")
				if reads.Load() <= before {
					t.Fatal("the fresh checkout never independently rejected the bad service blob")
				}
				if got := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json"); len(got) != 0 {
					t.Fatalf("a failed save or consumer published a cache mapping: %v", got)
				}
				integrityCheckPublication(t, c, reader, tc.output, good, name, false)
				corrupted.Store(nil)
				integrityBuild(t, c, reader, nil, tc.output.target)
			} else if err != nil {
				if !strings.Contains(out, "integrity error") && !strings.Contains(out, "materializ") {
					t.Fatalf("fresh checkout failed for a reason unrelated to output verification: %v\n%s", err, out)
				}
				integrityCheckPublication(t, c, reader, tc.output, good, name, false)
				return
			}
			integrityCheckPublication(t, c, reader, tc.output, good, name, true)
		})
	}
}
