package fixtureloopback

import (
	"encoding/json"
	"io/fs"
	"os"
	"path/filepath"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

func requireR25LazyKeysNoSharedCache(t *testing.T) {
	t.Helper()
	if cache := os.Getenv("LAKE_REMOTE_CACHE"); cache != "" {
		t.Fatalf("lazy key comparison requires no shared cache; LAKE_REMOTE_CACHE=%q", cache)
	}
}

func requireR25LazyKeysNoSharedMarks(t *testing.T, root string) {
	t.Helper()
	traces := 0
	integrityOK(t, filepath.WalkDir(filepath.Join(root, ".lake"), func(path string, entry fs.DirEntry, err error) error {
		if err != nil {
			return err
		}
		if entry.IsDir() || filepath.Ext(path) != ".trace" {
			return nil
		}
		traces++
		var value any
		integrityOK(t, json.Unmarshal(integrityRead(t, path), &value))
		if fields, ok := value.(map[string]any); ok {
			if _, marked := fields["fromRemoteCache"]; marked {
				t.Errorf("trace %s has a fromRemoteCache key", path)
			}
		}
		return nil
	}))
	if traces == 0 {
		t.Fatalf("no traces under %s/.lake", root)
	}
}

func TestR25LazyKeysUseRecordedImportUnderIntactHash(t *testing.T) {
	requireR25LazyKeysNoSharedCache(t)
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	const (
		pkg        = "r25lazykeys"
		aSource    = "def a : Nat := 7\n"
		bSource    = "import P.A\ndef b : Nat := a + 1\n"
		olean      = integrityBuildDir + "lib/lean/P/A.olean"
		wireImport = "lib/" + pkg + "/P/A.olean"
	)
	build := func(t *testing.T, root, mode, target string) {
		t.Helper()
		// Force the loopback recorder to see the actual Execute request in both modes.
		lazyCoreRun(t, c, root, []string{"LAKE_REMOTE_EXEC_LAZY=" + mode, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, "build", target)
	}
	variant := writeCacheTestTree(t, pkg, map[string]string{"P/A.lean": aSource + "\ndef tamperVariant : Nat := 1\n"})
	integrityAbsent(t, filepath.Join(variant, ".lake"))
	build(t, variant, "0", "+P.A")
	requireR25LazyKeysNoSharedMarks(t, variant)
	other := integrityRead(t, filepath.Join(variant, olean))

	type inputIdentity struct {
		digest     digest.Digest
		executable bool
	}
	for _, how := range []string{"bytes", "size", "exec"} {
		t.Run(how, func(t *testing.T) {
			var eagerAction digest.Digest
			for _, mode := range []string{"0", "1"} {
				c.cache = filepath.Join(t.TempDir(), "cache")
				root := writeCacheTestTree(t, pkg, map[string]string{"P/A.lean": aSource, "P/B.lean": bSource})
				integrityAbsent(t, filepath.Join(root, ".lake"))
				file := filepath.Join(root, olean)
				build(t, root, "1", "+P.B")
				requireR25LazyKeysNoSharedMarks(t, root)
				integrityAbsent(t, file)
				build(t, root, "0", "+P.A:olean")
				hash := integrityRead(t, file+".hash")
				producer := lazyCoreTraceAt(t, root, "P/A")
				recorded := producer.Remote.Outputs["olean"]
				key, err := digest.NewFromString(recorded.Digest)
				integrityOK(t, err)
				want := inputIdentity{key, recorded.Executable}
				disk := func() inputIdentity {
					return inputIdentity{digest.NewFromBlob(integrityRead(t, file)), integrityStat(t, file).Mode()&0111 != 0}
				}
				if got := disk(); got != want || want.executable {
					t.Fatalf("lazy=%s: fetched A.olean = %+v, want non-executable record %+v", mode, got, want)
				}
				perm := integrityStat(t, file).Mode().Perm() | 0200
				integrityOK(t, os.Chmod(file, perm))
				switch how {
				case "bytes":
					f, err := os.OpenFile(file, os.O_WRONLY, 0)
					integrityOK(t, err)
					_, err = f.WriteAt([]byte{'Z'}, 300)
					closeErr := f.Close()
					integrityOK(t, err)
					integrityOK(t, closeErr)
				case "size":
					if int64(len(other)) == key.Size {
						t.Fatal("variant A.olean has the same size as the recorded output")
					}
					integrityOK(t, os.WriteFile(file, other, perm))
				case "exec":
					integrityOK(t, os.Chmod(file, perm|0111))
				}
				tampered := disk()
				if tampered == want || (tampered.digest.Size == key.Size) != (how != "size") ||
					(tampered.digest == key) != (how == "exec") || tampered.executable != (how == "exec") {
					t.Fatalf("lazy=%s: %s mutation produced %+v from %+v", mode, how, tampered, want)
				}
				integrityEqual(t, file+".hash", hash)
				edited := bSource + "\ndef tamperEdit : Nat := b\n"
				integrityOK(t, os.WriteFile(filepath.Join(root, "P/B.lean"), []byte(edited), 0644))

				before := len(calls())
				build(t, root, mode, "+P.B")
				requireR25LazyKeysNoSharedMarks(t, root)
				after := calls()[before:]
				if got := usageSourceCalls(after); len(got) != 1 {
					t.Fatalf("lazy=%s: want only the importer's compile, got %d module compiles", mode, len(got))
				}
				importer := nativeRouteAction(t, after, "src/P/B.lean")
				requireUsageSourceNode(t, c, importer, "src/P/B.lean", edited, false)
				nativeRouteInput(t, c, importer, wireImport, want.digest)
				node := usageSourceNode(t, c, importer, wireImport)
				if node == nil || node.GetIsExecutable() != want.executable {
					t.Fatalf("lazy=%s: staged A.olean = %v, want executable=%t", mode, node, want.executable)
				}
				if got := lazyCoreTraceAt(t, root, "P/A"); got.DepHash != producer.DepHash ||
					got.Remote.Action != producer.Remote.Action || got.Remote.Outputs["olean"] != recorded {
					t.Fatalf("lazy=%s: producer trace changed after the importer's compile: %+v", mode, got)
				}
				// Lake reads a changed output again: other bytes than the trace's are never replayed, so the recorded ones
				// come back, or stay on the service in a lazy build. A mode change alone leaves the file as it is
				healed := tampered
				if how != "exec" {
					healed = want
				}
				if _, err := os.Lstat(file); mode == "1" && how != "exec" && os.IsNotExist(err) {
					integrityAbsent(t, file+".hash")
				} else {
					integrityEqual(t, file+".hash", hash)
					if got := disk(); got != healed {
						t.Fatalf("lazy=%s: after the build A.olean is %+v, want %+v", mode, got, healed)
					}
				}
				if mode == "0" {
					eagerAction = importer.id
				} else if importer.id != eagerAction {
					t.Fatalf("importer Action digest differs: eager=%s lazy=%s", eagerAction, importer.id)
				}
			}
		})
	}
}
