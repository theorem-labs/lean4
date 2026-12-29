#!/usr/bin/env python3
"""The package and the verdicts of `modsysImportForms` (see `test.sh`).

forms.py make DIR            writes the package into DIR
forms.py edit DIR TAG        edits each chain module TAG (`C`, `B`, `A` or `P`): its docstring and the body of its
                             definition, which is not exposed
forms.py parts DIR OUT       writes the hash of each chain module's `.olean` and `.ir` to OUT (JSON)
forms.py judge DIR WORK      the verdict of each case from WORK's logs and parts (see `test.sh`): `0.out` and
                             `parts-0.json` of state 0, then for each edited TAG in `EDITS`' order `TAG-inc.out` and
                             `TAG-fresh.out`, the incremental and fresh builds after the edit, and `parts-TAG.json`;
                             prints one line per case and exits 1 unless each is OK

A case is a route, `n` (the build's level: `.exported` for a `module` root, `.private` for a plain file) or `s` (the
`.server` level, `Elab.inServer = true`), a root form F1 and an inner form F2. Its root `N.F1_F2` (route n) or
`S.F1_F2` (route s) imports the chain module `A` with F1; `A` imports `B` with F2; `B` imports `C` (plain). Under F1
`metapriv` the root `meta import`s `P`, which imports `A` (plain), so that `A` is reached only for its IR. Each chain
module is a `module` with a docstring and a definition that is not exposed: an edit changes neither's public `.olean`,
and changes the `.olean.server`, `.olean.private` and `.ir` of the module edited. Each edit is of one level of the
chain alone, so that the modules above it keep their outputs. The root's reader logs, by part, the hash of each file
that the setup (`lean --setup`) hands of each chain module of its case. Those reads are compile-time byte reads of
handed import artifacts, which Lake never keys (`Lake.ModuleReads.classify`: the key holds the import's answers to the
compile's questions, not its bytes, S1 `fb5f54a5`): every root has no key and compiles on every build, which `judge`
requires, with the incremental and fresh values equal.
"""
import hashlib, json, os, re, sys
from pathlib import Path

ROOT_FORMS = ["plain", "all", "meta", "metaall", "metapriv", "nonmodule"]
SERVER_ROOT_FORMS = ["plain", "all", "meta", "metaall", "metapriv"]
# name -> (public, meta, all). `public import all` and `public meta import all` are not here: Lean rejects them in a
# `module` ("cannot use `all` with `public import`"), so no compile has them
FORMS = {
    "plain": (False, False, False), "pub": (True, False, False), "all": (False, False, True),
    "meta": (False, True, False), "pubmeta": (True, True, False), "metaall": (False, True, True),
}
ROOT_IMPORT = {"plain": "plain", "all": "all", "meta": "meta", "metaall": "metaall", "metapriv": "meta",
               "nonmodule": "plain"}


def cases():
    for route, roots in (("n", ROOT_FORMS), ("s", SERVER_ROOT_FORMS)):
        for f1 in roots:
            for f2 in FORMS:
                yield route, f1, f2


def case_id(route, f1, f2):
    return f"{route}.{f1}_{f2}"


def chain(route, f1, f2, tag):
    return f"T.{route}.{f1}_{f2}.{tag}"


def import_line(form, mod):
    pub, meta, all_ = FORMS[form]
    return f"{'public ' if pub else ''}{'meta ' if meta else ''}import {'all ' if all_ else ''}{mod}"


def tags(f1):
    return ["P", "A", "B", "C"] if f1 == "metapriv" else ["A", "B", "C"]


def put(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text)


def chain_module(name, tag, imports):
    return ("module\n" + "".join(i + "\n" for i in imports) +
            f"/-- doc-{tag}-0 -/\npublic def {name}.h : Nat := 1\n")


# The reader reads the setup in the stage directory that Lake made for this compile (`STAGE/ROOT.<suffix>.tmp`; the
# lock `STAGE/ROOT.lock` stands beside it), where the setup is until the compile has succeeded, and the files it
# hands. Those are compile-time byte reads of import artifacts, which the key does not hold (it holds the imports'
# answers to the compile's questions, not their bytes): the root gets no key and compiles on every build
# (fail-closed), and the read of a handed file is named in Lake's warning, which `judge` requires (a record's entries
# are sorted, and `lib` comes before `stage`)
READER = '''open Lean Elab Command in
run_cmd do
  let some stage := (← System.FilePath.readDir "STAGE").find? (fun e =>
      e.fileName.startsWith "ROOT." && e.fileName.endsWith ".tmp")
    | throwError "KEYS-READER: the compile has no stage directory"
  let j ← IO.ofExcept <| Json.parse (← IO.FS.readFile (stage.path / "LEAF.setup.json"))
  let .ok arts := j.getObjVal? "importArts" | throwError "KEYS-READER: the setup has no importArts"
  let mut parts : Array String := #[]
  for (tag, name) in ENTRIES do
    let .ok entry := arts.getObjVal? name | continue
    -- an entry is the parts arrays, or an object with them as `arts` beside its record and its origin
    let .arr rows := (entry.getObjVal? "arts").toOption.getD entry | continue
    for row in rows do
      let .arr ps := row | throwError "KEYS-READER: a row of {name} is no array"
      for p in ps do
        let .str p := p | throwError "KEYS-READER: a path of {name} is no string"
        let ext := if p.endsWith ".olean.server" then "server"
          else if p.endsWith ".olean.private" then "private"
          else if p.endsWith ".ir.sig" then "irsig"
          else if p.endsWith ".ir" then "ir"
          else if p.endsWith ".olean" then "olean" else "other"
        parts := parts.push s!"{tag}:{ext}={hash (← IO.FS.readBinFile p)}"
  let value := if parts.isEmpty then "none" else ",".intercalate (parts.qsort (· < ·)).toList
  logInfo m!"KEYS-VALUE[ID]: {value}"
'''


def make(d):
    d = Path(d)
    put(d / "lakefile.toml", 'name = "forms"\ndefaultTargets = ["N", "S"]\n\n[[lean_lib]]\nname = "T"\n\n'
        '[[lean_lib]]\nname = "N"\n\n[[lean_lib]]\nname = "S"\nleanOptions = { Elab.inServer = true }\n')
    roots = {"n": [], "s": []}
    for route, f1, f2 in cases():
        c = lambda t: chain(route, f1, f2, t)
        put(d / (c("C").replace(".", "/") + ".lean"), chain_module(c("C"), "C", []))
        put(d / (c("B").replace(".", "/") + ".lean"), chain_module(c("B"), "B", [import_line("plain", c("C"))]))
        put(d / (c("A").replace(".", "/") + ".lean"), chain_module(c("A"), "A", [import_line(f2, c("B"))]))
        if f1 == "metapriv":
            put(d / (c("P").replace(".", "/") + ".lean"), chain_module(c("P"), "P", [import_line("plain", c("A"))]))
        target = c("P") if f1 == "metapriv" else c("A")
        if f1 == "nonmodule":
            header = f"import Lean\n{import_line('plain', target)}\n"
        else:
            header = f"module\nimport Lean\nmeta import Lean\n{import_line(ROOT_IMPORT[f1], target)}\n"
        entries = "[" + ", ".join(f'("{t}", "{c(t)}")' for t in tags(f1)) + "]"
        lib = "N" if route == "n" else "S"
        stage = d.resolve() / ".lake/build/stage"
        assert '"' not in str(stage) and "\\" not in str(stage)
        reader = READER.replace("ENTRIES", entries).replace("ID", case_id(route, f1, f2))
        reader = reader.replace("ROOT", f"{lib}.{f1}_{f2}").replace("LEAF", f"{f1}_{f2}").replace("STAGE", str(stage))
        put(d / lib / f"{f1}_{f2}.lean", header + reader)
        roots[route].append(f"{lib}.{f1}_{f2}")
    # The positive control: a root in the same fixture that reads no handed import bytes, only a question (whether a
    # constant of `n.plain_plain`'s `A` exists), so Lake keys it; `judge` requires it kept on a build with no change and
    # after every edit (each edit leaves `A`'s public `.olean`, the one part a plain import of `A` is handed, as it was)
    a = chain("n", "plain", "plain", "A")
    put(d / "N" / "control.lean",
        "module\nimport Lean\nmeta import Lean\n" + import_line("plain", a) + "\nopen Lean Elab Command in\n"
        "run_cmd logInfo m!\"KEYS-CONTROL: {(← getEnv).contains `" + a + ".h}\"\n")
    roots["n"].append(CONTROL_ROOT)
    put(d / "N.lean", "".join(f"import {r}\n" for r in roots["n"]))
    put(d / "S.lean", "".join(f"import {r}\n" for r in roots["s"]))


def chain_files(d):
    for route, f1, f2 in cases():
        for t in tags(f1):
            yield chain(route, f1, f2, t), Path(d) / (chain(route, f1, f2, t).replace(".", "/") + ".lean")


def edit(d, tag):
    for name, f in chain_files(d):
        if name.endswith("." + tag):
            s = f.read_text()
            f.write_text(re.sub(r"doc-(\w)-0", r"doc-\1-1", s).replace(":= 1\n", ":= 2\n"))


def parts(d, out):
    res = {}
    for name, _ in chain_files(d):
        base = Path(d) / ".lake/build/lib/lean" / name.replace(".", "/")
        for ext in ("olean", "ir"):
            f = Path(str(base) + "." + ext)
            res[f"{name}.{ext}"] = hashlib.sha256(f.read_bytes()).hexdigest() if f.exists() else None
    Path(out).write_text(json.dumps(res, indent=1, sort_keys=True))


def values(log):
    found = {}
    for m in re.finditer(r"KEYS-VALUE\[([^\]]+)\]: (\S+)", Path(log).read_text()):
        found[m.group(1)] = m.group(2)
    return found


def root_case(mod):
    """The case of the root module `N.F1_F2` or `S.F1_F2`, or none."""
    lib, _, rest = mod.partition(".")
    route = {"N": "n", "S": "s"}.get(lib)
    return f"{route}.{rest}" if route else None


def rebuilt(log):
    """The cases whose root the build compiled."""
    return {root_case(m) for m in re.findall(r"Built ([NS]\.\w+)", Path(log).read_text())} - {None}


def keyless(log):
    """The cases whose root's compile got no key, with what it observed."""
    found = {}
    for m in re.finditer(r"([NS]\.\w+): its compile observed '([^']*)' \(([^)]*)\), which its key does not determine",
                         Path(log).read_text()):
        found.setdefault(root_case(m.group(1)), f"{m.group(2)} ({m.group(3)})")
    return found


def handed(value):
    """The parts a value names, by chain tag: {tag: {ext}}."""
    res = {}
    if value in (None, "none"):
        return res
    for item in value.split(","):
        tag, rest = item.split(":", 1)
        res.setdefault(tag, set()).add(rest.split("=", 1)[0])
    return res


# The loader's levels (`OLeanLevel`), in order
EXPORTED, SERVER, PRIVATE = 0, 1, 2


def loaded(route, f1, f2):
    """What `Lean.importModulesCore` (loadIRSig false) loads of each chain module of the case, as {tag: {ext}}: a
    port of its rules (see its comment in `Lean/Environment.lean`), independent of Lake's walk."""
    imports = {"A": [("B", f2)], "B": [("C", "plain")], "C": [], "P": [("A", "plain")]}
    root = [("P" if f1 == "metapriv" else "A", ROOT_IMPORT[f1])]
    level = PRIVATE if f1 == "nonmodule" else (SERVER if route == "s" else EXPORTED)
    state = {}

    def go(imps, import_all, is_exported, needs_data, needs_ir_trans):
        for mod, form in imps:
            pub, meta, all_ = FORMS[form]
            nd = needs_data and (pub or import_all)
            ia = level == PRIVATE or (import_all and all_)
            ie = is_exported and pub
            nirt = needs_ir_trans or (nd and meta)
            nir = nirt or ia or level > EXPORTED
            if not nd and not nir:
                continue
            if mod in state:
                m = state[mod]
                ia, ie, nd, nirt = ia or m["ia"], ie or m["ie"], nd or m["nd"], nirt or m["nirt"]
                nir = nirt or ia
                new = dict(ia=ia, ie=ie, nd=nd, nirt=nirt, data=m["data"] or nd, ir=m["ir"] or nir)
                if (ia, ie, nirt, nd) != (m["ia"], m["ie"], m["nirt"], m["nd"]):
                    state[mod] = new
                    go(imports[mod], ia, ie, nd, nirt)
                else:
                    state[mod] = new
                continue
            state[mod] = dict(ia=ia, ie=ie, nd=nd, nirt=nirt, data=nd, ir=nir)
            go(imports[mod], ia, ie, nd, nirt)

    go(root, True, level < PRIVATE, True, False)
    res = {}
    for tag, m in state.items():
        exts = set()
        if m["data"]:
            exts.add("olean")
            if m["ia"]:
                exts |= {"server", "private"}
            elif level >= SERVER:
                exts.add("server")
        if m["ir"]:
            exts |= {"irsig", "ir"}
        res[tag] = exts
    return res


# The levels edited one after another, the deepest first
EDITS = ["C", "B", "A", "P"]
# The positive control (`make`): the root that reads only a question, which must have a key and be kept on a build with
# no change and after every edit, so that an unkeyed row fails for its compile-time byte read, not because Lake keys
# nothing
CONTROL_ROOT = "N.control"
CONTROL = root_case(CONTROL_ROOT)


def unsettled(log):
    """The cases whose root's last compile in this build read a file other than the one its key holds, so that the
    next build compiles it again whatever changed (as a compile reading its setup file does when that file did not
    exist before the compile, the first compile in a tree)."""
    return {root_case(m) for m in re.findall(r"([NS]\.\w+): its compile read '[^']*', which is not the file its key holds",
                                             Path(log).read_text())} - {None}


def judge(d, work):
    w = Path(work)
    v0 = values(w / "settle-0.out")
    rows = {cid: [] for cid in (case_id(*c) for c in cases())}
    seen = {cid: [] for cid in rows}
    unkeyed = keyless(w / "0.out")
    control = []
    if "KEYS-CONTROL: true" not in (w / "0.out").read_text():
        control.append("the control root logged no `KEYS-CONTROL: true` in state 0 (it did not run, or saw no constant)")
    # The build with no change after the settled one: the control is kept, every case root compiles again
    kept0 = rebuilt(w / "keep-0.out")
    if CONTROL in kept0:
        control.append("a build with no change compiled the control root again: it has no key")
    for route, f1, f2 in cases():
        cid = case_id(route, f1, f2)
        if cid not in kept0:
            rows[cid].append("KEPT: a build with no change kept the root, which reads handed import bytes at compile "
                             "time and so has no key")
    for k, v in keyless(w / "keep-0.out").items():
        unkeyed.setdefault(k, v)
    prev, prev_parts, base = v0, json.loads((w / "parts-0.json").read_text()), "settle-0.out"
    for tag in EDITS:
        inc, fresh = values(w / f"{tag}-inc.out"), values(w / f"{tag}-fresh.out")
        compiled = rebuilt(w / f"{tag}-inc.out")
        restless = unsettled(w / base)
        if CONTROL in compiled:
            control.append(f"the incremental build after the edit of {tag} compiled the control root again")
        # Fail-closed: every root reads handed bytes at compile time, so it has no key and compiles on every build
        for route, f1, f2 in cases():
            cid = case_id(route, f1, f2)
            if cid not in compiled:
                rows[cid].append(f"KEPT: the incremental build after the edit of {tag} kept the root, which reads "
                                 f"handed import bytes at compile time and so has no key")
        for k, v in keyless(w / f"{tag}-inc.out").items():
            unkeyed.setdefault(k, v)
        after = json.loads((w / f"parts-{tag}.json").read_text())
        bad_edit = []
        for name, _ in chain_files(d):
            if not name.endswith("." + tag):
                continue
            o0, o1 = prev_parts.get(f"{name}.olean"), after.get(f"{name}.olean")
            i0, i1 = prev_parts.get(f"{name}.ir"), after.get(f"{name}.ir")
            if o0 is None or o0 != o1:
                bad_edit.append(f"{name}: the edit changed its public .olean, or it has none")
            if i0 is None or i0 == i1:
                bad_edit.append(f"{name}: the edit left its .ir unchanged, or it has none")
        for route, f1, f2 in cases():
            if tag not in tags(f1):
                continue
            cid = case_id(route, f1, f2)
            seen[cid].append(f"{tag}:{'compiled' if cid in compiled else 'kept'}")
            a, b, c = prev.get(cid), inc.get(cid), fresh.get(cid)
            hidden = {e for e in handed(a).get(tag, set()) if e in ("ir", "private", "server")}
            if a is None or b is None or c is None:
                rows[cid].append(f"INVALID: after the edit of {tag}, a build gave no value (before {a is not None}, "
                                 f"incremental {b is not None}, fresh {c is not None})")
            elif bad_edit:
                rows[cid].append("INVALID: " + "; ".join(bad_edit[:3]))
            elif cid in restless:
                rows[cid].append(f"INVALID: before the edit of {tag} the root had no key, so it compiled anyway")
            elif b != c:
                rows[cid].append(f"GAP: after the edit of {tag}, the incremental build kept a value that the fresh "
                                 f"build does not give (handed of {tag}: {sorted(handed(a).get(tag, set()))})")
            elif hidden and a == c:
                rows[cid].append(f"INVALID: the reader saw no change of {tag}'s {sorted(hidden)}")
        prev, prev_parts, base = values(w / f"settle-{tag}.out"), after, f"settle-{tag}.out"
    failed, n = [], 0
    for route, f1, f2 in cases():
        cid = case_id(route, f1, f2)
        n += 1
        h, need = handed(v0.get(cid)), loaded(route, f1, f2)
        short = {t: sorted(need[t] - h.get(t, set())) for t in need if need[t] - h.get(t, set())}
        facts = (f"handed {json.dumps({t: sorted(x) for t, x in sorted(h.items())})}; "
                 f"loaded {json.dumps({t: sorted(x) for t, x in sorted(need.items())})}; {' '.join(seen[cid])}")
        if cid not in v0:
            out = "INVALID: the state-0 build gave no value"
        elif cid not in unkeyed:
            out = (f"KEYED: the root got a key, although its reader opens handed import artifacts at compile time, "
                   f"which Lake never keys; {facts}")
        elif f"/T/{route}/{f1}_{f2}/" not in unkeyed[cid]:
            out = (f"INVALID: the root has no key, but the observation named ({unkeyed[cid]}) is no handed part of "
                   f"its chain; {facts}")
        elif rows[cid]:
            out = "; ".join(rows[cid]) + f"; {facts}"
        elif short:
            out = f"UNDERHANDED: the loader reads parts the setup does not hand: {json.dumps(short)}; {facts}"
        else:
            out = f"OK: unkeyed (it observed {unkeyed[cid]}); {facts}"
        print(f"FORMS-RESULT[{cid}]: {out}", flush=True)
        if not out.startswith("OK"):
            failed.append(cid)
    if n == 0:
        print("FORMS-SUMMARY: FAIL: no case")
        return 2
    if CONTROL in unkeyed:
        control.append(f"the control root got no key (it observed {unkeyed[CONTROL]})")
    if control:
        for c in control:
            print(f"FORMS-CONTROL: BAD: {c}")
        # Under a toolchain that Lake did not verify, no build keeps any module ("This build compiles every module that
        # it would otherwise reuse"), so the control root compiles again whatever its key: name that cause here, as the
        # test cannot tell it from a real loss of the key.
        for f in sorted(w.glob("*.out")):
            for l in f.read_text(errors="replace").splitlines():
                if "is not the one Lake verified" in l:
                    print(f"FORMS-CONTROL: the toolchain of this build is not verified, which keeps no module at all: "
                          f"{f.name}: {l.strip()}")
                    break
            else:
                continue
            break
    else:
        print("FORMS-CONTROL: OK: the question-only root had a key and was kept on the build with no change and after "
              "every edit")
    if failed or control:
        print(f"FORMS-SUMMARY: FAIL: {' '.join(failed)}{' (control bad)' if control else ''} (of {n})")
        return 1
    print(f"FORMS-SUMMARY: PASS: {n} cases")
    return 0


if __name__ == "__main__":
    cmd, args = sys.argv[1], sys.argv[2:]
    if cmd == "make":
        make(*args)
    elif cmd == "edit":
        edit(*args)
    elif cmd == "parts":
        parts(*args)
    elif cmd == "judge":
        sys.exit(judge(*args))
    else:
        sys.exit(f"forms.py: unknown command {cmd}")
