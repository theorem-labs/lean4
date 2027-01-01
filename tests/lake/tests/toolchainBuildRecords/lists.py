"""The records of the toolchain's own build, which no install has, in the three lists that leave them out (test.sh).

`python3 lists.py REPO lists` reads the names that src/CMakeLists.txt's install rule of `lib/` leaves out, the regular
expression `LIB_EXCLUDED` of script/usage/compiler-digest.py (the manifest) and `buildOnlyName` of
src/lake/Lake/Build/Usage/Store.lean (the files of Lake that admission may find unlisted), all under REPO, and checks
that they leave out the same names and each leaves out every record of `RECORDS`. Then two controls over the same
texts: one entry taken out of the install rule, and `.reads.json` taken out of all three; the check must report each.

`python3 lists.py REPO manifest ROOT` checks that the manifest of the toolchain at ROOT lists no path under `lib/`
that a record of `RECORDS` or `LIB_EXCLUDED` names, and counts such files on disk under ROOT/lib. Control: the same
check over the manifest's paths with a planted `lib/lean/Lake/Planted.reads.json` must report it.

Prints `EXPECT ok:`, `FAILURE:` and `UNKNOWN:` lines, and exits 1 on a failure or an unknown.
"""
import os
import re
import sys

# The records that describe a file's bytes as Lake's build wrote them, before the build stamped the compiler digest into
# them (script/usage/compiler-digest.py, step 3): Lake's `.hash` of a file, its traces, and a module's read record
RECORDS = (".hash", ".trace", ".reads.json")
# The machine's own file: the manifest leaves it out by name (`NOT_MANIFESTED`), not by the rule
OWN = "compiler-digest.verified"
FILES = {
    "the install rule": "src/CMakeLists.txt",
    "LIB_EXCLUDED": "script/usage/compiler-digest.py",
    "buildOnlyName": "src/lake/Lake/Build/Usage/Store.lean",
}
failures = 0


def say(kind, text):
    global failures
    if kind != "EXPECT ok":
        failures += 1
    print(f"{kind}: {text}")


def install_entries(text):
    """The names that the install rule of `lib/` leaves out: `("suffix", ".x")` for `*.x`, else `("name", n)`."""
    m = re.search(r'install\(\s*DIRECTORY\s+"\$\{CMAKE_BINARY_DIR\}/lib/"(.*?)\n\)', text, re.S)
    if not m:
        return None
    out = set()
    for _, pat in re.findall(r'PATTERN\s+("?)([^"\s]+)\1\s+EXCLUDE', m.group(1)):
        if pat == OWN:
            continue
        out.add(("suffix", pat[1:]) if pat.startswith("*.") and "*" not in pat[1:] else ("name", pat))
    return out


def split_top(s):
    parts, depth, cur = [], 0, ""
    for c in s:
        if c == "|" and depth == 0:
            parts.append(cur)
            cur = ""
            continue
        depth += (c == "(") - (c == ")")
        cur += c
    return parts + [cur]


def digest_entries(text):
    """`LIB_EXCLUDED`'s names, read from its source line, and the expression compiled; `None` for a form not read."""
    m = re.search(r'^LIB_EXCLUDED = re\.compile\(r"(.*)"\)$', text, re.M)
    if not m:
        return None, None
    rx = re.compile(m.group(1))
    inner = re.fullmatch(r"\^\((.*)\)\$", m.group(1))
    if not inner:
        return None, rx
    out = set()
    for alt in split_top(inner.group(1)):
        s = re.fullmatch(r"\.\*\\\.\((.*)\)", alt)
        if s:
            out |= {("suffix", "." + x.replace("\\.", ".")) for x in split_top(s.group(1))}
        elif re.fullmatch(r"[\w-]+", alt):
            out.add(("name", alt))
        else:
            return None, rx
    # The names read must be the expression's: each sample of an entry matches it, and a module's `.olean` does not
    for kind, x in out:
        if not rx.match(("Planted" + x) if kind == "suffix" else x):
            return None, rx
    if rx.match("Planted.olean"):
        return None, rx
    return out, rx


def lake_entries(text):
    """`buildOnlyName`'s names, read from its definition; `None` if the definition has another form."""
    m = re.search(r"^def buildOnlyName \(name : String\) : Bool :=\n(.*?)\n\n", text, re.S | re.M)
    if not m:
        return None
    body = m.group(1)
    names = re.findall(r'name == "([^"]+)"', body)
    arr = re.search(r"#\[([^\]]*)\]\.any \(name\.endsWith ·\)", body)
    if not arr:
        return None
    rest = re.sub(r'name == "[^"]+"', "", body.replace(arr.group(0), ""))
    if rest.replace("||", "").strip():
        return None
    return {("name", n) for n in names} | {("suffix", s) for s in re.findall(r'"([^"]+)"', arr.group(1))}


def show(e):
    return f"*{e[1]}" if e[0] == "suffix" else e[1]


def problems(texts):
    """What is wrong with the three lists read from `texts`: `(kind, text)` pairs."""
    lists = {
        "the install rule": install_entries(texts["the install rule"]),
        "LIB_EXCLUDED": digest_entries(texts["LIB_EXCLUDED"])[0],
        "buildOnlyName": lake_entries(texts["buildOnlyName"]),
    }
    out = []
    for k, v in lists.items():
        if not v:
            out.append(("UNKNOWN", f"{k} ({FILES[k]}) could not be read, or lists nothing"))
    if out:
        return out, lists
    union = set().union(*lists.values())
    for e in sorted(union):
        missing = [k for k, v in lists.items() if e not in v]
        if missing:
            having = [k for k in lists if k not in missing]
            out.append(("FAILURE", f"{' and '.join(missing)} do(es) not leave out {show(e)}, "
                                   f"which {' and '.join(having)} leave(s) out"))
    for r in RECORDS:
        for k, v in lists.items():
            if not any(kind == "suffix" and r.endswith(x) for kind, x in v):
                out.append(("FAILURE", f"{k} does not leave out *{r}: "
                                       "the stamp makes these records describe other bytes"))
    return out, lists


def lists_row(repo):
    texts = {k: open(os.path.join(repo, p), encoding="utf-8").read() for k, p in FILES.items()}
    found, lists = problems(texts)
    for k, v in lists.items():
        print(f"{k} ({FILES[k]}): {' '.join(sorted(show(e) for e in v)) if v else 'NOT READ'}")
    for kind, text in found:
        say(kind, f"lists: {text}")
    if not found:
        say("EXPECT ok", f"lists: the three lists leave out the same {len(lists['buildOnlyName'])} names, "
                         f"{' '.join('*' + r for r in RECORDS)} among them")
    # Control 1: one entry out of the install rule; the check must name it
    c1 = dict(texts)
    c1["the install rule"] = re.sub(r'\n[ \t]*PATTERN "\*\.hash" EXCLUDE', "", texts["the install rule"], count=1)
    got = [t for _, t in problems(c1)[0]]
    if c1["the install rule"] == texts["the install rule"]:
        say("UNKNOWN", "control 1: the install rule has no `PATTERN \"*.hash\" EXCLUDE` line to take out")
    elif any(t.startswith("the install rule do(es) not leave out *.hash") for t in got):
        say("EXPECT ok", f"control 1: *.hash out of the install rule is reported: {got[0]}")
    else:
        say("FAILURE", f"control 1: *.hash out of the install rule is not reported (got {got}): the check is blind")
    # Control 2: `.reads.json` out of all three; the check must say that none leaves it out
    c2 = {
        "the install rule": re.sub(r'\n[ \t]*PATTERN "\*\.reads\.json" EXCLUDE', "", texts["the install rule"]),
        "LIB_EXCLUDED": texts["LIB_EXCLUDED"].replace(r"|reads\.json", ""),
        "buildOnlyName": texts["buildOnlyName"].replace(', ".reads.json"', ""),
    }
    got = [t for _, t in problems(c2)[0]]
    want = [f"{k} does not leave out *.reads.json" for k in FILES]
    if all(any(t.startswith(w) for t in got) for w in want):
        say("EXPECT ok", "control 2: .reads.json out of all three lists is reported for each")
    else:
        say("FAILURE", f"control 2: .reads.json out of all three lists is not reported for each (got {got})")


def listed_records(paths, rx):
    def record(p):
        parts = p.split("/")
        return parts[0] == "lib" and (p.endswith(RECORDS) or any(rx.match(x) for x in parts[1:]))
    return [p for p in paths if record(p)]


def manifest_row(repo, root):
    rx = digest_entries(open(os.path.join(repo, FILES["LIB_EXCLUDED"]), encoding="utf-8").read())[1]
    if rx is None:
        say("UNKNOWN", f"manifest: LIB_EXCLUDED of {FILES['LIB_EXCLUDED']} could not be read")
        return
    man = os.path.join(root, "lib/lean/compiler-digest.manifest")
    with open(man, encoding="utf-8") as f:
        paths = [line.split("\t")[2] for line in f.read().split("\n") if line.count("\t") == 2]
    if not paths:
        say("UNKNOWN", f"manifest: {man} lists no path")
        return
    on_disk = {r: 0 for r in RECORDS}
    for d, _, files in os.walk(os.path.join(root, "lib")):
        for n in files:
            for r in RECORDS:
                if n.endswith(r):
                    on_disk[r] += 1
    print(f"manifest: {man} lists {len(paths)} paths; on disk under lib/: "
          + ", ".join(f"{n} *{r}" for r, n in on_disk.items()))
    listed = listed_records(paths, rx)
    if listed:
        kinds = {r: sum(p.endswith(r) for p in listed) for r in RECORDS}
        say("FAILURE", f"manifest: it lists {len(listed)} records of the build ("
                       + ", ".join(f"{n} *{r}" for r, n in kinds.items()) + f"), first {listed[:3]}")
    else:
        say("EXPECT ok", f"manifest: none of its {len(paths)} paths is a record of the build")
    planted = "lib/lean/Lake/Planted.reads.json"
    if listed_records(paths + [planted], rx)[-1:] == [planted]:
        say("EXPECT ok", f"control: the same check over the paths and {planted} reports it")
    else:
        say("FAILURE", f"control: the same check over the paths and {planted} does not report it: the check is blind")


def main():
    repo, row = sys.argv[1], sys.argv[2]
    if row == "lists":
        lists_row(repo)
    else:
        manifest_row(repo, sys.argv[3])
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
