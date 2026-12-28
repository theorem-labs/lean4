package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"fmt"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/protobuf/proto"
)

// Capture both staging modes, including a launch that reclient rejects before Execute.
func r25WatchNativeLinkInputs(t *testing.T, c *cachePolicyCase, target string) func() []string {
	t.Helper()
	dir := t.TempDir()
	for _, tool := range []string{"bootstrap", "reproxy", "remotetool", "rewrapper"} {
		name := tool
		if tool == "rewrapper" {
			name += ".real"
		}
		integrityOK(t, os.Symlink(filepath.Join(c.tools, tool), filepath.Join(dir, name)))
	}
	wrapper := fmt.Sprintf(`#!/usr/bin/env bash
set -eu
dir=$(dirname -- "$0")
cmd= root= physical= virtual= inline=
for arg do
  case "$arg" in
    --command_id=*) cmd=${arg#*=} ;;
    --exec_root=*) root=${arg#*=} ;;
    --input_list_paths=*) physical=${arg#*=} ;;
    --virtual_inputs_list_paths=*) virtual=${arg#*=} ;;
    --inputs=*) inline=${arg#*=} ;;
  esac
done
if [ "$cmd" = %q ]; then
  log="$dir/$(basename -- "$(dirname -- "$root")")"
  { cat "$physical"; printf '%%s\n' "$inline" | tr ',' '\n'; } > "$log.physical"
  cp "$virtual" "$log.virtual"
fi
exec "$dir/rewrapper.real" "$@"
`, target)
	nativeRouteWrite(t, filepath.Join(dir, "rewrapper"), wrapper, 0755)
	c.tools = dir
	return func() []string {
		t.Helper()
		logs, err := filepath.Glob(filepath.Join(dir, "*.virtual"))
		integrityOK(t, err)
		return logs
	}
}

func TestR25NativeLinkMixesCheckedPathAndHeldDigest(t *testing.T) {
	c, bucket, cc := startCachePolicyCase(t), startSharedBucket(t), newNativeRouteCC(t, true)
	root := writeCacheTestTree(t, "native", map[string]string{
		"Nat0.lean":     "def other : Nat := 19\n",
		"Nat0/Tac.lean": "def retained : Nat := 7\n",
	})
	nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "native"
[[lean_lib]]
name = "Nat0"
globs = ["Nat0", "Nat0.Tac"]
`, 0644)
	plain, held := nativeRouteOutputs[0], nativeRouteOutputs[2]
	plainFile := filepath.Join(root, nativeRouteBuildDir, plain.checkout)
	heldFile := filepath.Join(root, nativeRouteBuildDir, held.checkout)
	calls := observeNativeRoute(c, nil)
	nativeRouteOK(t, c, root, cc, false, append(slices.Clone(bucket.settings), "LAKE_REMOTE_CACHE_QUEUE=true"), "build", "+"+plain.target)
	nativeRouteOK(t, c, root, cc, false, bucket.settings, "cache", "push")
	plainBytes := nativeRouteRead(t, plainFile)
	plainKey := digest.NewFromBlob(plainBytes)
	localCalls := cc.calls(t)
	if len(plainBytes) == 0 || strings.Count(localCalls, "-c\t") != 1 || len(calls()) != 0 {
		t.Fatalf("ordinary seed did not compile exactly one local object: %q", localCalls)
	}
	var seed nativeMigrationTrace
	integrityOK(t, json.Unmarshal(nativeRouteRead(t, plainFile+".trace"), &seed))
	if seed.DepHash == "" || seed.Remote.Action != "" {
		t.Fatalf("ordinary object trace has no plain key or already has a service record: %+v", seed)
	}
	integrityOK(t, os.Remove(plainFile)) // The next job must actually restore the checked object.
	integrityAbsent(t, heldFile)

	launches := r25WatchNativeLinkInputs(t, c, nativeRouteShared)
	clientLog := t.TempDir()
	out, err := nativeRouteRun(t, c, root, cc, true, "fail", append(slices.Clone(bucket.settings),
		"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+clientLog), "build", "Nat0:shared")
	if err != nil {
		fresh := shellReaderActionWriting(t, calls(), held.wire) // A lakehash reader also names the path.
		key := fresh.output(t, held.wire)
		integrityAbsent(t, heldFile)
		if c.fake.CAS.BlobReads(key) == 0 && len(launches()) == 0 &&
			strings.Contains(out, heldFile) && strings.Contains(strings.ToLower(out), "no such file") {
			t.Fatalf("mixed native link tried to stage service-held object by checkout path %s (verified worker digest %s):\n%s", heldFile, key, out)
		}
		t.Fatalf("mixed native link failed outside held-input staging: %v\n%s", err, out)
	}
	got := calls()
	var native []nativeRouteCall
	for _, call := range got {
		if args := call.command.GetArguments(); len(args) != 0 && args[0] == "/usr/bin/cc" {
			native = append(native, call)
		}
	}
	if len(native) != 2 || cc.calls(t) != localCalls {
		t.Fatalf("expected just the fresh service C compile and link, with no local C calls: %d actions, %q", len(native), cc.calls(t))
	}
	heldKey := nativeRouteAction(t, native, held.wire).output(t, held.wire)
	link := nativeRouteAction(t, native, nativeRouteLibrary)
	link.output(t, nativeRouteLibrary)
	nativeRouteInput(t, c, link, plain.wire, plainKey)
	nativeRouteInput(t, c, link, held.wire, heldKey)
	if blob, ok := c.fake.CAS.Get(plainKey); !ok || !bytes.Equal(blob, plainBytes) {
		t.Fatalf("worker did not receive the ordinary object's bytes at %s", plainKey)
	}
	logs := launches()
	if len(logs) != 1 {
		t.Fatalf("expected one shared-library launch, got %v", logs)
	}
	plainRel := link.command.GetWorkingDirectory() + "/" + plain.wire
	heldRel := link.command.GetWorkingDirectory() + "/" + held.wire
	physical := strings.Fields(string(nativeRouteRead(t, strings.TrimSuffix(logs[0], ".virtual")+".physical")))
	virtual := strings.Fields(string(nativeRouteRead(t, logs[0])))
	if !slices.Contains(physical, plainRel) || slices.Contains(physical, heldRel) ||
		!slices.Equal(virtual, []string{"path=" + heldRel + ",digest=" + heldKey.String()}) {
		t.Fatalf("wrong native input modes: physical=%v virtual=%v", physical, virtual)
	}
	integrityEqual(t, plainFile, plainBytes)
	integrityAbsent(t, heldFile)
	for _, download := range bucketDownloads(t, clientLog) {
		if strings.Contains(download, heldKey.String()) || strings.Contains(download, held.checkout) {
			t.Errorf("fresh object was requested for download: %s", download)
		}
	}
	if reads := c.fake.CAS.BlobReads(heldKey); reads != 0 {
		t.Errorf("fresh object was read from the service %d times; the link should take it only by digest", reads)
	}
}

func TestR25NativeObjectReplayRejectsChangedDigest(t *testing.T) {
	for _, changed := range []bool{false, true} {
		t.Run(fmt.Sprintf("changed=%t", changed), func(t *testing.T) {
			c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
			object, consumer := nativeRouteOutputs[0], nativeRouteOutputs[3]
			file := filepath.Join(root, nativeRouteBuildDir, object.checkout)
			plugin := filepath.Join(root, nativeRouteBuildDir, consumer.checkout)
			launches := r25WatchNativeLinkInputs(t, c, consumer.target)
			var replaySkippedCache atomic.Bool
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				result, err := worker(req)
				if err != nil || c.fake.CAS.missing.Load() == nil || result.GetResult() == nil {
					return result, err
				}
				if changed {
					result = proto.CloneOf(result)
				}
				for _, output := range result.GetResult().GetOutputFiles() {
					if output.GetPath() != object.wire {
						continue
					}
					replaySkippedCache.Store(req.GetSkipCacheLookup())
					if changed {
						blob, ok := c.fake.CAS.Get(digest.NewFromProtoUnvalidated(output.GetDigest()))
						if !ok {
							return nil, fmt.Errorf("replayed compiler did not store %s", output.GetPath())
						}
						// A trailer changes the address without modifying any ELF section.
						output.Digest = c.fake.CAS.Put(append(bytes.Clone(blob), []byte("r25 changed replay")...)).ToProto()
					}
					c.fake.CAS.missing.Store(nil)
				}
				return result, nil
			}
			calls := observeNativeRoute(c, nil)
			nativeRouteOK(t, c, root, cc, true, nil, "build", "+"+object.target)
			seedCalls := calls()
			seed := nativeRouteAction(t, seedCalls, object.wire)
			key := seed.output(t, object.wire)
			if c.fake.cache.Get(seed.id) == nil || len(launches()) != 0 {
				t.Fatal("seed must cache only the producer, before any consumer launch")
			}
			original := nativeRouteRead(t, file)
			if digest.NewFromBlob(original) != key {
				t.Fatal("eager seed did not materialize the producer's original bytes")
			}
			traceFile := file + ".trace"
			traceBytes := nativeRouteRead(t, traceFile)
			trace, _ := readNativeMigrationTrace(t, c, file, seed)
			if trace.Remote.Outputs["o"].Digest != key.String() {
				t.Fatalf("seed trace does not record object %s: %+v", key, trace.Remote)
			}
			mappings, err := filepath.Glob(filepath.Join(c.cache, "outputs", "*", trace.DepHash+".json"))
			integrityOK(t, err)
			if len(mappings) != 1 {
				t.Fatalf("expected exactly one producer output mapping for %s, got %v", trace.DepHash, mappings)
			}
			mappingBytes := nativeRouteRead(t, mappings[0])
			integrityAbsent(t, plugin)
			c.fake.CAS.missing.Store(&key)

			out, err := nativeRouteRun(t, c, root, cc, true, "fail", nil, "build", "+"+consumer.target)
			runs := inputBridgeModuleCalls(calls()[len(seedCalls):])
			replay := nativeRouteAction(t, runs, object.wire)
			replayedKey := replay.output(t, object.wire)
			if replay.id != seed.id || !replaySkippedCache.Load() {
				t.Fatalf("loss did not replay original producer %s past the action cache: got %s\n%s", seed.id, replay.id, out)
			}
			logs := launches()
			if len(logs) == 0 {
				t.Fatal("no original native consumer was launched")
			}
			wantInput := "path=w/" + object.wire + ",digest=" + key.String()
			// Not fatal: an accepted changed replay must also report the refusal and publication checks below.
			for _, log := range logs {
				if got := strings.Fields(string(nativeRouteRead(t, log))); !slices.Equal(got, []string{wantInput}) {
					t.Errorf("consumer launched with %v, want unchanged %s", got, wantInput)
				}
			}
			if cc.calls(t) != "" {
				t.Errorf("native recovery ran the local compiler: %q", cc.calls(t))
			}
			if !changed {
				if err != nil || len(logs) != 2 || len(runs) != 2 || replayedKey != key {
					t.Fatalf("same-digest control did not replay then retry exactly once: digest=%s launches=%d executes=%d err=%v\n%s", replayedKey, len(logs), len(runs), err, out)
				}
				link := nativeRouteAction(t, runs[1:], consumer.wire)
				nativeRouteInput(t, c, link, object.wire, key)
				if got := digest.NewFromBlob(nativeRouteRead(t, plugin)); got != link.output(t, consumer.wire) {
					t.Errorf("consumer materialized %s instead of its service output", got)
				}
				return
			}

			if blob, ok := c.fake.CAS.Get(replayedKey); !ok || replayedKey == key || digest.NewFromBlob(blob) != replayedKey {
				t.Fatalf("fault did not return different, content-addressed object bytes: original=%s replay=%s", key, replayedKey)
			}
			t.Logf("planted native replay: original=%s replayed=%s consumer_virtual_input=%s", key, replayedKey, wantInput)
			if err == nil || !strings.Contains(out, "replayed output "+replayedKey.String()+" does not match recorded output "+key.String()) {
				t.Errorf("Lake did not refuse the changed replay at the digest check: %v\n%s", err, out)
			}
			if len(logs) != 1 || len(runs) != 1 {
				t.Errorf("refusal must not retry the consumer or send its Execute: launches=%d executes=%d", len(logs), len(runs))
			}
			if reads := c.fake.CAS.BlobReads(replayedKey); reads != 0 {
				t.Errorf("Lake downloaded the unaccepted replay %d times", reads)
			}
			integrityEqual(t, traceFile, traceBytes)
			integrityEqual(t, mappings[0], mappingBytes)
			integrityEqual(t, file, original)
			integrityAbsent(t, plugin)
			nativeRouteExit(t, out, err, 1)
		})
	}
}
