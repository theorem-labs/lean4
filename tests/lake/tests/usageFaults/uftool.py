#!/usr/bin/env python3
"""Helpers of the fault suite's harness (`harness.sh`): the decision records a build wrote, and the faults it plants
in the local store (`<cache>/usage/v1`) and in a build tree. Each command that finds nothing to read prints
`UNKNOWN: ...`, naming what it could not read, and exits 1, so that no check passes on records that were never
written."""
import hashlib
import json
import os
import sys


def unknown(msg):
    print(f"UNKNOWN: {msg}")
    sys.exit(1)


def read_decisions(path):
    try:
        with open(path, encoding="utf-8") as f:
            lines = [l for l in f.read().splitlines() if l.strip()]
    except OSError as e:
        unknown(f"cannot read {path}: {e}")
    return [json.loads(l) for l in lines]


def rule_label(r):
    """The record's rule as people read it: `uncacheable:<flag>` when its `flag` is set."""
    if r.get("rule") is not None and r.get("flag") is not None:
        return f"{r['rule']}:{r['flag']}"
    return r.get("rule")


def cmd_decisions(path):
    """One line per record, for the log: `DECISION` for a decision, `SELFCHECK` for a self-check's diagnostic."""
    records = read_decisions(path)
    if not records:
        unknown(f"{path} holds no decision record")
    for r in records:
        head = "SELFCHECK" if r.get("record") == "selfCheck" else "DECISION"
        parts = [f"{head} {r.get('module')}" + (f" {r.get('verdict')}" if head == "DECISION" else "")]
        if rule_label(r) is not None:
            parts.append(f"rule={rule_label(r)}")
        for k in ("question", "old", "new", "provider", "generation"):
            if r.get(k) is not None:
                parts.append(f"{k}={r[k]}")
        print(" ".join(parts))


def cmd_verdicts(path):
    """`lines=N keep=K compile=C`: the clean build's own control (it must keep nothing and decide something). N counts
    the decisions, not the self-check's diagnostics."""
    records = [r for r in read_decisions(path) if r.get("record") == "decision"]
    if not records:
        unknown(f"{path} holds no decision record")
    keep = sum(1 for r in records if r.get("verdict") == "keep")
    comp = sum(1 for r in records if r.get("verdict") == "compile")
    print(f"lines={len(records)} keep={keep} compile={comp}")


def cmd_has_records(path):
    """Exits 0 when the file holds a DECISION.json record of version 3, so that "no record for a module" is read from
    a file the build wrote in that format, not from one of another format or none."""
    records = read_decisions(path)
    if not any(r.get("v") == 3 and r.get("record") in ("decision", "selfCheck") for r in records):
        unknown(f"{path} holds no DECISION.json version 3 record among its {len(records)} records")
    print(f"{path}: version 3 records")


def cmd_ctl(store, enabled, generation, at):
    """Writes the store's `ctl/cutoff` (C4) as canonical JSON, keeping the store identity (`store`) of the one there,
    which the build created: a control without one keeps nothing."""
    if enabled not in ("true", "false"):
        unknown(f"enabled must be true or false, not {enabled}")
    d = os.path.join(store, "ctl")
    os.makedirs(d, exist_ok=True)
    path = os.path.join(d, "cutoff")
    try:
        with open(path, encoding="utf-8") as f:
            store_id = json.load(f).get("store")
    except FileNotFoundError:
        unknown(f"{path} does not exist: a build creates it, with the store identity a plant keeps")
    body = {"at": at, "commit": None, "enabled": enabled == "true", "generation": int(generation),
            "reason": "usageFaults plant", "toolchain": None}
    if store_id is not None:
        body["store"] = store_id
    with open(path, "w", encoding="utf-8") as f:
        f.write(json.dumps(body, sort_keys=True, separators=(",", ":")))
    print(f"ctl/cutoff: enabled={enabled} generation={generation} store={store_id}")


def blobs(store):
    cas = os.path.join(store, "cas")
    if not os.path.isdir(cas):
        unknown(f"no blob directory {cas}")
    out = {}
    for root, _, files in os.walk(cas):
        for name in files:
            out[name] = os.path.join(root, name)
    if not out:
        unknown(f"{cas} holds no blob")
    return out


def entries_of(store, module):
    """The entries (ENTRY.json, C4) of `module` among the store's blobs, as (blob name, entry)."""
    found = []
    all_blobs = blobs(store)
    for name, path in sorted(all_blobs.items()):
        if os.path.getsize(path) > (1 << 20):
            continue
        try:
            with open(path, encoding="utf-8") as f:
                e = json.load(f)
        except (UnicodeDecodeError, ValueError):
            continue
        if not isinstance(e, dict) or not isinstance(e.get("v"), int) or "keys" not in e:
            continue
        m = e.get("module")
        if isinstance(m, list):
            m = ".".join(str(c) for c in m)
        if m == module:
            found.append((name, e))
    if not found:
        unknown(f"no entry of {module} among the {len(all_blobs)} blobs of {store}/cas")
    return found, all_blobs


def cmd_entries(store, module):
    """The names of the entries of `module` in the store, one a line."""
    found, _ = entries_of(store, module)
    for name, _ in found:
        print(name)


def cmd_trunc_keys(store, module):
    """Cuts the bytes of the key record of every entry of `module`, keeping the blob's name: a truncated record."""
    found, all_blobs = entries_of(store, module)
    for name, e in found:
        t = e["keys"]
        path = all_blobs.get(t)
        if path is None:
            unknown(f"entry {name} of {module} names key record {t}, which is not among the store's blobs")
        size = os.path.getsize(path)
        if size < 2:
            unknown(f"key record {t} has {size} bytes, too few to cut")
        with open(path, "r+b") as f:
            f.truncate(size // 2)
        print(f"truncated key record {t} of entry {name} ({module}) from {size} to {size // 2} bytes")


def cmd_edit_contrib(contrib, olean, name, new, out):
    """Writes to `out` the `.qcontrib` `contrib` with the first occurrence of the name component `name` that follows
    the output binding changed to `new` (same length): one answer section changes, and the output binding, which holds
    `olean`'s SHA-256, stays intact."""
    if len(name) != len(new) or name == new:
        unknown("the new name must differ and have the old one's length")
    try:
        data = bytearray(open(contrib, "rb").read())
        digest = hashlib.sha256(open(olean, "rb").read())
    except OSError as e:
        unknown(f"cannot read the record or its .olean: {e}")
    raw, hexd = digest.digest(), digest.hexdigest().encode()
    at = data.find(raw)
    width = len(raw)
    if at < 0:
        at, width = data.find(hexd), len(hexd)
    if at < 0:
        unknown(f"{contrib} holds no SHA-256 of {olean}: no output binding found")
    start = at + width
    pos = data.find(name.encode(), start)
    if pos < 0:
        unknown(f"{contrib} holds no name component {name} after its output binding (offset {start})")
    data[pos:pos + len(name)] = new.encode()
    open(out, "wb").write(data)
    if data.find(raw if width == len(raw) else hexd) != at:
        unknown("the output binding moved")
    print(f"edited {contrib} into {out}: {name} -> {new} at offset {pos}; output binding at {at} intact")


def lake_hash(data):
    """Lake's hash of a file's bytes (`Hash.ofByteArray` = `Hash.ofHashable`: `mixHash 1723 (hash bytes)`, with Lean's
    `hash` of a `ByteArray`, `lean_byte_array_hash`, MurmurHash64A with seed 11 (src/runtime/hash.cpp), and `mixHash`,
    `lean_uint64_mix_hash` (lean.h)), as 16 lowercase hex digits (`Hash.hex`)."""
    m, r, mask = 0xc6a4a7935bd1e995, 47, (1 << 64) - 1
    n = len(data)
    h = (11 ^ (n * m)) & mask
    end = n - n % 8
    for i in range(0, end, 8):
        k = int.from_bytes(data[i:i + 8], "little")
        k = (k * m) & mask
        k ^= k >> r
        k = (k * m) & mask
        h ^= k
        h = (h * m) & mask
    if n % 8:
        h ^= int.from_bytes(data[end:], "little")
        h = (h * m) & mask
    h ^= h >> r
    h = (h * m) & mask
    h ^= h >> r
    k = (h * m) & mask
    k ^= k >> r
    k ^= m
    return f"{((1723 ^ k) * m) & mask:016x}"


def cmd_plant_traced(trace, key, path, src):
    """Puts the bytes of `src` at `path`, an output of the module whose Lake trace is `trace`, as that output: the
    trace's description `outputs.KEY` (`ModuleOutputDescrs`; `o.0` is the first of the list `o`, the `.olean`) and
    `path`'s `.hash` file name the planted bytes, so that
    the module's replay keeps them (an output whose bytes its trace does not name is removed, and the module compiles).
    The record's SHA-256 the trace gives (`qcs`, what the module's compile wrote) stays. First checks that this tool's
    hash of the current bytes is the one Lake recorded, the trace's and the `.hash` file's, if any: a hash of other bytes
    or by another function cannot be planted."""
    try:
        cur = open(path, "rb").read()
        new = open(src, "rb").read()
        t = json.load(open(trace, encoding="utf-8"))
    except (OSError, ValueError) as e:
        unknown(f"cannot read the output, the planted bytes or the trace: {e}")
    holder, slot = t.get("outputs") or {}, key
    if "." in key:
        name, at = key.split(".", 1)
        holder, slot = holder.get(name), int(at)
        if not isinstance(holder, list) or slot >= len(holder):
            unknown(f"{trace} describes no output {key}")
    descr = holder[slot] if isinstance(holder, list) else holder.get(slot)
    if not isinstance(descr, str) or "." not in descr:
        unknown(f"{trace} describes no output {key} (outputs: {sorted((t.get('outputs') or {}).keys())})")
    traced, ext = descr.split(".", 1)
    hash_file = path + ".hash"
    recorded = open(hash_file).read().strip() if os.path.exists(hash_file) else None
    mine = lake_hash(cur)
    if mine != traced or recorded not in (None, traced):
        unknown(f"{path}: this tool's hash {mine}, the trace's {traced}, the .hash file's {recorded}: not Lake's hash "
                "of these bytes, so a planted hash would not be either")
    if new == cur:
        unknown(f"{src} holds the bytes of {path}, so planting it changes nothing")
    planted = lake_hash(new)
    for p in (path, hash_file):
        if os.path.exists(p):
            os.remove(p)
    open(path, "wb").write(new)
    open(hash_file, "w").write(planted)
    holder[slot] = f"{planted}.{ext}"
    json.dump(t, open(trace, "w", encoding="utf-8"))
    print(f"planted {src} at {path} as output {key} of {trace}: {traced} -> {planted}")


def cmd_mask_identity(src, identity, dst):
    """Writes `src` (a `.qtrace`) to `dst` with the 32 bytes of the compile identity `identity` (64 hex) zeroed; the
    identity must occur exactly once."""
    try:
        data = bytearray(open(src, "rb").read())
    except OSError as e:
        unknown(f"cannot read {src}: {e}")
    try:
        raw = bytes.fromhex(identity)
    except ValueError:
        unknown(f"identity {identity!r} is not hex")
    if len(raw) != 32:
        unknown(f"identity {identity!r} is not 32 bytes")
    n = data.count(raw)
    if n != 1:
        unknown(f"{src} holds its identity {n} times, not once")
    at = data.find(raw)
    data[at:at + 32] = bytes(32)
    open(dst, "wb").write(data)
    print(f"{src}: identity at offset {at} zeroed")


CLOSURE_RULES = ("binding", "sealed-closure", "incomplete-closure", "seal-breach")


def cmd_misses(path):
    """`misses=N of M records`: the file's `selfCheckMiss` records (each a compile whose recorded answers its closure's
    records do not give) against its decisions, then each miss, and the `selfCheck` records of the self-check's closure
    check (a closure rule: an ordinary refusal, no miss), named."""
    records = [r for r in read_decisions(path) if r.get("v") == 3 and r.get("record") in ("decision", "selfCheck")]
    decisions = [r for r in records if r["record"] == "decision"]
    if not decisions:
        unknown(f"{path} holds no DECISION.json version 3 decision")
    checks = [r for r in records if r["record"] == "selfCheck"]
    if any(r.get("verdict") is not None or r.get("rule") not in ("selfCheckMiss",) + CLOSURE_RULES for r in checks):
        unknown(f"{path}: a selfCheck record with a verdict, or with a rule neither selfCheckMiss nor a closure rule")
    misses = [r for r in checks if r.get("rule") == "selfCheckMiss"]
    refusals = [r for r in checks if r.get("rule") != "selfCheckMiss"]
    print(f"misses={len(misses)} of {len(decisions)} records" + "".join(
        f"; {r.get('module')}: {r.get('question')} recorded {r.get('old')}, computed {r.get('new')}" for r in misses) +
        "".join(f"; closure check {r.get('module')}: {r.get('rule')} ({r.get('provider')})" for r in refusals))


def cmd_selector_locals(dump, name):
    """Checks the local answers (C1 R4) of the `const NAME` questions in a trace as `qtrace.lean` prints it (one line per
    command and question it asked: index, question, local answer): the first command that asked through `publicConst`
    saw none, a later one saw the declaration's public view, and one that asked through `privateConst` (the default,
    which the rendering leaves out) saw its private view, another digest."""
    try:
        lines = [l.split("\t") for l in open(dump, encoding="utf-8").read().splitlines() if l.strip()]
    except OSError as e:
        unknown(f"cannot read {dump}: {e}")
    asks = [(int(i), q, a) for i, q, a in lines if q.split(" ")[:2] == ["const", name]]
    if not asks:
        unknown(f"{dump}: no command asked a const {name} question among its {len(lines)} lines")
    public = sorted((i, a) for i, q, a in asks if q.endswith(" @publicConst"))
    private = sorted((i, a) for i, q, a in asks if " @" not in q)
    if len(public) < 2 or not private:
        unknown(f"{dump}: const {name} asked through publicConst by {len(public)} commands and through "
                f"privateConst by {len(private)}; the case needs two and one: {asks}")
    first, last = public[0], public[-1]
    between = [p for p in private if first[0] < p[0] < last[0]]
    ok = first[1] == "absent" and last[1] != "absent" and between and all(
        a not in ("absent", last[1]) for _, a in between)
    print(f"publicConst {public}, privateConst {private}")
    if not ok:
        sys.exit(1)


def main(argv):
    cmds = {
        "decisions": (cmd_decisions, 1),
        "verdicts": (cmd_verdicts, 1),
        "has-records": (cmd_has_records, 1),
        "ctl": (cmd_ctl, 4),
        "entries": (cmd_entries, 2),
        "trunc-keys": (cmd_trunc_keys, 2),
        "edit-contrib": (cmd_edit_contrib, 5),
        "plant-traced": (cmd_plant_traced, 4),
        "mask-identity": (cmd_mask_identity, 3),
        "misses": (cmd_misses, 1),
        "selector-locals": (cmd_selector_locals, 2),
    }
    if len(argv) < 2 or argv[1] not in cmds or len(argv) - 2 != cmds[argv[1]][1]:
        unknown(f"usage: uftool.py {'|'.join(cmds)} ARGS (got {argv[1:]})")
    fn, _ = cmds[argv[1]]
    fn(*argv[2:])


if __name__ == "__main__":
    main(sys.argv)
