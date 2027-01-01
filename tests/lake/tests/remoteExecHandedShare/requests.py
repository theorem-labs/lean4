"""What the module compiles of a build handed to the fake service, from its log of requests (FAKE_LOG).

  requests.py takes LOG TARGET PREFIX       each input of TARGET's request below PREFIX with its SHA-256, one a line
  requests.py same LOG TARGET=OTHER...      TARGET's request in LOG equals its request in the log OTHER: inputs, how each
                                            goes (by path or by digest), executable bits, command, environment, outputs
A target that a log has no request of, or an input with no digest, fails: nothing was compared."""
import json, os, sys


def requests(log):
    found = {}
    for row in map(json.loads, filter(str.strip, open(log))):
        if row.get("method") != "run" or row["params"].get("mnemonic") != "LeanModule":
            continue
        p, staged = row["params"], row["staging"]
        inputs = {}
        for i in p["inputs"]:
            if "digest" in i:
                took = ("digest", i["digest"].split("/")[0], i.get("executable"))
            else:
                at = staged["inputs"][os.path.relpath(i["path"], staged["root"])]
                took = ("path", at["digest"].split("/")[0], bool(at["mode"] & 0o111))
            assert i["rel"] not in inputs or inputs[i["rel"]][1] == took[1], f"{p['target']}: two inputs at {i['rel']}"
            inputs[i["rel"]] = took
        found[p["target"]] = {"inputs": inputs, "argv": p["argv"], "env": p["env"], "outputs": p["outputs"]}
    return found


def request(log, target):
    found = requests(log)
    assert target in found, f"UNKNOWN: {log} has no compile of {target}, only {sorted(found)}"
    return found[target]


def main(mode, log, *rest):
    if mode == "takes":
        target, prefix = rest
        below = sorted((rel, took[1]) for rel, took in request(log, target)["inputs"].items() if rel.startswith(prefix))
        print("\n".join(f"{rel} {digest}" for rel, digest in below))
        return
    assert mode == "same" and rest, mode
    bad = 0
    for pair in rest:
        target, other = pair.split("=", 1)
        a, b = request(log, target), request(other, target)
        roots = [json.dumps(r["argv"]) for r in (a, b)]
        what = [k for k in ("env", "outputs") if a[k] != b[k]] + (["argv"] if roots[0] != roots[1] else [])
        rels = sorted(r for r in a["inputs"].keys() | b["inputs"].keys() if a["inputs"].get(r) != b["inputs"].get(r))
        for rel in rels:
            print(f"{target}: {rel}: {a['inputs'].get(rel)} against {b['inputs'].get(rel)}")
        print(f"{target}: {len(a['inputs'])} inputs, {len(rels)} differ; also differ: {what or 'nothing'}")
        bad += bool(rels or what)
    sys.exit(1 if bad else 0)


main(*sys.argv[1:])
