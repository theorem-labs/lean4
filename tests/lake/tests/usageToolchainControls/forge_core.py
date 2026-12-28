"""forge_core.py DIGEST_PY TOOLCHAIN PATH [digest|full]: another build of Lean, made from a copy of a toolchain.

One byte of PATH, a core output, is flipped in place (the size kept) and its lines of the manifest are rewritten; with
`digest` also the manifest's digest line and the digest file; with `full` also the manifest's line for the digest file.
The manifest is replaced by a rename. The githash and the stamp in each `.olean` and binary stay.
"""
import importlib.util, os, sys
script, root, rel, also_digest = sys.argv[1:5]
sys.dont_write_bytecode = True  # the script is the source tree's own: a cache beside it is a changed path to git
spec = importlib.util.spec_from_file_location("compiler_digest", script)
cd = importlib.util.module_from_spec(spec)
spec.loader.exec_module(cd)
path = os.path.join(root, rel)
with open(path, "r+b") as f:
    f.seek(-1, 2)
    b = f.read(1)
    f.seek(-1, 2)
    f.write(bytes([b[0] ^ 1]))
man = os.path.join(root, cd.MANIFEST_FILE)
lines = open(man).read().split("\n")
githash = next(l.split("\t")[1] for l in lines if l.startswith("githash\t"))
githash = "" if githash == "-" else githash
norm, exact = cd.normalized_sha256(path, githash), cd.exact_sha256(path)
identity = {}
for i, l in enumerate(lines):
    f = l.split("\t")
    if len(f) == 3 and f[2] == rel:
        assert f[0] != "null", f"{rel} is not in the compiler's identity"
        lines[i] = "\t".join([norm, exact, rel])
for l in lines:
    f = l.split("\t")
    if len(f) == 3 and f[0] != "null":
        identity[f[2]] = f[0]
if also_digest:
    d = cd.digest_of(identity)
    lines = [("digest\t" + d if l.startswith("digest\t") else l) for l in lines]
    dig = os.path.join(root, cd.DIGEST_FILE)
    with open(dig + ".forge", "w") as f:
        f.write(d + "\n")
    os.replace(dig + ".forge", dig)
    print(f"digest rewritten to {d[:16]}")
    if also_digest == "full":
        n = 0
        for i, l in enumerate(lines):
            f = l.split("\t")
            if len(f) == 3 and f[2] == cd.DIGEST_FILE:
                lines[i] = "\t".join([f[0], cd.exact_sha256(dig), f[2]])
                n += 1
        assert n == 1, f"{n} manifest lines name {cd.DIGEST_FILE}"
        print(f"manifest line of {cd.DIGEST_FILE} rewritten")
open(man + ".forge", "w").write("\n".join(lines))
os.replace(man + ".forge", man)
print(f"forged {rel}: normalized {norm[:16]}")
