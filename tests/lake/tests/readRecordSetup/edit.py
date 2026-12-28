"""Changes the setup SETUP after Lake wrote it, as the file KIND says.

  edit.py SETUP KIND

same      writes the same bytes again
option    adds an option that changes no output
retarget  adds to the by-name setup, which names no toolchain module, a toolchain entry of `Init.Data` with the files of
          `Init.Grind` (both only import), by their paths under the toolchain's `lib/lean`
relabel   gives the workspace module `T.K` origin `toolchain`, through a `..` path from the toolchain's `lib/lean`
"""
import json
import os
import sys

path, kind = sys.argv[1], open(sys.argv[2]).read().strip()
text = open(path).read()
setup = json.loads(text)
arts = setup["importArts"]
if kind == "same":
    pass
elif kind == "option":
    assert "pp.unicode.fun" not in setup["options"]
    setup["options"]["pp.unicode.fun"] = True
elif kind == "retarget":
    libdir = os.path.join(os.path.realpath(os.environ["RR_TOOLCHAIN"]), "lib/lean")
    assert setup.get("toolchainByName") is True and "Init.Data" not in arts, "the setup is not by name"

    def parts(stem, exts):
        """The files `stem` + each of `exts` under the toolchain's `lib/lean`, up to the first that is not there."""
        out = []
        for ext in exts:
            if not os.path.exists(os.path.join(libdir, stem + ext)):
                break
            out.append(stem + ext)
        return out
    olean = parts("Init/Grind", [".olean", ".olean.server", ".olean.private"])
    ir = parts("Init/Grind", [".ir.sig", ".ir"])
    assert olean, f"{libdir} has no Init/Grind.olean"
    arts["Init.Data"] = {"arts": [olean, ir] if ir else [olean], "origin": "toolchain"}
elif kind == "relabel":
    libdir = os.path.join(os.path.realpath(os.environ["RR_TOOLCHAIN"]), "lib/lean")
    entry = arts["T.K"] if isinstance(arts["T.K"], dict) else {"arts": arts["T.K"]}
    assert entry.get("origin") != "toolchain"
    entry["arts"] = [[os.path.relpath(os.path.realpath(p), libdir) for p in ps] for ps in entry["arts"]]
    if "contrib" in entry:
        entry["contrib"] = os.path.relpath(os.path.realpath(entry["contrib"]), libdir)
    entry["origin"] = "toolchain"
    arts["T.K"] = entry
else:
    sys.exit(f"unknown kind {kind}")
new = text if kind == "same" else json.dumps(setup)
assert (new == text) == (kind == "same")
open(path, "w").write(new)
print(f"{kind}: {len(text)} -> {len(new)} bytes")
