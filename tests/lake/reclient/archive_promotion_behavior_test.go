package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"errors"
	"fmt"
	"maps"
	"os"
	"os/exec"
	"path"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const (
	archivePromotionPackage = "promotion"
	archivePromotionTarget  = "+P.Root:elabArts"
	archivePromotionLimit   = 16
	archivePromotionLeaves  = 20
	archivePromotionWait    = 60 * time.Second
)

var archivePromotionEnv = []string{
	"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_INSTANCE=lean", "LAKE_REMOTE_EXEC_TIMEOUT=",
	// A service-side action-cache hit would otherwise hide an unnecessary request from Execute.
	"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LEAN_NUM_THREADS=4",
}

const archivePromotionCancelConfig = `import Lake
open System Lake DSL
package promotion
lean_lib P

target cancelPromotion : Unit := Job.async (prio := .dedicated) do
  let go := FilePath.mk ((← IO.getEnv "PROMOTION_CANCEL_GO").getD "")
  let cancelled := FilePath.mk ((← IO.getEnv "PROMOTION_CANCELLED").getD "")
  for _ in [0:6000] do
    if ← go.pathExists then break
    IO.sleep 10
  unless ← go.pathExists do error "promotion cancellation was not triggered"
  let some tk := (← getBuildContext).cancelTk? | error "build has no cancellation token"
  tk.set
  IO.FS.writeFile cancelled "cancelled"
  error "intentional in-process promotion cancellation"
`

type archivePromotionFixture struct {
	c       *cachePolicyCase
	root    string
	files   map[string]string
	leaves  []string
	targets []string
}

// dropServiceRecords takes the service record and the archive mark from the trace of each P.STEM, and the mappings from
// the Lake cache, as `unrecorded` does in ../tests/remoteExec/usage-keep.sh. A build uses such a module as it is, and a
// request that takes it promotes it. A module with the mark alone compiles in a job of its own, which is no promotion.
func dropServiceRecords(t *testing.T, c *cachePolicyCase, root string, stems ...string) {
	t.Helper()
	for _, stem := range stems {
		file := archivePromotionOutput(root, stem, "trace")
		trace := archiveBridgeObject(t, file)
		if trace["remote"] == nil && trace["fromArchive"] == nil {
			t.Fatalf("%s has no service record and no archive mark to lose", file)
		}
		delete(trace, "remote")
		delete(trace, "fromArchive")
		data, err := json.Marshal(trace)
		integrityOK(t, err)
		archivePromotionReplace(t, file, data)
	}
	integrityOK(t, os.RemoveAll(filepath.Join(c.cache, "outputs")))
}

// A tree whose modules were unpacked from archives of a build on another service and then lost their archive mark, so
// that a build of P.Root on f.c's service promotes each import (dropServiceRecords). The archives come from a service,
// since a service build's key binds the runtime and Lake's launcher: over an ordinary build's outputs each import would
// compile in a job of its own.
func seedArchivePromotion(t *testing.T, n int, cancelTarget bool) archivePromotionFixture {
	t.Helper()
	f := archivePromotionFixture{c: startCachePolicyCase(t), files: make(map[string]string)}
	usageSetControl(t, f.c.cache, false, 1)
	var source strings.Builder
	for i := range n {
		stem := fmt.Sprintf("A%d", i)
		f.leaves = append(f.leaves, stem)
		f.targets = append(f.targets, "+P."+stem)
		f.files["P/"+stem+".lean"] = fmt.Sprintf("def a%d : Nat := %d\n", i, i)
		fmt.Fprintf(&source, "import P.%s\n", stem)
	}
	source.WriteString("def root : Nat := a0\n")
	f.files["P/Root.lean"] = source.String()
	f.targets = append(f.targets, "+P.Root")
	var config []string
	if cancelTarget {
		f.files["cancel.lean"] = archivePromotionCancelConfig
		config = []string{"-f", "cancel.lean"}
	}
	seed := writeCacheTestTree(t, archivePromotionPackage, f.files)
	f.root = writeCacheTestTree(t, archivePromotionPackage, f.files)
	other := startCachePolicyCase(t)
	other.cache = t.TempDir()
	usageSetControl(t, other.cache, false, 1)
	mappings := filepath.Join(seed, "seed.jsonl")
	args := append([]string{"build", "-o", mappings}, f.targets...)
	// Move only the exported archives across caches. The receiving tree must
	// unpack them, not restore the loose outputs from the seeding build.
	archivePromotionRun(t, other, seed, true, nil, append(config, args...)...)
	stage := t.TempDir()
	archivePromotionRun(t, other, seed, false, nil, append(config, "cache", "stage", mappings, stage)...)
	archivePromotionRun(t, f.c, f.root, false, nil, append(config, "cache", "unstage", stage)...)
	// The archives' keys bind the runtime that the other service measured, and a build that may ask a service takes no
	// archive on its word: it compiles the module there (TestArchiveCacheDoesNotTurnIntoServiceRecord). So a build that
	// sends nothing unpacks them, under the runtime that its cache recorded last. The record is for one service
	// (lastPinFile), so this build names the other service.
	pins := filepath.Join(other.cache, "runtime-pins")
	if files := integrityFiles(t, pins, ".json"); len(files) != 1 {
		t.Fatalf("the seed recorded %d pins of the workers' runtime, want one: %v", len(files), files)
	}
	integrityOK(t, os.CopyFS(filepath.Join(f.c.cache, "runtime-pins"), os.DirFS(pins)))
	other.cache = f.c.cache
	unpack := append(append(config, "build", "--no-build"), f.targets...)
	archivePromotionRun(t, other, f.root, true, nil, unpack...)
	for _, stem := range append(append([]string(nil), f.leaves...), "Root") {
		before := archivePromotionRead(t, archivePromotionOutput(seed, stem, "olean"))
		after := archivePromotionRead(t, archivePromotionOutput(f.root, stem, "olean"))
		if !bytes.Equal(before, after) {
			t.Fatalf("archive seed did not restore the outputs of P.%s", stem)
		}
		if action := archivePromotionRecord(t, f.root, stem); action != "" {
			t.Fatalf("the unpacked P.%s has the service record %s, so nothing would promote it", stem, action)
		}
		// The original build directory can still contain the old archive after restoration.
		old := archivePromotionRead(t, archivePromotionOutput(seed, stem, "ltar"))
		archive := archivePromotionOutput(f.root, stem, "ltar")
		if err := os.MkdirAll(filepath.Dir(archive), 0755); err != nil {
			t.Fatal(err)
		}
		archivePromotionReplace(t, archive, old)
	}
	dropServiceRecords(t, f.c, f.root, append(append([]string(nil), f.leaves...), "Root")...)
	f.files["P/Root.lean"] += "def edited : Nat := 42\n"
	archivePromotionReplace(t, filepath.Join(f.root, "P", "Root.lean"), []byte(f.files["P/Root.lean"]))
	if n := f.c.compiles.Load(); n != 0 {
		t.Fatalf("the restore of the archives compiled %d modules on the service", n)
	}
	return f
}

func archivePromotionRun(t *testing.T, c *cachePolicyCase, root string, service bool, env []string, args ...string) {
	t.Helper()
	if out, err := c.run(t, root, service, append(append([]string(nil), archivePromotionEnv...), env...), args...); err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
}

func archivePromotionOutput(root, stem, ext string) string {
	dir := "lib/lean"
	if ext == "ltar" {
		dir = "ir"
	}
	return filepath.Join(root, ".lake", "build", dir, "P", stem+"."+ext)
}

func archivePromotionRead(t *testing.T, file string) []byte {
	t.Helper()
	data, err := os.ReadFile(file)
	if err != nil {
		t.Fatal(err)
	}
	return data
}

// Replace rather than edit in place: a restored artifact can be linked to the cache.
func archivePromotionReplace(t *testing.T, file string, data []byte) {
	t.Helper()
	tmp := file + ".replacement"
	if err := os.WriteFile(tmp, data, 0644); err != nil {
		t.Fatal(err)
	}
	if err := os.Rename(tmp, file); err != nil {
		t.Fatal(err)
	}
}

func readArchivePromotionRecord(root, stem string) (string, error) {
	data, err := os.ReadFile(archivePromotionOutput(root, stem, "trace"))
	if errors.Is(err, os.ErrNotExist) {
		return "", nil
	}
	if err != nil {
		return "", err
	}
	var trace struct{ Remote struct{ Action string } }
	err = json.Unmarshal(data, &trace)
	return trace.Remote.Action, err
}

func archivePromotionRecord(t *testing.T, root, stem string) string {
	t.Helper()
	action, err := readArchivePromotionRecord(root, stem)
	if err != nil {
		t.Fatalf("read P.%s trace: %v", stem, err)
	}
	return action
}

// keepOneArchive removes the old archives of f's imports but that of P.A0, with their `.hash` and `.commit`: Lake drops
// an archive without them before any promotion. A promotion packs the archive of a module that had one again
// (Module.notePromoted), and else packs none. Returns a check, for after the promotion, that P.A0's archive is a new
// file with the old one's bytes: the service's outputs are the seed's, and packing them again gives the same archive.
// Without a pack there would be none: the promotion removes the old archive first, and no cache mapping names one.
func keepOneArchive(t *testing.T, f archivePromotionFixture) (packedAgain func()) {
	t.Helper()
	for _, stem := range f.leaves[1:] {
		archive := archivePromotionOutput(f.root, stem, "ltar")
		for _, file := range []string{archive, archive + ".hash", archive + ".commit"} {
			if err := os.Remove(file); err != nil && !os.IsNotExist(err) {
				t.Fatal(err)
			}
		}
	}
	kept := archivePromotionOutput(f.root, "A0", "ltar")
	old, before := archivePromotionRead(t, kept), integrityStat(t, kept)
	return func() {
		t.Helper()
		after := integrityStat(t, kept)
		if os.SameFile(before, after) && before.ModTime().Equal(after.ModTime()) {
			t.Error("the promotion of P.A0 left its old archive in place")
		}
		if !bytes.Equal(archivePromotionRead(t, kept), old) {
			t.Error("after its promotion P.A0 does not have the archive of its own outputs")
		}
	}
}

func requirePromotionArchives(t *testing.T, f archivePromotionFixture, stems []string, present bool) {
	t.Helper()
	for _, stem := range stems {
		file := archivePromotionOutput(f.root, stem, "ltar")
		info, err := os.Stat(file)
		if (present && (err != nil || info.Size() == 0)) || (!present && !errors.Is(err, os.ErrNotExist)) {
			t.Errorf("%s: want nonempty archive = %v, got %v (%v)", file, present, info, err)
		}
	}
}

type archivePromotionRequest struct {
	action    *repb.Action
	command   *repb.Command
	result    *repb.ActionResult
	skipCache bool
	err       error
}

type archivePromotionTraffic struct {
	mu       sync.Mutex
	byModule map[string][]*archivePromotionRequest
	active   int
	peak     int
}

func watchArchivePromotion(c *cachePolicyCase, hook func(string, func() (*repb.ExecuteResponse, error)) (*repb.ExecuteResponse, error)) *archivePromotionTraffic {
	o := &archivePromotionTraffic{byModule: make(map[string][]*archivePromotionRequest)}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		r := &archivePromotionRequest{action: new(repb.Action), command: new(repb.Command)}
		r.skipCache = req.GetSkipCacheLookup()
		if err := c.fake.object(req.GetActionDigest(), r.action); err != nil {
			return nil, err
		}
		if err := c.fake.object(r.action.GetCommandDigest(), r.command); err != nil {
			return nil, err
		}
		args := r.command.GetArguments()
		if anyProbe(r.command) {
			return worker(req)
		}
		// The setup names the module even when Lean receives the package-relative source path.
		setup := ""
		if i := slices.Index(args, "--setup"); i >= 0 && i+1 < len(args) {
			setup = args[i+1]
		}
		stem, inPackage := strings.CutPrefix(setup, "setup/P/")
		stem, hasSuffix := strings.CutSuffix(stem, ".json")
		if !inPackage || !hasSuffix || stem == "" {
			return nil, status.Errorf(codes.InvalidArgument, "unexpected promotion action %q", args)
		}
		o.mu.Lock()
		o.byModule[stem] = append(o.byModule[stem], r)
		if stem != "Root" {
			o.active++
			o.peak = max(o.peak, o.active)
		}
		o.mu.Unlock()
		out, err := hook(stem, func() (*repb.ExecuteResponse, error) { return worker(req) })
		o.mu.Lock()
		r.result, r.err = out.GetResult(), err
		if stem != "Root" {
			o.active--
		}
		o.mu.Unlock()
		return out, err
	}
	return o
}

func (o *archivePromotionTraffic) count(stem string) int {
	o.mu.Lock()
	defer o.mu.Unlock()
	return len(o.byModule[stem])
}

func (o *archivePromotionTraffic) maxActive() int {
	o.mu.Lock()
	defer o.mu.Unlock()
	return o.peak
}

func (o *archivePromotionTraffic) successful(t *testing.T, stems []string) map[string]*archivePromotionRequest {
	t.Helper()
	o.mu.Lock()
	defer o.mu.Unlock()
	if len(o.byModule) != len(stems) {
		t.Fatalf("service saw compiles of %v, want %v", slices.Sorted(maps.Keys(o.byModule)), stems)
	}
	requests := make(map[string]*archivePromotionRequest, len(stems))
	for _, stem := range stems {
		reqs := o.byModule[stem]
		if len(reqs) != 1 || reqs[0].result == nil || reqs[0].result.GetExitCode() != 0 {
			var seen []string
			for _, r := range reqs {
				exit := fmt.Sprintf("no result: %v", r.err)
				if r.result != nil {
					exit = fmt.Sprintf("exit %d", r.result.GetExitCode())
				}
				seen = append(seen, fmt.Sprintf("inputs %s, skips the cache's lookup %v, %s, %q",
					r.action.GetInputRootDigest().GetHash(), r.skipCache, exit, r.command.GetArguments()))
			}
			t.Fatalf("P.%s: want one successful compile, saw %d requests:\n%s", stem, len(reqs), strings.Join(seen, "\n"))
		}
		requests[stem] = reqs[0]
	}
	return requests
}

// Hold the Execute answer only after the compiler has produced a valid result.
// An absent result or a worker error cannot satisfy the arrival handshake.
func holdArchivePromotion(t *testing.T, f archivePromotionFixture) (*archivePromotionTraffic, <-chan string, func(string)) {
	t.Helper()
	arrived := make(chan string, len(f.leaves))
	gates := make(map[string]func(), len(f.leaves))
	waits := make(map[string]<-chan struct{}, len(f.leaves))
	for _, stem := range f.leaves {
		answer := make(chan struct{})
		waits[stem] = answer
		gates[stem] = sync.OnceFunc(func() { close(answer) })
	}
	release := func(stem string) { gates[stem]() }
	o := watchArchivePromotion(f.c, func(stem string, run func() (*repb.ExecuteResponse, error)) (*repb.ExecuteResponse, error) {
		out, err := run()
		if wait, held := waits[stem]; held && err == nil && out.GetStatus().GetCode() == 0 &&
			out.GetResult() != nil && out.GetResult().GetExitCode() == 0 && len(out.GetResult().GetOutputFiles()) != 0 {
			select {
			case arrived <- stem:
			case <-t.Context().Done():
				return nil, t.Context().Err()
			}
			select {
			case <-wait:
			case <-t.Context().Done():
				return nil, t.Context().Err()
			}
		}
		return out, err
	})
	return o, arrived, release
}

type archivePromotionBuild struct {
	cmd  *exec.Cmd
	log  string
	done chan struct{}
	err  error
}

func startArchivePromotionBuild(t *testing.T, f archivePromotionFixture, extra []string, args ...string) *archivePromotionBuild {
	t.Helper()
	ctx, cancel := context.WithTimeout(t.Context(), 3*time.Minute)
	logs := t.TempDir()
	log, err := os.Create(filepath.Join(logs, "lake.log"))
	if err != nil {
		cancel()
		t.Fatal(err)
	}
	cmd := exec.CommandContext(ctx, f.c.lake, args...)
	cmd.Dir = f.root
	cmd.Stdout, cmd.Stderr = log, log
	cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(f.c.lean)), "GOMAXPROCS=2",
		"LAKE_REMOTE_EXEC=grpc://"+f.c.fake.address, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
		"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+f.c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+f.c.tools,
		"LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+logs,
		"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_CACHE_DIR="+f.c.cache, "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1")
	cmd.Env = append(cmd.Env, archivePromotionEnv...)
	cmd.Env = append(cmd.Env, "LEAN_NUM_THREADS=24")
	cmd.Env = append(cmd.Env, extra...)
	if err := cmd.Start(); err != nil {
		cancel()
		if closeErr := log.Close(); closeErr != nil {
			t.Error(closeErr)
		}
		t.Fatal(err)
	}
	b := &archivePromotionBuild{cmd: cmd, log: log.Name(), done: make(chan struct{})}
	go func() {
		b.err = errors.Join(cmd.Wait(), log.Close())
		close(b.done)
	}()
	t.Cleanup(func() {
		defer cancel()
		select {
		case <-b.done:
		case <-time.After(15 * time.Second):
			cancel()
			<-b.done
		}
		// If Lake exits before stopping reproxy, use only the socket this build
		// recorded in its private log directory.
		stopArchivePromotionProxy(t, f, logs)
	})
	return b
}

func archivePromotionProxySocket(t *testing.T, logs string) (socket, logDir string) {
	t.Helper()
	records, err := filepath.Glob(filepath.Join(logs, "*", "reproxy.socket"))
	if err != nil || len(records) > 1 {
		t.Fatalf("cannot identify one reproxy for this build: %v (%v)", records, err)
	}
	if len(records) == 0 {
		return "", ""
	}
	socket = strings.TrimSpace(string(archivePromotionRead(t, records[0])))
	info, err := os.Stat(socket)
	if errors.Is(err, os.ErrNotExist) {
		return "", ""
	}
	if err != nil || info.Mode()&os.ModeSocket == 0 {
		t.Fatalf("the recorded reproxy address %q is not a socket: %v", socket, err)
	}
	return socket, filepath.Dir(records[0])
}

func stopArchivePromotionProxy(t *testing.T, f archivePromotionFixture, logs string) {
	t.Helper()
	socket, logDir := archivePromotionProxySocket(t, logs)
	if socket == "" {
		return
	}
	ctx, cancel := context.WithTimeout(context.Background(), 20*time.Second)
	defer cancel()
	cmd := exec.CommandContext(ctx, filepath.Join(f.c.tools, "bootstrap"), "--shutdown", "--shutdown_seconds=10",
		"--server_address=unix://"+socket, "--service_no_auth", "--output_dir="+filepath.Dir(socket), "--log_dir="+logDir)
	cmd.Dir = f.root
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Errorf("stop this build's reproxy: %v\n%s", err, out)
	}
}

func (b *archivePromotionBuild) wait(t *testing.T) (string, error) {
	t.Helper()
	select {
	case <-b.done:
		return string(archivePromotionRead(t, b.log)), b.err
	case <-time.After(archivePromotionWait):
		t.Fatalf("Lake did not exit after the Execute answers were released\n%s", archivePromotionRead(t, b.log))
		return "", nil
	}
}

func (b *archivePromotionBuild) arrivals(t *testing.T, arrived <-chan string, count int, traffic *archivePromotionTraffic) []string {
	t.Helper()
	deadline := time.NewTimer(archivePromotionWait)
	defer deadline.Stop()
	seen := make(map[string]bool, count)
	stems := make([]string, 0, count)
	for len(stems) < count {
		select {
		case stem := <-arrived:
			if seen[stem] {
				t.Fatalf("P.%s reached the promotion barrier twice", stem)
			}
			seen[stem] = true
			stems = append(stems, stem)
		case <-b.done:
			t.Fatalf("Lake exited with only %d/%d promotion answers held: %v\n%s", len(stems), count, b.err, archivePromotionRead(t, b.log))
		case <-deadline.C:
			traffic.mu.Lock()
			started := make(map[string]int, len(traffic.byModule))
			for stem, requests := range traffic.byModule {
				started[stem] = len(requests)
			}
			active, peak := traffic.active, traffic.peak
			traffic.mu.Unlock()
			t.Logf("worker Execute: started=%v, active=%d, peak=%d", started, active, peak)
			launches, err := filepath.Glob(filepath.Join(filepath.Dir(b.log), "*", "*.launch"))
			if err != nil || len(launches) == 0 {
				t.Logf("no wrapper launch files available: %v", err)
			}
			for _, launch := range launches {
				t.Logf("%s", archivePromotionRead(t, launch))
			}
			t.Fatalf("only %d/%d promotion answers reached the barrier: %v\n%s", len(stems), count, stems, archivePromotionRead(t, b.log))
		}
	}
	return stems
}

func (b *archivePromotionBuild) await(t *testing.T, why string, ready func() bool) {
	t.Helper()
	deadline := time.NewTimer(archivePromotionWait)
	defer deadline.Stop()
	tick := time.NewTicker(25 * time.Millisecond)
	defer tick.Stop()
	for !ready() {
		select {
		case <-tick.C:
		case <-b.done:
			t.Fatalf("Lake exited before %s: %v\n%s", why, b.err, archivePromotionRead(t, b.log))
		case <-deadline.C:
			t.Fatalf("timed out waiting for %s\n%s", why, archivePromotionRead(t, b.log))
		}
	}
}

func archivePromotionInputs(c *cachePolicyCase, root *repb.Digest, dir string) (map[string]digest.Digest, error) {
	var tree repb.Directory
	if err := c.fake.object(root, &tree); err != nil {
		return nil, err
	}
	for part := range strings.SplitSeq(dir, "/") {
		if part == "" || part == "." {
			continue
		}
		var sub *repb.DirectoryNode
		for _, node := range tree.GetDirectories() {
			if node.GetName() == part {
				sub = node
				break
			}
		}
		if sub == nil {
			return nil, fmt.Errorf("working directory %q missing from action input tree", dir)
		}
		if err := c.fake.object(sub.GetDigest(), &tree); err != nil {
			return nil, err
		}
	}
	files := make(map[string]digest.Digest)
	var collect func(string, *repb.Directory) error
	collect = func(prefix string, at *repb.Directory) error {
		for _, file := range at.GetFiles() {
			files[path.Join(prefix, file.GetName())] = digest.NewFromProtoUnvalidated(file.GetDigest())
		}
		for _, sub := range at.GetDirectories() {
			var child repb.Directory
			if err := c.fake.object(sub.GetDigest(), &child); err != nil {
				return err
			}
			if err := collect(path.Join(prefix, sub.GetName()), &child); err != nil {
				return err
			}
		}
		return nil
	}
	return files, collect("", &tree)
}

func archivePromotionDigest(t *testing.T, r *archivePromotionRequest, name string) digest.Digest {
	t.Helper()
	for _, file := range r.result.GetOutputFiles() {
		if file.GetPath() == name {
			return digest.NewFromProtoUnvalidated(file.GetDigest())
		}
	}
	t.Fatalf("real compiler did not return %s", name)
	return digest.Digest{}
}

func TestArchivePromotionOverlapsAndReplays(t *testing.T) {
	f := seedArchivePromotion(t, archivePromotionLeaves, false)
	packedAgain := keepOneArchive(t, f)
	traffic, arrived, release := holdArchivePromotion(t, f)
	defer func() {
		for _, stem := range f.leaves {
			release(stem)
		}
	}()
	build := startArchivePromotionBuild(t, f, nil, "build", archivePromotionTarget)
	held := build.arrivals(t, arrived, archivePromotionLimit, traffic)
	select {
	case extra := <-arrived:
		t.Fatalf("P.%s reached Execute while all %d promotion slots were held (%v)\n%s", extra, archivePromotionLimit, held,
			archivePromotionRead(t, build.log))
	case <-build.done:
		t.Fatalf("Lake exited with all promotion answers held\n%s", archivePromotionRead(t, build.log))
	case <-time.After(time.Second):
	}
	last := held[0]
	if archivePromotionRecord(t, f.root, last) != "" || traffic.count("Root") != 0 {
		t.Fatal("Lake published the held import or sent the importer before receiving answers")
	}
	for _, stem := range f.leaves {
		if stem != last {
			release(stem)
		}
	}
	build.await(t, "the other imports to publish while P."+last+" is held", func() bool {
		for _, stem := range f.leaves {
			if stem == last {
				continue
			}
			if action, err := readArchivePromotionRecord(f.root, stem); err != nil || action == "" {
				return false
			}
		}
		return true
	})
	if archivePromotionRecord(t, f.root, last) != "" || traffic.count("Root") != 0 {
		t.Fatal("Lake proceeded without the held import's answer")
	}
	release(last)
	out, err := build.wait(t)
	if err != nil {
		t.Fatalf("promotion build: %v\n%s", err, out)
	}
	// Lake counts the imports as promotions: a compile in an import's own job is not under this limit
	if !strings.Contains(out, fmt.Sprintf(" %d promoted", len(f.leaves))) {
		t.Fatalf("Lake did not promote the %d imports:\n%s", len(f.leaves), out)
	}
	if got := traffic.maxActive(); got != archivePromotionLimit {
		t.Fatalf("peak concurrent import promotions = %d, want %d", got, archivePromotionLimit)
	}
	stems := append(append([]string(nil), f.leaves...), "Root")
	requests := traffic.successful(t, stems)
	root := requests["Root"]
	inputs, err := archivePromotionInputs(f.c, root.action.GetInputRootDigest(), root.command.GetWorkingDirectory())
	if err != nil {
		t.Fatal(err)
	}
	source := digest.NewFromBlob([]byte(f.files["P/Root.lean"]))
	want := map[string]digest.Digest{"src/P/Root.lean": source, "P/Root.lean": source}
	if !slices.Contains(root.command.GetArguments(), "./P/Root.lean") {
		t.Fatalf("importer did not pass the package-relative snapshot to Lean: %v", root.command.GetArguments())
	}
	for _, stem := range f.leaves {
		name := "lib/promotion/P/" + stem + ".olean"
		want[name] = archivePromotionDigest(t, requests[stem], name)
	}
	for name, d := range want {
		if got, ok := inputs[name]; !ok || got != d {
			t.Errorf("importer input %s = %v (present=%v), want %v", name, got, ok, d)
		}
	}
	for name := range inputs {
		if _, ok := want[name]; !ok && (strings.HasSuffix(name, ".lean") || strings.HasPrefix(name, "lib/")) {
			t.Errorf("unexpected importer source or library input %s", name)
		}
	}
	rootIlean := archivePromotionDigest(t, requests["Root"], "lib/promotion/P/Root.ilean")
	requirePromotionArchives(t, f, []string{"A0"}, true)
	requirePromotionArchives(t, f, stems[1:], false)
	packedAgain()

	outputs := make(map[digest.Digest]int)
	for _, req := range requests {
		for _, file := range req.result.GetOutputFiles() {
			d := digest.NewFromProtoUnvalidated(file.GetDigest())
			outputs[d] = f.c.fake.CAS.BlobReads(d)
		}
	}
	if outputs[rootIlean] == 0 || f.c.compiles.Load() != int64(len(stems)) {
		t.Fatalf("replay control did not observe the eager compile and fetch: compiles=%d Root.ilean reads=%d",
			f.c.compiles.Load(), outputs[rootIlean])
	}
	assertNoReplayWork := func() {
		t.Helper()
		if got := f.c.compiles.Load(); got != int64(len(stems)) {
			t.Errorf("replay recompiled: %d compile requests, want %d", got, len(stems))
		}
		for d, before := range outputs {
			if after := f.c.fake.CAS.BlobReads(d); after != before {
				t.Errorf("replay fetched %v: %d reads before, %d after", d, before, after)
			}
		}
	}
	archivePromotionRun(t, f.c, f.root, true, nil, "build", archivePromotionTarget)
	assertNoReplayWork()
	fresh := writeCacheTestTree(t, archivePromotionPackage, f.files)
	archivePromotionRun(t, f.c, fresh, true, nil, "build", "--no-build", archivePromotionTarget)
	for _, stem := range stems {
		for _, ext := range []string{"olean", "ilean"} {
			if !bytes.Equal(archivePromotionRead(t, archivePromotionOutput(f.root, stem, ext)),
				archivePromotionRead(t, archivePromotionOutput(fresh, stem, ext))) {
				t.Errorf("fresh --no-build restored different bytes for P.%s.%s", stem, ext)
			}
		}
		if expected := archivePromotionRecord(t, f.root, stem); expected == "" || archivePromotionRecord(t, fresh, stem) != expected {
			t.Errorf("fresh --no-build did not replay the service record for P.%s", stem)
		}
	}
	assertNoReplayWork()

	archivePromotionRun(t, f.c, f.root, true, nil, "build", "+P.A1:ltar")
	requirePromotionArchives(t, f, stems[:2], true)
	requirePromotionArchives(t, f, stems[2:], false)
	mappings := filepath.Join(t.TempDir(), "promoted.jsonl")
	archivePromotionRun(t, f.c, f.root, true, nil, append([]string{"build", "-o", mappings}, f.targets...)...)
	requirePromotionArchives(t, f, stems, true)
	requireArchivePromotionExport(t, f, mappings, stems)
	assertNoReplayWork()
}

func TestArchivePromotionExportsDuringPromotion(t *testing.T) {
	f := seedArchivePromotion(t, 2, false)
	mappings := filepath.Join(t.TempDir(), "promoted.jsonl")
	archivePromotionRun(t, f.c, f.root, true, nil, append([]string{"build", "-o", mappings}, f.targets...)...)
	stems := []string{"A0", "A1", "Root"}
	for _, stem := range stems {
		if archivePromotionRecord(t, f.root, stem) == "" {
			t.Errorf("-o did not publish the service record for P.%s", stem)
		}
	}
	if got := f.c.compiles.Load(); got != int64(len(stems)) {
		t.Fatalf("-o compile requests = %d, want %d", got, len(stems))
	}
	requirePromotionArchives(t, f, stems, true)
	archivePromotionRun(t, f.c, f.root, false, nil, "cache", "add", mappings)
	requireArchivePromotionExport(t, f, mappings, stems)
}

func TestServiceCutoffArchiveExportsRestoreInOrdinaryMode(t *testing.T) {
	for _, mode := range []string{"cold-service", "promoted-local"} {
		t.Run(mode, func(t *testing.T) {
			c := startCachePolicyCase(t)
			files := map[string]string{
				"P/A.lean":    "def a : Nat := 1\n",
				"P/B.lean":    "import P.A\ndef b : Nat := a\n",
				"P/W.lean":    "def w : Nat := 2\n",
				"P/Root.lean": "import P.B\nimport P.W\ndef root : Nat := b + w\n",
			}
			root := writeCacheTestTree(t, archivePromotionPackage, files)
			f := archivePromotionFixture{c: c, root: root}
			stems := []string{"A", "B", "W", "Root"}
			if mode == "promoted-local" {
				archivePromotionRun(t, c, root, false, nil, "build", "+P.B", "+P.W")
				for _, stem := range stems[:3] {
					if archivePromotionRecord(t, root, stem) != "" {
						t.Fatalf("ordinary seed P.%s already has a service record", stem)
					}
				}
			}
			mappings := filepath.Join(t.TempDir(), "outputs.jsonl")
			archivePromotionRun(t, c, root, true, nil, "build", "+P.Root", "-o", mappings)
			if got := c.compiles.Load(); got != int64(len(stems)) {
				t.Fatalf("want one service compile for each of the four modules, got %d", got)
			}
			for _, stem := range stems {
				if archivePromotionRecord(t, root, stem) == "" {
					t.Errorf("P.%s is missing its service record after export", stem)
				}
			}
			stage := requireArchivePromotionExport(t, f, mappings, stems)

			archiveOnly := filepath.Join(t.TempDir(), "cache")
			artifacts := filepath.Join(archiveOnly, "artifacts")
			integrityOK(t, os.MkdirAll(artifacts, 0755))
			staged, err := filepath.Glob(filepath.Join(stage, "*.ltar"))
			integrityOK(t, err)
			if len(staged) != len(stems) {
				t.Fatalf("want exactly four exported archives, got %v", staged)
			}
			for _, file := range staged {
				integrityOK(t, os.Link(file, filepath.Join(artifacts, filepath.Base(file))))
			}
			c.cache = archiveOnly
			fresh := writeCacheTestTree(t, archivePromotionPackage, files)
			archivePromotionRun(t, c, fresh, false, nil, "cache", "add", mappings)
			// The exports' keys bind the runtime that compiled them and Lake's launcher; an ordinary build keys under its
			// own runtime, so it restores none of them and compiles each module itself, to the same bytes (task 4.21: one
			// tree never mixes the two; an accepted loss of remote reuse)
			out, err := c.run(t, fresh, false, nil, "build", "-v", "+P.Root")
			if err != nil {
				t.Fatalf("the ordinary build failed: %v\n%s", err, out)
			}
			for _, stem := range stems {
				if !strings.Contains(out, "Built P."+stem) {
					t.Errorf("the ordinary build did not compile P.%s itself:\n%s", stem, out)
				}
				integrityEqual(t, archivePromotionOutput(fresh, stem, "olean"), archivePromotionRead(t, archivePromotionOutput(root, stem, "olean")))
			}
		})
	}
}

func requireArchivePromotionExport(t *testing.T, f archivePromotionFixture, mappings string, stems []string) string {
	t.Helper()
	stage := t.TempDir()
	archivePromotionRun(t, f.c, f.root, false, nil, "cache", "stage", mappings, stage)
	rows := strings.Split(strings.TrimSpace(string(archivePromotionRead(t, mappings))), "\n")
	if len(rows) != len(stems)+1 {
		t.Fatalf("want a header and %d archive mappings, got %v", len(stems), rows)
	}
	archives := make(map[string]string, len(stems))
	for _, line := range rows[1:] {
		var row []string
		if err := json.Unmarshal([]byte(line), &row); err != nil || len(row) != 2 || row[0] == "" ||
			filepath.Base(row[1]) != row[1] || filepath.Ext(row[1]) != ".ltar" || archives[row[0]] != "" {
			t.Fatalf("invalid or duplicate archive export %s (%v)", line, err)
		}
		archives[row[0]] = row[1]
	}
	for _, stem := range stems {
		var trace struct{ DepHash string }
		data := archivePromotionRead(t, archivePromotionOutput(f.root, stem, "trace"))
		if err := json.Unmarshal(data, &trace); err != nil || archives[trace.DepHash] == "" {
			t.Fatalf("P.%s has no archive mapping keyed by its promoted trace (%v): %s", stem, err, data)
		}
		if !bytes.Equal(archivePromotionRead(t, filepath.Join(stage, archives[trace.DepHash])),
			archivePromotionRead(t, archivePromotionOutput(f.root, stem, "ltar"))) {
			t.Errorf("P.%s export does not name the archive in its build directory", stem)
		}
	}
	return stage
}

func TestArchivePromotionFailureDoesNotPublish(t *testing.T) {
	f := seedArchivePromotion(t, 2, false)
	const refusal = "fixture refused promotion of P.A0"
	traffic := watchArchivePromotion(f.c, func(stem string, run func() (*repb.ExecuteResponse, error)) (*repb.ExecuteResponse, error) {
		if stem == "A0" {
			return &repb.ExecuteResponse{Status: status.New(codes.InvalidArgument, refusal).Proto()}, nil
		}
		return run()
	})
	out, err := f.c.run(t, f.root, true, archivePromotionEnv, "build", archivePromotionTarget)
	var exit *exec.ExitError
	if !errors.As(err, &exit) || !strings.Contains(out, refusal) || traffic.count("A0") != 1 {
		t.Fatalf("build did not report the injected import refusal: %v; P.A0 requests=%d\n%s", err, traffic.count("A0"), out)
	}
	if archivePromotionRecord(t, f.root, "A0") != "" || archivePromotionRecord(t, f.root, "Root") != "" || traffic.count("Root") != 0 {
		t.Fatal("failed promotion published a record or sent the importer")
	}
}

func TestArchivePromotionCancellationDoesNotPublish(t *testing.T) {
	for _, mode := range []string{"signal", "token", "all-workers"} {
		t.Run(mode, func(t *testing.T) {
			leaves, workers := 2, 1
			if mode == "all-workers" {
				leaves, workers = archivePromotionLeaves, archivePromotionLimit
			}
			f := seedArchivePromotion(t, leaves, mode != "signal")
			traffic, arrived, release := holdArchivePromotion(t, f)
			defer func() {
				for _, stem := range f.leaves {
					release(stem)
				}
			}()
			goFile := filepath.Join(f.root, "cancel.go")
			cancelled := filepath.Join(f.root, "cancelled")
			args := []string{"build", archivePromotionTarget}
			env := []string{"LAKE_NO_BUILD_LOCK=0"}
			if mode != "signal" {
				args = []string{"-f", "cancel.lean", "--fail-fast", "build", archivePromotionTarget, "cancelPromotion"}
				env = append(env, "PROMOTION_CANCEL_GO="+goFile, "PROMOTION_CANCELLED="+cancelled)
			}
			build := startArchivePromotionBuild(t, f, env, args...)
			held := build.arrivals(t, arrived, workers, traffic)
			assertUnpublished := func() {
				t.Helper()
				for _, stem := range append(append([]string(nil), f.leaves...), "Root") {
					if archivePromotionRecord(t, f.root, stem) != "" {
						t.Errorf("cancelled build published a service record for P.%s", stem)
					}
				}
				if traffic.count("Root") != 0 {
					t.Error("cancelled build sent the importer to the service")
				}
			}
			assertUnpublished()
			if mode == "signal" {
				socket, _ := archivePromotionProxySocket(t, filepath.Dir(build.log))
				if socket == "" {
					t.Fatal("no live reproxy socket recorded for the build about to receive SIGTERM")
				}
				requireServiceWorkspaceLock(t, f.root, true)
				if err := build.cmd.Process.Signal(syscall.SIGTERM); err != nil {
					t.Fatal(err)
				}
				// Give Lake time to receive the signal before allowing the worker's
				// successful answer. A graceful signal handler may wait for it.
				select {
				case <-build.done:
				case <-time.After(time.Second):
				}
				for _, stem := range f.leaves {
					release(stem)
				}
				out, err := build.wait(t)
				var exit *exec.ExitError
				if !errors.As(err, &exit) || exit.ExitCode() != 128+int(syscall.SIGTERM) {
					t.Fatalf("Lake did not return the SIGTERM exit status: %v\n%s", err, out)
				}
				if _, err := os.Stat(socket + ".pid"); !errors.Is(err, os.ErrNotExist) {
					t.Errorf("Lake exited without stopping its reproxy at %s: %v", socket, err)
				}
				requireServiceWorkspaceLock(t, f.root, false)
				assertUnpublished()
				return
			}
			archivePromotionReplace(t, goFile, []byte("cancel"))
			build.await(t, "the custom Lake target to cancel the token", func() bool {
				_, err := os.Stat(cancelled)
				return err == nil
			})
			last := held[len(held)-1]
			for _, stem := range f.leaves {
				if stem != last {
					release(stem)
				}
			}
			if mode == "all-workers" {
				build.await(t, "the other held Execute answers to return", func() bool {
					traffic.mu.Lock()
					defer traffic.mu.Unlock()
					return traffic.active == 1 && traffic.peak >= archivePromotionLimit
				})
				if got := traffic.maxActive(); got != archivePromotionLimit {
					t.Errorf("cancelled build started %d concurrent imports, want %d", got, archivePromotionLimit)
				}
				select {
				case <-build.done:
					t.Fatalf("Lake exited while P.%s still waited for its Execute answer\n%s", last, archivePromotionRead(t, build.log))
				case <-time.After(5 * time.Second):
				}
				log := string(archivePromotionRead(t, build.log))
				if strings.Contains(log, "logged failures") || strings.Contains(log, "build failed") {
					t.Fatalf("Lake reported build failure before P.%s finished\n%s", last, log)
				}
				assertUnpublished()
			}
			release(last)
			out, err := build.wait(t)
			var exit *exec.ExitError
			if !errors.As(err, &exit) || exit.ExitCode() <= 0 || !strings.Contains(out, "intentional in-process promotion cancellation") {
				t.Fatalf("build did not report the custom target's cancellation: %v\n%s", err, out)
			}
			assertUnpublished()
		})
	}
}
