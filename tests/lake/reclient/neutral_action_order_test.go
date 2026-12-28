package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"testing"
)

func neutralOrderFile(t *testing.T, root, name, body string) {
	t.Helper()
	path := filepath.Join(root, name)
	integrityOK(t, os.MkdirAll(filepath.Dir(path), 0755))
	nativeRouteWrite(t, path, body, 0644)
}

func TestNeutralModuleLoadOrderIsIndependentOfLocalPaths(t *testing.T) {
	var baseline nativeRouteCall
	for _, layout := range []struct{ name, first, second string }{
		{"direct", "deps/a", "deps/z"},
		{"reversed", "deps/z", "deps/a"},
	} {
		t.Run(layout.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := t.TempDir()
			neutralOrderFile(t, root, "lakefile.toml", fmt.Sprintf(`name = "mid"

[[require]]
name = "aaa"
path = %q
[[require]]
name = "zzz"
path = %q
[[lean_lib]]
name = "MainPlug"
precompileModules = true
`, layout.first, layout.second))
			neutralOrderFile(t, root, layout.first+"/lakefile.toml", `name = "aaa"
[[lean_lib]]
name = "DepA"
precompileModules = true
[[lean_lib]]
name = "Dep0"
precompileModules = true
[[lean_lib]]
name = "ZSupport"
precompileModules = true
`)
			neutralOrderFile(t, root, layout.second+"/lakefile.toml", "name = \"zzz\"\n[[lean_lib]]\nname = \"DepZ\"\nprecompileModules = true\n")
			neutralOrderFile(t, root, layout.first+"/DepA.lean", "import ZSupport\ndef DepA.value : Nat := ZSupport.value\n")
			neutralOrderFile(t, root, layout.first+"/ZSupport.lean", "def ZSupport.value : Nat := 1\n")
			neutralOrderFile(t, root, layout.first+"/Dep0.lean", "def Dep0.value : Nat := 1\n")
			neutralOrderFile(t, root, layout.second+"/DepZ.lean", "def DepZ.value : Nat := 1\n")
			neutralOrderFile(t, root, "MainPlug/Local.lean", "def localValue : Nat := 2\n")
			neutralOrderFile(t, root, "MainPlug/Extra.lean", "def extraValue : Nat := 3\n")
			neutralOrderFile(t, root, "MainPlug/Use.lean", "import MainPlug.Local\nimport MainPlug.Extra\nimport DepA\nimport Dep0\nimport DepZ\ndef value := localValue + extraValue + DepA.value + Dep0.value + DepZ.value\n")
			calls := observeNativeRoute(c, nil)
			nativeRouteOK(t, c, root, newNativeRouteCC(t, false), true, nil, "build", "+MainPlug.Use:olean")
			call := nativeRouteAction(t, calls(), "src/MainPlug/Use.lean")
			files, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
			integrityOK(t, err)
			raw, ok := c.fake.CAS.Get(files["setup/MainPlug/Use.json"])
			if !ok {
				t.Fatal("wire setup file missing from captured compile")
			}
			var setup struct{ Plugins []struct{ Path string } }
			integrityOK(t, json.Unmarshal(raw, &setup))
			var paths []string
			for _, plugin := range setup.Plugins {
				if strings.HasPrefix(plugin.Path, "native/") {
					paths = append(paths, plugin.Path)
				}
			}
			want := []string{
				"native/aaa/library/libaaa_Dep0.so",
				"native/aaa/library/libaaa_ZSupport.so", // DepA needs ZSupport before its own initialization.
				"native/aaa/library/libaaa_DepA.so",
				"native/mid/module/mid_MainPlug_Extra.so",
				"native/mid/module/mid_MainPlug_Local.so",
				"native/zzz/library/libzzz_DepZ.so",
			}
			if !slices.Equal(paths, want) {
				t.Errorf("neutral load order %v, want %v", paths, want)
			}
			if layout.name == "direct" {
				baseline = call
			} else if call.id != baseline.id {
				t.Errorf("same neutral compile inputs produced different Actions: %s and %s", baseline.id, call.id)
			}
		})
	}
}

func TestNeutralGlobLibraryLinkIsIndependentOfDirectoryOrder(t *testing.T) {
	var baseline nativeRouteCall
	for i, names := range [][]string{{"Z", "A'", "AA", "A/Z", "A"}, {"A", "A/Z", "AA", "A'", "Z"}} {
		c := startCachePolicyCase(t)
		root := t.TempDir()
		neutralOrderFile(t, root, "lakefile.toml", `name = "globorder"
[[lean_lib]]
name = "Glob"
globs = ["Glob.+"]
precompileModules = true
`)
		for _, name := range names {
			neutralOrderFile(t, root, "Glob/"+name+".lean", "def glob"+strings.ReplaceAll(name, "/", "_")+" : Nat := 1\n")
		}
		calls := observeNativeRoute(c, nil)
		nativeRouteOK(t, c, root, newNativeRouteCC(t, false), true, nil, "build", "Glob:shared")
		const library = "native/globorder/library/libgloborder_Glob.so"
		call := nativeRouteAction(t, calls(), library)
		const rsp = library + ".rsp"
		if !slices.Contains(call.command.GetArguments(), "@"+rsp) {
			t.Fatalf("captured link Command does not use %s: %v", rsp, call.command.GetArguments())
		}
		files, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
		integrityOK(t, err)
		raw, ok := c.fake.CAS.Get(files[rsp])
		if !ok {
			t.Fatalf("captured link input root has no %s", rsp)
		}
		var objects []string
		for _, line := range strings.Split(string(raw), "\n") {
			arg := strings.Trim(line, `"`)
			if strings.HasSuffix(arg, ".c.o.export") {
				objects = append(objects, arg)
			}
		}
		// A' is later than the A component, even though its rendered path sorts before A.c.
		want := []string{
			"ir/globorder/Glob/A.c.o.export", "ir/globorder/Glob/A/Z.c.o.export",
			"ir/globorder/Glob/A'.c.o.export", "ir/globorder/Glob/AA.c.o.export", "ir/globorder/Glob/Z.c.o.export",
		}
		if !slices.Equal(objects, want) {
			t.Errorf("layout %d: neutral link object order %v, want %v", i, objects, want)
		}
		if i == 0 {
			baseline = call
		} else if call.id != baseline.id {
			t.Errorf("same glob library emitted different link Actions: %s vs %s", baseline.id, call.id)
		}
	}
}
