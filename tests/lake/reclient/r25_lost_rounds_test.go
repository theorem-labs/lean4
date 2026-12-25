package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"fmt"
	"maps"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
)

const r25RoundsPackage = "lostrounds"

const r25RoundsM = "import P.D\nimport P.F\ndef m : Nat := d + f\n"

// r25RoundsLaunch is one rewrapper launch: the inputs it takes by digest (path to digest), its exit code, and the text
// in which Lake looks for the name of a lost input, rewrapper's stderr and the action log's result message
// (`runStaged` in Lake.Util.Reclient).
type r25RoundsLaunch struct {
	Virtual map[string]string
	Exit    int
	Text    string
}

// r25RoundsRun is one Execute request that reached the worker; module is "" for an action of no module of the fixture.
type r25RoundsRun struct {
	module, action string
	skipCache      bool
}

// r25RoundsService reports each blob of evicted missing to FindMissingBlobs. With restore, a blob stops being missing
// once it is written again: a worker run returns it as an output, or a client uploads it.
type r25RoundsService struct {
	mu       sync.Mutex
	evicted  map[digest.Digest]string // lost blob -> the module that made it
	writes   map[digest.Digest]int    // uploads of each lost blob when it was lost
	restore  bool
	restored map[digest.Digest]bool
	reported map[digest.Digest]bool
	runs     []r25RoundsRun
}

func startR25Rounds(t *testing.T) (*cachePolicyCase, *r25RoundsService) {
	t.Helper()
	svc := &r25RoundsService{restored: map[digest.Digest]bool{}, reported: map[digest.Digest]bool{}}
	var c *cachePolicyCase
	c = startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
		reply, err := next(ctx, req)
		find, ok := req.(*repb.FindMissingBlobsRequest)
		if err != nil || !ok {
			return reply, err
		}
		svc.mu.Lock()
		defer svc.mu.Unlock()
		result := reply.(*repb.FindMissingBlobsResponse)
		for _, candidate := range find.GetBlobDigests() {
			key := digest.NewFromProtoUnvalidated(candidate)
			if _, lost := svc.evicted[key]; !lost || svc.restored[key] {
				continue
			}
			if svc.restore && c.fake.CAS.BlobWrites(key) > svc.writes[key] {
				svc.restored[key] = true
				continue
			}
			result.MissingBlobDigests = append(result.MissingBlobDigests, candidate)
			svc.reported[key] = true
		}
		return reply, nil
	}))
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, command := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), action); err != nil {
			return nil, err
		}
		if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
			return nil, err
		}
		reply, err := worker(req)
		run := r25RoundsRun{action: digest.NewFromProtoUnvalidated(req.GetActionDigest()).String(), skipCache: req.GetSkipCacheLookup()}
		for _, module := range []string{"D", "F", "M"} {
			if moduleAction(command.GetArguments(), "src/P/"+module+".lean") {
				run.module = module
			}
		}
		svc.mu.Lock()
		defer svc.mu.Unlock()
		svc.runs = append(svc.runs, run)
		if err == nil && svc.restore {
			for _, file := range reply.GetResult().GetOutputFiles() {
				key := digest.NewFromProtoUnvalidated(file.GetDigest())
				if _, lost := svc.evicted[key]; lost {
					svc.restored[key] = true
				}
			}
		}
		return reply, err
	}
	return c, svc
}

// lose starts the eviction of evicted and forgets earlier Execute requests.
func (s *r25RoundsService) lose(c *cachePolicyCase, evicted map[digest.Digest]string, restore bool) {
	s.mu.Lock()
	defer s.mu.Unlock()
	s.evicted, s.restore, s.runs = evicted, restore, nil
	s.writes = make(map[digest.Digest]int, len(evicted))
	for key := range evicted {
		s.writes[key] = c.fake.CAS.BlobWrites(key)
	}
	clear(s.restored)
	clear(s.reported)
}

// end stops the eviction and returns the blobs reported missing and the Execute requests since lose.
func (s *r25RoundsService) end() (map[digest.Digest]bool, []r25RoundsRun) {
	s.mu.Lock()
	defer s.mu.Unlock()
	reported, runs := maps.Clone(s.reported), s.runs
	s.evicted, s.runs = nil, nil
	return reported, runs
}

// r25RoundsWatchLaunches puts a rewrapper in front of the real one. With LAKE_TEST_LAUNCH_DIR set, it records each
// launch as <command_id>.<n>.json there, where n counts that target's launches from 0.
func r25RoundsWatchLaunches(t *testing.T, c *cachePolicyCase) {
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
import json, os, subprocess, sys
from pathlib import Path

args = sys.argv[1:]
real = str(Path(__file__).parent / "rewrapper.real")
records = os.environ.get("LAKE_TEST_LAUNCH_DIR")
if not records:
    os.execv(real, [real, *args])
opts = dict(arg[2:].split("=", 1) for arg in args[:args.index("--")] if arg.startswith("--") and "=" in arg)
target = opts["command_id"].replace("/", "_")
n = 0
while True:
    try:
        record = os.open(Path(records) / f"{target}.{n}.json", os.O_WRONLY | os.O_CREAT | os.O_EXCL, 0o600)
        break
    except FileExistsError:
        n += 1
virtual = {}
for row in Path(opts["virtual_inputs_list_paths"]).read_text().splitlines():
    path, key = row.split(",digest=")
    virtual[path.removeprefix("path=")] = key
run = subprocess.run([real, *args], stdout=subprocess.PIPE, stderr=subprocess.PIPE)
message, block = "", ""
try:
    for line in Path(opts["action_log"]).read_text(errors="replace").split("\n"):
        if line and not line.startswith("\t"):
            block = line.split(":")[0]
        elif block == "result" and line.startswith("\tmsg:"):
            message = line[len("\tmsg:"):].strip()
except FileNotFoundError:
    pass
with os.fdopen(record, "w") as f:
    json.dump({"virtual": virtual, "exit": run.returncode,
               "text": run.stderr.decode(errors="replace") + "\n" + message}, f)
sys.stdout.buffer.write(run.stdout)
sys.stdout.buffer.flush()
sys.stderr.buffer.write(run.stderr)
sys.stderr.buffer.flush()
sys.exit(run.returncode if run.returncode >= 0 else 128 - run.returncode)
`, 0755)
	c.tools = dir
}

// r25RoundsRequireLaunches reads target's launches in order and requires want of them.
func r25RoundsRequireLaunches(t *testing.T, dir, target string, want int, out string) []r25RoundsLaunch {
	t.Helper()
	var launches []r25RoundsLaunch
	for n := 0; ; n++ {
		body, err := os.ReadFile(filepath.Join(dir, fmt.Sprintf("%s.%d.json", target, n)))
		if os.IsNotExist(err) {
			break
		}
		integrityOK(t, err)
		var launch r25RoundsLaunch
		if err := json.Unmarshal(body, &launch); err != nil {
			t.Fatalf("launch %d of %s left no complete record: %v", n, target, err)
		}
		launches = append(launches, launch)
	}
	if len(launches) != want {
		entries, err := os.ReadDir(dir)
		integrityOK(t, err)
		var records []string
		for _, entry := range entries {
			records = append(records, entry.Name())
		}
		t.Fatalf("Lake launched %s %d times through rewrapper, want %d (launch records %v): %+v\n%s",
			target, len(launches), want, records, launches, out)
	}
	return launches
}

// r25RoundsNamed returns the modules whose lost blobs a launch's failure names as Lake looks for them (`runStaged` in
// Lake.Util.Reclient): by path when the text reports a missing file, else by hash when it reports NOT_FOUND.
func r25RoundsNamed(t *testing.T, launch r25RoundsLaunch, evicted map[digest.Digest]string) []string {
	t.Helper()
	missingFile := strings.Contains(launch.Text, "no such file or directory")
	notFound := strings.Contains(launch.Text, "NOT_FOUND")
	named := map[string]bool{}
	for path, key := range launch.Virtual {
		d, err := digest.NewFromString(key)
		integrityOK(t, err)
		module, lost := evicted[d]
		if lost && (missingFile && strings.Contains(launch.Text, path) ||
			!missingFile && notFound && strings.Contains(launch.Text, d.Hash)) {
			named[module] = true
		}
	}
	return slices.Sorted(maps.Keys(named))
}

func r25RoundsRunsOf(runs []r25RoundsRun, module string) []r25RoundsRun {
	var of []r25RoundsRun
	for _, run := range runs {
		if run.module == module {
			of = append(of, run)
		}
	}
	return of
}

// r25RoundsRequireReplay requires that module's only Execute ran its recorded action past the action cache.
func r25RoundsRequireReplay(t *testing.T, runs []r25RoundsRun, module, action, out string) {
	t.Helper()
	if got := r25RoundsRunsOf(runs, module); len(got) != 1 || got[0].action != action || !got[0].skipCache {
		t.Fatalf("P.%s ran %+v, want its recorded action %s once past the action cache\n%s", module, got, action, out)
	}
}

// reclient names only the first missing input that a launch takes by digest (remote-apis-sdks 7804cbc610af,
// go/pkg/client/cas_upload.go: uploadNonUnified returns the first upload error), so the held imports of P.M that the
// service lost from two producers come back one launch of P.M at a time.
func TestR25LostInputsFromTwoProducersRecoverInRounds(t *testing.T) {
	for _, arm := range []string{"two-producers", "repeated-loss"} {
		t.Run(arm, func(t *testing.T) {
			c, svc := startR25Rounds(t)
			r25RoundsWatchLaunches(t, c)
			root := writeCacheTestTree(t, r25RoundsPackage, map[string]string{
				"P/D.lean": "def d : Nat := 1\n",
				"P/F.lean": "def f : Nat := 2\n",
				"P/M.lean": r25RoundsM,
			})
			flags := append(slices.Clone(lazyFaultNoCache), "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail")
			lazyFaultBuild(t, c, root, flags, "+P.M")
			producers := map[string]nativeMigrationTrace{"D": lazyFaultTrace(t, root, "P/D"), "F": lazyFaultTrace(t, root, "P/F")}
			oleans := map[string]string{}
			for name, trace := range producers {
				// With no local bytes and no artifact cache, no olean can go by path: only its producer brings it back.
				integrityAbsent(t, lostReaderFile(root, name, "olean"))
				oleans["w/lib/"+r25RoundsPackage+"/P/"+name+".olean"] = trace.Remote.Outputs["olean"].Digest
			}
			lost := []string{"D", "F"}
			if arm == "repeated-loss" {
				lost = []string{"D"}
			}
			evicted := make(map[digest.Digest]string)
			for _, name := range lost {
				for ext, output := range producers[name].Remote.Outputs {
					key, err := digest.NewFromString(output.Digest)
					integrityOK(t, err)
					if key.Size == 0 {
						continue // reclient never asks for the empty blob
					}
					if other, shared := evicted[key]; shared && other != name {
						t.Fatalf("P.%s.%s has the blob %s of P.%s", name, ext, key, other)
					}
					evicted[key] = name
				}
			}
			mTrace := lostReaderFile(root, "M", "trace")
			seedTrace := integrityRead(t, mTrace)
			nativeRouteWrite(t, filepath.Join(root, "P", "M.lean"), r25RoundsM+"def edited : Nat := m\n", 0644)

			svc.lose(c, evicted, arm == "two-producers")
			dir := t.TempDir()
			out, err := c.run(t, root, true, append(slices.Clone(flags), "LAKE_TEST_LAUNCH_DIR="+dir), "build", "+P.M")
			reported, runs := svc.end()

			wantLaunches := 2
			if arm == "two-producers" {
				// Under one resend (99b4cf17bf1), the second launch of P.M names the other producer's olean, and the build
				// fails after two launches with "the build service still lacks a requested input after rebuilding it".
				if err != nil {
					t.Fatalf("lost imports of two producers did not recover in rounds: %v\n%s", err, out)
				}
				wantLaunches = 3
			} else {
				nativeRouteExit(t, out, err, 1)
				if !strings.Contains(out, "the build service still lacks a requested input after rebuilding it") {
					t.Fatalf("a lost input named again did not fail the request:\n%s", out)
				}
			}
			launches := r25RoundsRequireLaunches(t, dir, "P.M", wantLaunches, out)
			// P.M takes both oleans by digest, so the round bound allows at least two rounds after the first launch.
			for i, launch := range launches {
				for path, key := range oleans {
					if launch.Virtual[path] != key {
						t.Fatalf("launch %d of P.M does not take %s by its recorded digest %s: %v", i, path, key, launch.Virtual)
					}
				}
			}
			for _, name := range lost {
				key, err := digest.NewFromString(producers[name].Remote.Outputs["olean"].Digest)
				integrityOK(t, err)
				if !reported[key] {
					t.Fatalf("FindMissingBlobs never reported P.%s.olean missing (reported %v)\n%s", name, reported, out)
				}
			}
			mRuns := r25RoundsRunsOf(runs, "M")

			if arm == "two-producers" {
				var named []string
				for i, launch := range launches[:2] {
					got := r25RoundsNamed(t, launch, evicted)
					if launch.Exit == 0 || len(got) != 1 {
						t.Fatalf("launch %d of P.M exited %d naming lost blobs of %v, want a failure naming one producer's\n%s",
							i, launch.Exit, got, out)
					}
					named = append(named, got[0])
				}
				slices.Sort(named)
				if !slices.Equal(named, []string{"D", "F"}) || launches[2].Exit != 0 {
					t.Fatalf("P.M's failed launches named lost blobs of %v and its last exited %d, want each producer's once and then success\n%s",
						named, launches[2].Exit, out)
				}
				r25RoundsRequireReplay(t, runs, "D", producers["D"].Remote.Action, out)
				r25RoundsRequireReplay(t, runs, "F", producers["F"].Remote.Action, out)
				if len(mRuns) != 1 || lazyFaultTrace(t, root, "P/M").Remote.Action != mRuns[0].action {
					t.Fatalf("P.M ran %+v, want one Execute whose action its trace records\n%s", mRuns, out)
				}
				return
			}

			// The answer to the second launch names P.D's olean again: the stop rule, not the round bound, ends the request.
			for i, launch := range launches {
				if got := r25RoundsNamed(t, launch, evicted); launch.Exit == 0 || !slices.Equal(got, []string{"D"}) {
					t.Fatalf("launch %d of P.M exited %d naming lost blobs of %v, want a failure naming P.D's\n%s",
						i, launch.Exit, got, out)
				}
			}
			r25RoundsRequireReplay(t, runs, "D", producers["D"].Remote.Action, out)
			if f := r25RoundsRunsOf(runs, "F"); len(f) != 0 || len(mRuns) != 0 {
				t.Fatalf("the failed request ran P.F %+v and P.M %+v, want neither\n%s", f, mRuns, out)
			}
			trace, err := os.ReadFile(mTrace)
			if !os.IsNotExist(err) {
				integrityOK(t, err)
				if !bytes.Equal(trace, seedTrace) {
					t.Fatalf("the failed build wrote a new trace for P.M:\n%s", trace)
				}
			}
		})
	}
}
