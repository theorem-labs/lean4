package fixtureloopback

import (
	"bytes"
	"path/filepath"
	"testing"
)

// TestRehashEditedCIsPutBackWithoutRehash: with the artifact cache off, `lake build --rehash` takes a module's edited
// generated C as it is, as r24.1 and r25.9 do (TestOrdinaryRehashRebuildsObjectFromEditedC), and a second `--rehash`
// build keeps it too. Only `--rehash` does: the next build without it puts the generated C back and compiles the object
// from it again, so no later build takes the edited C under the module's input hash. Red on mutant m-rehash-always,
// which takes an edited C as it is also without `--rehash`.
func TestRehashEditedCIsPutBackWithoutRehash(t *testing.T) {
	c := startCachePolicyCase(t)
	root := lazyFaultTree(t, "")
	cc := newNativeRouteCC(t, true)
	const target = "+P.A:c.o.export"
	nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", target)
	file := lostReaderFile(root, "A", "c")
	object := filepath.Join(root, integrityBuildDir, "ir/P/A.c.o.export")
	generated, original := integrityRead(t, file), integrityRead(t, object)
	info := integrityStat(t, file)
	edited := append(bytes.Clone(generated), []byte("\nint lake_rehash_probe = 1;\n")...)
	integrityReplace(t, file, edited, false, info.ModTime())
	for i := 1; i <= 2; i++ {
		out := nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", "--rehash", target)
		if !bytes.Equal(integrityRead(t, file), edited) {
			t.Fatalf("--rehash build %d did not keep the edited C:\n%s", i, out)
		}
	}
	if bytes.Equal(integrityRead(t, object), original) {
		t.Fatal("UNKNOWN: the object was not compiled from the edited C, so the build below shows nothing")
	}
	out := nativeRouteOK(t, c, root, cc, false, lazyFaultNoCache, "build", target)
	if !bytes.Equal(integrityRead(t, file), generated) {
		t.Fatalf("a build without --rehash kept the edited C:\n%s", out)
	}
	if !bytes.Equal(integrityRead(t, object), original) {
		t.Fatalf("a build without --rehash did not compile the object from the generated C again:\n%s", out)
	}
}
