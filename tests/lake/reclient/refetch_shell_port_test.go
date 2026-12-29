package fixtureloopback

import (
	"bytes"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestNativeRefetchLossDoesNotDisableWorker(t *testing.T) {
	dir := t.TempDir()
	source, preload := filepath.Join(dir, "mutate.c"), filepath.Join(dir, "mutate.so")
	integrityOK(t, os.WriteFile(source, []byte(integrityPreload), 0600))
	cmd := exec.CommandContext(t.Context(), "cc", "-shared", "-fPIC", "-o", preload, source, "-ldl")
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("build the filesystem fault fixture: %v\n%s", err, out)
	}
	for _, tc := range []struct {
		name, seed, dependent, wire string
		output                      integrityOutput
		lost                        bool
	}{
		{"module-miss", "+P", "+Q", "lib/refetch/P.olean", integrityOlean, true},
		{"module-control", "+P", "+Q", "lib/refetch/P.olean", integrityOlean, false},
		{"native-object-miss", "+P:o.export", "+P:dynlib", "ir/refetch/P.c.o.export", integrityObject, true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "refetch", map[string]string{
				"P.lean": "def p : Nat := 7\n",
				"Q.lean": "import P\ndef q : Nat := p + 1\n",
				"S.lean": "def s : Nat := 5\n",
				"D.lean": "import S\ndef d : Nat := s\n",
			})
			readerWrite(t, root, "lakefile.toml", `name = "refetch"
[[lean_lib]]
name = "P"
[[lean_lib]]
name = "Q"
[[lean_lib]]
name = "S"
[[lean_lib]]
name = "D"
`)
			flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
			if out, err := c.run(t, root, false, flags, "build", tc.seed); err != nil {
				t.Fatalf("ordinary seed: %v\n%s", err, out)
			}
			file := filepath.Join(root, integrityBuildDir, tc.output.file)
			ordinary := integrityRead(t, file)
			bad, damaged := filepath.Join(t.TempDir(), "corrupt"), []byte("corrupt bytes after checkout publication")
			marker := filepath.Join(t.TempDir(), "changed")
			nativeRouteWrite(t, bad, string(damaged), 0600)
			var wanted atomic.Pointer[digest.Digest]
			var downloads, refetches, independent atomic.Int32
			ready := make(chan struct{})
			release := sync.OnceFunc(func() { close(ready) })
			defer release()
			// On both read paths: the olean comes with a run in a batch read (`--download_regex`), and alone by ByteStream
			c.fake.CAS.readFault(func(key digest.Digest) error {
				if saved := wanted.Load(); saved == nil || key != *saved {
					return nil
				}
				if _, err := os.Stat(marker); os.IsNotExist(err) {
					downloads.Add(1)
					return nil
				} else if err != nil {
					return err
				}
				if downloads.Load() == 0 {
					return status.Error(codes.FailedPrecondition, "corruption ran before the original download")
				}
				refetches.Add(1)
				release()
				if tc.lost {
					return status.Error(codes.NotFound, "fixture lost the blob during refetch")
				}
				return nil
			})
			calls := observeNativeRoute(c, nil)
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, command := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				target := sessionModuleTarget(command.GetArguments())
				if target == "S" {
					select {
					case <-ready:
					case <-time.After(45 * time.Second):
						return nil, status.Error(codes.FailedPrecondition, "S never observed the refetch")
					}
				}
				if target == "D" {
					if refetches.Load() == 0 {
						return nil, status.Error(codes.FailedPrecondition, "D ran before the refetch")
					}
					independent.Add(1)
				}
				out, err := worker(req)
				if err == nil {
					for _, file := range out.GetResult().GetOutputFiles() {
						if file.GetPath() == tc.wire {
							key := digest.NewFromProtoUnvalidated(file.GetDigest())
							wanted.CompareAndSwap(nil, &key)
						}
					}
				}
				return out, err
			}
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			module := tc.dependent == "+Q"
			at := "hash"
			if !module {
				// Lake checks and saves a native output under a private name, and only then gives it the file's name
				at = "check"
			}
			damage := append(slices.Clone(flags), "LD_PRELOAD="+preload, "LAKE_TEST_MUTATE_FILE="+file, "LAKE_TEST_MUTATE_AT="+at,
				"LAKE_TEST_MUTATE_HOW=replace", "LAKE_TEST_MUTATE_FROM="+bad, "LAKE_TEST_MUTATE_LOG="+marker)
			if module {
				// The service compiles Q with P's recorded digest, so this build does not read P's damaged file. The next one does.
				out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", damage, tc.dependent)
				if err != nil || wanted.Load() == nil || refetches.Load() != 0 {
					t.Fatalf("Q did not build from P's recorded digest: refetches=%d err=%v\n%s", refetches.Load(), err, out)
				}
				integrityEqual(t, file, damaged)
				nativeRouteInput(t, c, nativeRouteAction(t, calls(), "src/Q.lean"), tc.wire, *wanted.Load())
			} else {
				flags = damage
			}
			flags = append(flags, "LAKE_REMOTE_EXEC_LOG="+log)
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", flags, tc.dependent, "+D")
			integrityEqual(t, marker, []byte(at))
			if tc.lost {
				nativeRouteExit(t, out, err, 1)
				if !module && !strings.Contains(out, "integrity error") {
					t.Fatalf("the refetch failed without reporting the integrity error:\n%s", out)
				}
			} else if err != nil {
				t.Fatalf("the intact worker blob did not repair the output: %v\n%s", err, out)
			}
			key := wanted.Load()
			if key == nil || downloads.Load() == 0 || refetches.Load() == 0 || independent.Load() != 1 ||
				!strings.Contains(out, "lake: remote: ok;") {
				t.Fatalf("want a download, refetch, and one later independent Execute; downloads=%d refetches=%d later=%d\n%s", downloads.Load(), refetches.Load(), independent.Load(), out)
			}
			if !tc.lost {
				if got := digest.NewFromBlob(integrityRead(t, file)); got != *key {
					t.Fatalf("recovered output is %s, want %s", got, *key)
				}
			} else if data, err := os.ReadFile(file); err == nil && digest.NewFromBlob(data) != *key &&
				(module || !bytes.Equal(data, ordinary)) {
				// Lake checks a native output under its private name, so the ordinary build's object can still have the file's name
				t.Fatalf("the lost refetch left other bytes than the service's in the checkout: %q", data[:min(len(data), 64)])
			} else if err != nil && !os.IsNotExist(err) {
				t.Fatal(err)
			}
			if got := nativeRouteLog(t, log)["D"].Result; got != "executed" {
				t.Fatalf("the later independent module did not execute at the worker: %s", got)
			}
			integrityStat(t, filepath.Join(root, integrityBuildDir, "lib/lean/D.trace"))
		})
	}
}
