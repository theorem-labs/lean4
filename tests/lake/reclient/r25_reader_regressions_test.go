package fixtureloopback

import (
	"encoding/json"
	"os"
	"path/filepath"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

func TestR25HeldReaderVerifiesToolchainBeforeBatch(t *testing.T) {
	f := startLazyReaderFixture(t)
	// Distinct absent outputs force multiple records into the checkout batch.
	outputs := make(map[string][]byte, len(f.paths))
	for _, name := range f.paths {
		key := f.outputs[name]
		if key == digest.NewFromBlob(nil) {
			outputs[name] = nil
			continue
		}
		blob, ok := f.fake.CAS.Get(key)
		if !ok || digest.NewFromBlob(blob) != key {
			t.Fatalf("seed CAS has no exact bytes for %s at %s", name, key)
		}
		outputs[name] = blob
	}
	a, b := f.outputs["lib/lean/M.olean"], f.outputs["lib/lean/P.olean"]
	if a.Size <= 0 || b.Size <= 0 || a == b {
		t.Fatalf("batch needs two distinct held module outputs, got M=%s P=%s", a, b)
	}
	var refuse atomic.Bool
	traffic := observeSession(f.cachePolicyCase, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == sessionProbe && refuse.Load() {
			return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 1}}, nil
		}
		return nil, nil
	})
	for _, tc := range []struct {
		name   string
		refuse bool
	}{
		{"unverified", true},
		{"matching", false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			refuse.Store(tc.refuse)
			root, env := f.checkout(t)
			// Shared-cache readers take a different path than the checkout batch.
			env = append(env, "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0")
			archive := filepath.Join(t.TempDir(), "build.tar.gz")
			reads := f.readCounts()
			probes, executes := len(traffic.requests(sessionProbe)), f.fake.executeCount.Load()
			out, err := f.lakeRun(t, root, true, env, "pack", archive)
			if got := len(traffic.requests(sessionProbe)) - probes; got != 1 {
				t.Errorf("held reader sent %d toolchain probes, want 1:\n%s", got, out)
			}
			if got := f.fake.executeCount.Load() - executes; got != 1 {
				t.Errorf("held reader sent %d service executions, want only the probe:\n%s", got, out)
			}
			if tc.refuse {
				f.checkReads(t, reads, nil)
				requireReaderFailure(t, out, err, "did not verify its toolchain")
				f.checkFiles(t, root, nil)
				integrityAbsent(t, archive)
				return
			}
			if err != nil {
				t.Fatalf("matched toolchain could not pack held outputs: %v\n%s", err, out)
			}
			f.checkReads(t, reads, f.paths)
			for _, name := range f.paths {
				integrityEqual(t, filepath.Join(root, readerBuildDir, name), outputs[name])
			}
			if len(integrityRead(t, archive)) == 0 {
				t.Fatal("matched toolchain published an empty archive")
			}
		})
	}
}

func TestR25WorkspaceLeanFetchesHeldNativePlugin(t *testing.T) {
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	var refuse atomic.Bool
	calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
		if refuse.Load() && nativeRouteProbe(cmd) {
			return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 1}}
		}
		return nil
	})
	env := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
	readerWrite(t, root, "Nat0/Use.lean", `import Nat0.Tac
example : nat0% = 0 := rfl
#eval IO.FS.writeFile "lean-reader-marker" (toString (nat0% + 9385))
`)
	marker := filepath.Join(root, "lean-reader-marker")
	plugin := nativeRouteOutputs[3] // The same-library import uses the module plugin, not a whole library.
	file := filepath.Join(root, nativeRouteBuildDir, plugin.checkout)

	// A setup query builds the dependencies without running the workspace file.
	setup := nativeRouteOK(t, c, root, cc, true, env, "-q", "--json", "query", "+Nat0.Use:setup")
	if !strings.Contains(setup, filepath.Base(file)) {
		t.Fatalf("workspace setup did not select %s:\n%s", file, setup)
	}
	link := shellReaderActionWriting(t, calls(), plugin.wire) // A lakehash reader also names the path.
	key := link.output(t, plugin.wire)
	want, ok := c.fake.CAS.Get(key)
	if !ok || digest.NewFromBlob(want) != key {
		t.Fatalf("service link did not store the exact plugin bytes at %s", key)
	}
	var trace nativeMigrationTrace
	integrityOK(t, json.Unmarshal(integrityRead(t, file+".trace"), &trace))
	if trace.Remote.Action != link.id.String() || trace.Remote.Outputs["so"].Digest != key.String() {
		t.Fatalf("native trace did not hold %s from link %s: %+v", key, link.id, trace.Remote)
	}
	integrityAbsent(t, file)
	integrityAbsent(t, marker)
	if reads := c.fake.CAS.BlobReads(key); reads != 0 {
		t.Fatalf("setup query downloaded the held plugin %d times", reads)
	}
	before := len(calls())
	out, err := nativeRouteRun(t, c, root, cc, true, "fail", env, "lean", "Nat0/Use.lean")
	if reads := c.fake.CAS.BlobReads(key); reads != 1 {
		t.Errorf("workspace lean read plugin digest %s %d times, want one:\n%s", key, reads, out)
	}
	if err != nil {
		t.Fatalf("workspace lean did not load its held plugin and run: %v\n%s", err, out)
	}
	for _, call := range calls()[before:] {
		if !nativeRouteProbe(call.command) {
			t.Errorf("workspace lean unexpectedly ran service action %v", call.command.GetArguments())
		}
	}
	if got := cc.calls(t); got != "" {
		t.Errorf("workspace lean unexpectedly invoked the local compiler: %q", got)
	}
	integrityEqual(t, file, want)
	integrityEqual(t, marker, []byte("9385"))

	// Keep the materialized imports and the plugin trace, but remove the
	// plugin itself. This run cannot rely on an earlier module-batch probe.
	integrityOK(t, os.Remove(file))
	integrityOK(t, os.Remove(marker))
	refuse.Store(true)
	tac := filepath.Join(root, readerBuildDir, "lib/lean/Nat0/Tac.olean")
	if len(integrityRead(t, tac)) == 0 {
		t.Fatal("native admission control needs a warm imported module")
	}
	reads, before := c.fake.CAS.BlobReads(key), len(calls())
	out, err = nativeRouteRun(t, c, root, cc, true, "fail", env, "lean", "Nat0/Use.lean")
	if got := c.fake.CAS.BlobReads(key); got != reads {
		t.Errorf("unverified worker supplied held native plugin %s (%d new reads)", key, got-reads)
	}
	requireReaderFailure(t, out, err, "did not verify its toolchain")
	if got := calls()[before:]; len(got) != 1 || !nativeRouteProbe(got[0].command) {
		t.Errorf("warm native reader did not send exactly a compiler admission probe: %v", got)
	}
	integrityAbsent(t, file)
	integrityAbsent(t, marker)
}
