#!/usr/bin/env python3
"""An independent reader of the `.qtrace` record, version 4, and the `.qcontrib` record, version 9, run on the golden
hex of `usageTraceCodec.lean.out.expected`.

It is written from the layout that the module docstrings of `src/Lean/Util/ModuleUsage/Trace.lean` and `Contrib.lean`
and the docstring of `Contrib.viewBytes` (the bytes each view's `moduleDigest` covers) state, from `Enc`'s primitives
(`Basic.lean`) and from the tags of `Question.lean`, never from the Lean decoder or encoder. It
checks each rule of the layout: canonical varints, the question table's count and SHA-256, each view's `moduleDigest`,
each table's order (with `Name.quickLt` computed from Lean's name hash), and each key's shape as C1 allows it. Then it
checks each field against the values that `usageTraceCodec.lean` builds. It exits with 0 only when both records agree
in full, and prints `UNKNOWN` when it finds no record to read.

    python3 tests/elab/usageTraceCodec.qrecords.py [EXPECTED-FILE]
"""
import hashlib
import os
import sys

M64 = (1 << 64) - 1


class Disagree(Exception):
    pass


def fail(msg):
    raise Disagree(msg)


# Lean's `Name.hash` (Prelude.lean): 1723 for the anonymous name; a string component mixes in `lean_string_hash`
# (MurmurHash64A with seed 11, runtime/hash.cpp), a number component its value (17 from 2^64 up), each with
# `lean_uint64_mix_hash` (runtime/hash.h). A name here is a tuple of components, root first: a `str` or an `int`.
def murmur64a(data, seed):
    m, r = 0xC6A4A7935BD1E995, 47
    h = (seed ^ (len(data) * m)) & M64
    n8 = len(data) // 8 * 8
    for i in range(0, n8, 8):
        k = int.from_bytes(data[i:i + 8], "little")
        k = (k * m) & M64
        k ^= k >> r
        k = (k * m) & M64
        h ^= k
        h = (h * m) & M64
    rest = data[n8:]
    if rest:
        for i in range(len(rest)):
            h ^= rest[i] << (8 * i)
        h = (h * m) & M64
    h ^= h >> r
    h = (h * m) & M64
    h ^= h >> r
    return h


def mix_hash(h, k):
    m, r = 0xC6A4A7935BD1E995, 47
    k = (k * m) & M64
    k ^= k >> r
    k ^= m
    h ^= k
    return (h * m) & M64


def name_hash(n):
    h = 1723
    for c in n:
        h = mix_hash(h, murmur64a(c.encode(), 11) if isinstance(c, str) else (c if c < 1 << 64 else 17))
    return h


def cmp(a, b):
    return (a > b) - (a < b)


def quick_cmp_aux(a, b):
    """`Name.quickCmpAux`: the last components first, a number before a string, then the prefixes."""
    if not a or not b:
        return cmp(len(a) > 0, len(b) > 0)
    x, y = a[-1], b[-1]
    if isinstance(x, int) != isinstance(y, int):
        return -1 if isinstance(x, int) else 1
    return cmp(x, y) or quick_cmp_aux(a[:-1], b[:-1])


def quick_cmp(a, b):
    """`Name.quickCmp`: by hash, then `quickCmpAux`."""
    return cmp(name_hash(a), name_hash(b)) or quick_cmp_aux(a, b)


def nm(s):
    return tuple(s.split(".")) if s else ()


def show(n):
    return ".".join(str(c) for c in n) or "[anonymous]"


def cmp_seq(a, b, c=cmp):
    """`cmpArrays`: element by element, a proper prefix first."""
    for x, y in zip(a, b):
        o = c(x, y)
        if o:
            return o
    return cmp(len(a), len(b))


class R:
    """Reads the bytes `Enc` writes (Basic.lean), refusing any byte `Enc` would not write."""

    def __init__(self, b):
        self.b, self.i = b, 0

    def take(self, n):
        if self.i + n > len(self.b):
            fail("truncated")
        r = self.b[self.i:self.i + n]
        self.i += n
        return r

    def u8(self):
        return self.take(1)[0]

    def u64(self):
        return int.from_bytes(self.take(8), "little")

    def uvar(self):
        v = 0
        for k in range(10):
            x = self.u8()
            v |= (x & 0x7F) << (7 * k)
            if x < 0x80:
                if x == 0 and k > 0:
                    fail("a varint has a byte it does not need")
                if v > M64:
                    fail("a varint is 2^64 or more")
                return v
        fail("a varint is 2^64 or more")

    def str_(self):
        return self.take(self.u64()).decode("utf-8")

    def nat(self):
        s = self.str_()
        if not s.isdigit() or str(int(s)) != s:
            fail(f"{s!r} is no `Enc.nat`")
        return int(s)

    def name(self):
        comps = []
        for _ in range(self.nat()):
            t = self.u8()
            if t == 1:
                comps.append(self.str_())
            elif t == 2:
                comps.append(self.nat())
            else:
                fail(f"name component tag {t}")
        return tuple(comps)

    def bytes_(self, size):
        b = self.take(self.uvar())
        if len(b) != size:
            fail(f"{len(b)} bytes where {size} belong")
        return b

    def digest(self):
        return self.take(16)

    def bool_(self):
        v = self.u8()
        if v > 1:
            fail(f"bool {v}")
        return v == 1

    def opt(self, f):
        t = self.u8()
        if t > 1:
            fail(f"option tag {t}")
        return f() if t == 1 else None

    def varray(self, f):
        return [f() for _ in range(self.uvar())]

    def words(self):
        return tuple(self.varray(self.u64))


def strictly_increasing(xs, c, what):
    for i in range(1, len(xs)):
        if c(xs[i - 1], xs[i]) >= 0:
            fail(f"{what} is not in order, or holds an item twice, at {i}")


def name_list(r, what):
    ns = r.varray(r.name)
    strictly_increasing(ns, quick_cmp, what)
    return ns


ABSENT = bytes(16)
UNVOUCHED = b"\xff" * 16


def digest_of(b):
    """`Digest.ofBytes`: the first 128 bits of the SHA-256, read big-endian into `hi` then `lo`, which `Enc.digest`
    writes as two little-endian words."""
    h = hashlib.sha256(b).digest()
    return h[7::-1] + h[15:7:-1]


def u64le(v):
    return (v & M64).to_bytes(8, "little")


def enc_str(s):
    b = s.encode()
    return u64le(len(b)) + b


def enc_nat(n):
    return enc_str(str(n))


def enc_name(n):
    out = enc_nat(len(n))
    for c in n:
        out += b"\x01" + enc_str(c) if isinstance(c, str) else b"\x02" + enc_nat(c)
    return out


def enc_uvar(n):
    out = bytearray()
    while n >= 0x80:
        out.append((n & 0x7F) | 0x80)
        n >>= 7
    out.append(n)
    return bytes(out)


# Question.lean's tags, and C1's key shapes: names per kind, and the fields each kind may ask.
KINDS = ["const", "resolve", "ns", "entry", "scope", "modEntries", "header", "index", "inst", "code", "spec", "whole",
         "allConsts", "allResolved", "tables", "inits", "extra", None, "module", "modules", "moduleIdx", "moduleOrder",
         "toolchainInfo", "modulesUnder", *[None] * 8, "importConflicts"]  # tags 18 and 25 to 32 name no kind
TAG = {k: i + 1 for i, k in enumerate(KINDS) if k}
KEY_NAMES = {"const": 1, "resolve": 1, "ns": 1, "entry": 2, "scope": 2, "modEntries": 2, "header": 1, "index": 1,
             "inst": 1, "code": 1, "spec": 0, "whole": 1, "allConsts": 0, "allResolved": 0, "tables": 0, "inits": 0,
             "extra": 1, "importConflicts": 0, "module": 1, "modules": 0, "moduleIdx": 1, "moduleOrder": 2,
             "toolchainInfo": 0, "modulesUnder": 1}
FIELD = {"none": 0, "semantic": 1, "exact": 2, "value": 3, "sig": 4, "anyRuntimeIR": 5, "list": 6, "importAll": 7,
         "decl": 8, "providers": 9, "isModule": 11, "mapFind": 12, "mapContains": 13}
FIELDS = {"const": {1, 2, 3, 4}, "modulesUnder": {5, 6}, "modules": {0, 7}, "entry": {0, 9, 12, 13}, "module": {0, 11},
          "extra": {0, 8}}
SEL = {"closure": 0, "publicConst": 1, "privateConst": 2, "provider": 3, "loaded": 4, "ir": 5}
CLOSURE_KINDS = {"importConflicts", "module", "modules", "moduleIdx", "moduleOrder", "toolchainInfo", "modulesUnder"}
VIEW = {"plain": 0, "exported": 1, "private": 2, "ir": 3}
VIEWS = {v: k for k, v in VIEW.items()}
FLAG_TAGS = range(1, 9)


def default_selector(kind):
    if kind in CLOSURE_KINDS:
        return SEL["closure"]
    return {"const": SEL["privateConst"], "resolve": SEL["provider"], "code": SEL["ir"], "inits": SEL["ir"]}.get(
        kind, SEL["loaded"])


def key_names(kind, field):
    """`QKind.keyNamesOf`: an `extra` question's field `decl` adds the declaration's name to its module's."""
    return 2 if kind == "extra" and field == FIELD["decl"] else KEY_NAMES[kind]


def malformed(kind, names, words, sel, field):
    if len(names) != key_names(kind, field):
        return f"{len(names)} names"
    if kind == "spec" and len(words) != 2:
        return f"{len(words)} words"
    if kind not in ("index", "spec") and words:
        return "words"
    if field not in FIELDS.get(kind, {0}):
        return f"field {field}"
    if kind == "moduleOrder" and quick_cmp(names[0], names[1]) >= 0:
        return "modules not two in Name.quickLt order"
    if (kind in CLOSURE_KINDS) != (sel == SEL["closure"]):
        return f"selector {sel}"
    return None


def question_cmp(a, b):
    """`Question.cmp`: kind tag, the key's names by `Name.quickCmp`, its words, the selector, the field."""
    return (cmp(TAG[a[0]], TAG[b[0]]) or cmp_seq(a[1], b[1], quick_cmp) or cmp_seq(a[2], b[2]) or cmp(a[3], b[3])
            or cmp(a[4], b[4]))


def read_class(r):
    """A precision class (`Enc.precisionClass`): tag 0 `exact`, 1 `wholeRead`, 2 `coarsePending` with its kind tag,
    field tag and slice name."""
    tag = r.u8()
    if tag in (0, 1):
        return (tag,)
    if tag != 2:
        fail(f"precision class tag {tag}")
    kind, field, slice_ = r.u8(), r.u8(), r.name()
    if not 1 <= kind <= len(KINDS) or not KINDS[kind - 1] or field not in FIELD.values():
        fail(f"a pending precision class names kind {kind} or field {field}")
    if not slice_:
        fail("a pending precision class names no slice")
    return (2, KINDS[kind - 1], field, slice_)


def class_cmp(a, b):
    """`PrecisionClass.cmp`: the tag, then a pending class's kind tag, field tag and slice by `Name.quickCmp`."""
    if a[0] == 2 and b[0] == 2:
        return cmp(TAG[a[1]], TAG[b[1]]) or cmp(a[2], b[2]) or quick_cmp(a[3], b[3])
    return cmp(a[0], b[0])


def read_trace(b):
    """The layout of Trace.lean's module docstring."""
    r = R(b)
    if r.take(4) != b"QTRC":
        fail("magic")
    t = {"version": r.uvar()}
    count = r.uvar()
    sha = r.take(32)
    t["module"] = r.name()
    t["identity"] = r.bytes_(32)
    t["githash"] = r.str_()
    t["runtime"] = r.opt(lambda: r.bytes_(32))
    t["searchFree"] = r.bool_()
    t["searchLoads"] = name_list(r, "the search loads")
    if t["searchFree"] and t["searchLoads"]:
        fail("searchFree beside search loads")
    t["flags"] = r.varray(lambda: (r.u8(), r.str_()))
    for f, _ in t["flags"]:
        if f not in FLAG_TAGS:
            fail(f"flag tag {f}")
    strictly_increasing(t["flags"], lambda x, y: cmp(x[0], y[0]) or cmp(x[1].encode(), y[1].encode()), "the flags")
    t["sealedReaders"] = name_list(r, "the sealed readers")
    names = name_list(r, "the name table")
    start = r.i
    qs = []
    for i in range(count):
        tag = r.u8()
        if not 1 <= tag <= len(KINDS) or not KINDS[tag - 1]:
            fail(f"question {i}: kind tag {tag}")
        kind = KINDS[tag - 1]
        ids = r.varray(r.uvar)
        if any(j >= len(names) for j in ids):
            fail(f"question {i}: a name id outside the name table")
        words, sel, field, answer = r.words(), r.u8(), r.u8(), r.digest()
        if sel not in SEL.values() or field not in FIELD.values():
            fail(f"question {i}: selector {sel} or field {field}")
        classes = r.varray(lambda: read_class(r))
        if not classes:
            fail(f"question {i}: no precision class")
        strictly_increasing(classes, class_cmp, f"question {i}'s precision classes")
        key = tuple(names[j] for j in ids)
        why = malformed(kind, key, words, sel, field)
        if why:
            fail(f"question {i}: a {kind} question with {why}")
        qs.append((kind, key, words, sel, field, answer, tuple(classes)))
    if hashlib.sha256(b[start:r.i]).digest() != sha:
        fail("the question table does not match its SHA-256 or its count")
    strictly_increasing(qs, question_cmp, "the question table")
    used = {n for q in qs for n in q[1]}
    if set(names) != used:
        fail("the name table holds a name no question names")
    t["questions"] = qs

    def command():
        c = {"idx": r.uvar(), "syntax": r.digest(), "start": r.digest(), "end": r.digest(), "range": (r.uvar(), r.uvar()),
             "bits": r.u8()}
        if c["range"][0] > c["range"][1] or c["bits"] & ~3:
            fail(f"command {c['idx']}: range or flag bits")
        c["questions"] = r.varray(r.uvar)
        c["locals"] = r.varray(lambda: (r.uvar(), r.digest()))
        strictly_increasing(c["questions"], cmp, "a command's questions")
        strictly_increasing([i for i, _ in c["locals"]], cmp, "a command's local answers")
        if any(i >= count for i in c["questions"]) or any(i not in c["questions"] or d == ABSENT for i, d in c["locals"]):
            fail(f"command {c['idx']}: a question id or a local answer")
        return c

    t["commands"] = r.varray(command)
    strictly_increasing([c["idx"] for c in t["commands"]], cmp, "the command table")
    t["unattributed"] = r.varray(r.uvar)
    strictly_increasing(t["unattributed"], cmp, "the unattributed questions")
    if any(i >= count for i in t["unattributed"]):
        fail("an unattributed id outside the question table")
    if r.i != len(b):
        fail("trailing bytes")
    return t


# Contrib.lean's sections, in the order of `Contrib`'s fields: each row's key (names, then words) and its values.
SECTIONS = ["consts", "namespaces", "entries", "arrays", "scopedEntries", "modEntries", "index", "instances", "code",
            "spec", "whole", "tables", "inits", "header"]
DELTA_SECTIONS = [s for s in SECTIONS if s != "arrays"]  # those a `byCommand` row names, by tag from 1


def read_row(r, sec, names):
    def n():
        j = r.uvar()
        if j >= len(names):
            fail(f"{sec}: a name id outside the name table")
        return names[j]
    if sec == "consts":
        key = (n(),)
        kinds = r.u8()
        if kinds & ~3:
            fail(f"consts kinds bits {kinds}")
        digests = (r.digest(), r.digest(), r.digest(), r.digest())
        merge = read_merge(r, n)
        if (kinds & 1 != 0) != (merge is not None):
            fail("a consts row's kernel bit and what the import compares of it")
        if kinds & 1 and ABSENT in digests:
            fail("a consts row with the kernel bit lacks a digest")
        return key, (), (kinds,) + digests + (merge,)
    if sec == "namespaces":
        key = (n(),)
        vis = r.u8()
        if vis not in (1, 2):
            fail(f"namespace visibility {vis}")
        return key, (), (vis,)
    if sec == "entries":
        return (n(), n()), (), (r.digest(), read_selected(r))
    if sec == "arrays":
        return (n(),), (), (r.bool_(),)
    if sec == "scopedEntries":
        return (n(), n()), (), (r.digest(),)
    if sec in ("modEntries", "instances", "code", "whole"):
        return (n(),), (), (r.digest(),)
    if sec == "index":
        return (n(),), r.words(), (r.digest(),)
    if sec == "spec":
        return (), r.words(), (r.digest(),)
    if sec in ("tables", "header"):
        return (), (), (r.digest(),)
    if sec == "inits":
        return (n(),), (), (n(), r.digest(), r.digest(), r.bool_())


def read_selected(r):
    """What a search for an `entries` row's declaration returns (`Enc.selected`): (0,) when searches of the array are not
    answered, (1,) the row's only entry, (2, digest) the entry of that digest among several."""
    tag = r.u8()
    if tag > 2:
        fail(f"selection tag {tag}")
    return (tag, r.digest()) if tag == 2 else (tag,)


def read_merge(r, name):
    """What the import compares of a constant: (kind, key, head, arity). Kind 1 is a theorem, 2 an axiom, 3 an unsafe
    axiom, 4 any other; a key for 1 to 3, an optional (name, count) for 2 and 3, one more than the arity for 2 to 4."""
    kind = r.u8()
    if kind == 0:
        return None
    if kind > 4:
        fail(f"merge kind {kind}")
    key = r.digest() if kind != 4 else None
    head = r.opt(lambda: (name(), r.uvar())) if kind in (2, 3) else None
    arity = r.uvar() if kind != 1 else 0
    return (kind, key, head, arity - 1 if arity else None)


def enc_merge(m):
    if m is None:
        return bytes([0])
    kind, key, head, arity = m
    out = bytes([kind]) + (key or b"")
    if kind in (2, 3):
        out += bytes([0]) if head is None else bytes([1]) + enc_name(head[0]) + enc_uvar(head[1])
    return out if kind == 1 else out + enc_uvar(0 if arity is None else arity + 1)


def row_digests(sec, vals):
    if sec == "consts":
        return list(vals[1:5])
    if sec in ("namespaces", "arrays"):
        return []
    if sec == "entries":
        return [vals[0], *vals[1][1:]]
    if sec == "inits":
        return [vals[1], vals[2]]
    return [vals[0]]


def view_bytes(rows, v):
    """The bytes a view's `moduleDigest` covers, as the docstring of `Contrib.viewBytes` states them: the view's tag,
    then for each section in order the count of that view's rows and each row without its view tag, names written
    whole (`Enc.name`), words as a count and `Enc.u64` each, digests as `Enc.digest`."""
    out = bytes([v])
    for sec in SECTIONS:
        mine = [(k, w, vals) for (vv, k, w, vals) in rows[sec] if vv == v]
        out += enc_uvar(len(mine))
        for k, w, vals in mine:
            if sec == "inits":
                out += enc_name(k[0]) + enc_name(vals[0]) + vals[1] + vals[2] + bytes([vals[3]])
                continue
            out += b"".join(enc_name(x) for x in k)
            if sec in ("index", "spec"):
                out += enc_uvar(len(w)) + b"".join(u64le(x) for x in w)
            if sec == "consts":
                out += bytes([vals[0]]) + b"".join(vals[1:5]) + enc_merge(vals[5])
            elif sec in ("namespaces", "arrays"):
                out += bytes([vals[0]])
            elif sec == "entries":
                out += vals[0] + bytes([vals[1][0]]) + b"".join(vals[1][1:])
            else:
                out += vals[0]
    return out


def view_digest(rows, v):
    if any(d == UNVOUCHED for sec in SECTIONS for (vv, _, _, vals) in rows[sec] if vv == v for d in row_digests(sec, vals)):
        return UNVOUCHED
    return digest_of(view_bytes(rows, v))


def hash_set(r, what):
    """`NameHashes`: ascending hashes, each once, 8 bytes each, little-endian."""
    b = r.take(r.uvar())
    if len(b) % 8:
        fail(f"{what} has {len(b)} bytes")
    hashes = [int.from_bytes(b[i:i + 8], "little") for i in range(0, len(b), 8)]
    strictly_increasing(hashes, cmp, what)
    return hashes


def declared_names(rows):
    """The names with the kernel bit (1) in a `consts` row of any view."""
    return {k[0] for (_, k, _, vals) in rows["consts"] if vals[0] & 1}


def head_merges(rows):
    """What the header says the import compares of each declared name (`HeadMerges`), from the `consts` rows: the bytes of
    its kinds, statements and arities, and the hashes of the statements' head constants."""
    by_hash = {}
    for v, k, _, vals in rows["consts"]:
        if vals[0] & 1:
            by_hash.setdefault(name_hash(k[0]), []).append((VIEWS[v], vals[5] or (4, None, None, None)))
    heads = sorted({name_hash(m[2][0]) for ms in by_hash.values() for _, m in ms if m[2]})
    kinds, statements, arities = b"", b"", b""
    for h in sorted(by_hash):
        ms = by_hash[h]
        own = [m for v, m in ms if v in ("plain", "private")]
        exported = [m for v, m in ms if v == "exported"]
        single = len(own) <= 1 and len(exported) <= 1 and len(own) + len(exported) == len(ms)
        o = own[-1] if own else (4, None, None, None)
        e = exported[-1] if exported else o
        tag = exported[-1][0] << 2 if exported else 0
        arity = o[3] if o[3] is not None else e[3]
        bits = 0
        if arity is not None:
            known = single and arity < 256 and not (own and o[0] != 1 and o[3] != e[3])
            bits = 32 if known else 64
            arities += bytes([arity]) if known else b""
        head = o[2] or e[2]
        said = (single and bool(own) and (o[0] == 4) == (e[0] == 4) and o[1] == e[1] and (e[0] == 1 or e[2] == head) and
                (head is None or heads.index(name_hash(head[0])) < 0xffff and head[1] < 256))
        if not said:
            kinds += bytes([128 | tag | bits])
            continue
        kinds += bytes([(0 if o[0] == 4 else o[0]) | tag | bits])
        if o[0] != 4:
            place, n = (heads.index(name_hash(head[0])), head[1]) if head else (0xffff, 0)
            statements += o[1] + place.to_bytes(2, "little") + bytes([n])
    return kinds, statements, arities, heads


def init_names(rows):
    return {k[0] for (_, k, _, _) in rows["inits"]}


def unsearched_names(rows):
    """The extensions that an `arrays` row of any view lists as not answered."""
    return {k[0] for (_, k, _, vals) in rows["arrays"] if not vals[0]}


def read_contrib(b):
    """The layout of Contrib.lean's module docstring."""
    r = R(b)
    if r.take(4) != b"QCTB":
        fail("magic")
    c = {"version": r.uvar(), "module": r.name(), "flags": r.u8()}
    # every bit of the byte is defined: 64 searchFree, 128 readsGithash
    c["searchLoads"] = name_list(r, "the search loads")
    if c["flags"] & 64 and c["searchLoads"]:
        fail("a searchFree record names search loads")
    c["sealedReaders"] = name_list(r, "the sealed readers")
    c["imports"] = r.varray(lambda: (r.name(), r.u8()))
    if any(f & ~7 for _, f in c["imports"]):
        fail("an import's flag bits")
    c["outputs"] = r.varray(lambda: (r.str_(), r.bytes_(32)))
    strictly_increasing([p.encode() for p, _ in c["outputs"]], cmp, "the output binding")
    c["views"] = r.varray(lambda: (r.u8(), r.digest()))
    if any(v not in VIEWS for v, _ in c["views"]):
        fail("a view tag")
    strictly_increasing([v for v, _ in c["views"]], cmp, "the views")
    listed = {v for v, _ in c["views"]}
    c["declared"] = hash_set(r, "the declared names")
    c["merges"] = (r.take(r.uvar()), r.take(r.uvar()), r.take(r.uvar()), hash_set(r, "the statements' head constants"))
    c["initialized"] = hash_set(r, "the initialized names")
    c["unsearched"] = hash_set(r, "the unsearched extensions")
    names = name_list(r, "the name table")
    rows = {}
    for sec in SECTIONS:
        def row():
            v = r.u8()
            if v not in listed:
                fail(f"{sec}: a row of view {v}, which the record does not list")
            return (v,) + read_row(r, sec, names)
        rows[sec] = r.varray(row)
        strictly_increasing(rows[sec], lambda x, y: cmp(x[0], y[0]) or cmp_seq(x[1], y[1], quick_cmp) or
                            cmp_seq(x[2], y[2]), sec)
    c["rows"] = rows
    answered = {(v, k[0]): vals[0] for (v, k, _, vals) in rows["arrays"]}
    if any((vals[1][0] != 0) != answered.get((v, k[0]), False) for (v, k, _, vals) in rows["entries"]):
        fail("an entries row and the arrays rows of its view differ on whether searches are answered")
    if {a for a, yes in answered.items() if yes} - {(v, k[0]) for (v, k, _, _) in rows["entries"]}:
        fail("an array whose searches are answered has no entries row")

    def delta_row():
        sec, v = r.u8(), r.u8()
        if not 1 <= sec <= len(DELTA_SECTIONS) or v not in VIEWS:
            fail(f"byCommand: section {sec} or view {v}")
        ids = r.varray(r.uvar)
        if any(j >= len(names) for j in ids):
            fail("byCommand: a name id outside the name table")
        return (sec, v, tuple(names[j] for j in ids), r.words(), r.opt(r.digest))

    def delta():
        idx = r.uvar()
        drows = r.varray(delta_row)
        strictly_increasing(drows, lambda x, y: cmp(x[0], y[0]) or cmp(x[1], y[1]) or cmp_seq(x[2], y[2], quick_cmp) or
                            cmp_seq(x[3], y[3]), f"command {idx}'s delta")
        return idx, drows

    c["byCommand"] = r.varray(delta)
    strictly_increasing([i for i, _ in c["byCommand"]], cmp, "byCommand")
    if r.i != len(b):
        fail("trailing bytes")
    for field, sec, want in (("declared", "consts", declared_names(rows)), ("initialized", "inits", init_names(rows)),
                             ("unsearched", "arrays", unsearched_names(rows))):
        if c[field] != sorted({name_hash(n) for n in want}):
            fail(f"the header's {field} names are not those of the {sec} rows")
    if c["merges"] != head_merges(rows):
        fail("what the header says the import compares is not what the consts rows say")
    for v, d in c["views"]:
        if view_digest(rows, v) != d:
            fail(f"the moduleDigest of view {VIEWS[v]} is not its rows' digest")
    used = {x for sec in SECTIONS for (_, k, _, vals) in rows[sec] for x in k + ((vals[0],) if sec == "inits" else ())}
    used |= {vals[5][2][0] for (_, _, _, vals) in rows["consts"] if vals[5] and vals[5][2]}
    used |= {x for _, drows in c["byCommand"] for row in drows for x in row[2]}
    if set(names) != used:
        fail("the name table holds a name no row names")
    return c


# The values `usageTraceCodec.lean` builds, written here from its source.
def dg(n):
    return u64le(n * 0x9E3779B97F4A7C15) + u64le(n + 1)


def b32(k):
    return bytes([k]) * 32


def classes_of(key):
    """`classesOf` of `usageTraceCodec.lean`: the precision classes it gives each question."""
    kind, field = key[0], key[4]
    if kind == "whole":
        return ((1,), (2, "index", FIELD["none"], nm("S5a")))
    if kind == "extra":
        return ((2, "extra", FIELD["decl"], nm("S5k")),)
    if kind == "const" and field == FIELD["sig"]:
        return ((2, "const", FIELD["sig"], nm("S5h")),)
    if kind == "tables":
        return ((2, "tables", FIELD["none"], nm("S5g")),)
    if kind in ("allConsts", "allResolved", "modules"):
        return ((1,),)
    return ((0,),)


def expected_trace():
    q = lambda kind, names=(), words=(), field="none", sel=None: (
        kind, tuple(nm(x) for x in names), tuple(words),
        default_selector(kind) if sel is None else SEL[sel], FIELD[field])
    a, b = nm("Demo.A"), nm("Demo.B")
    ordered = (a, b) if quick_cmp(a, b) < 0 else (b, a)
    true_answer = digest_of(enc_str("true"))
    rows = [
        (q("const", ["Nat.add"], field="exact", sel="publicConst"), dg(29)),
        (q("const", ["Nat.add"], field="semantic"), dg(1)),
        (q("const", ["Nat.add"], field="exact"), dg(2)),
        (q("const", ["Nat.add"], field="value"), dg(3)),
        (q("const", ["Nat.succ"], field="sig"), dg(4)),
        (q("resolve", ["Demo.helper"]), ABSENT),
        (q("ns", ["Demo"]), dg(6)),
        (q("entry", ["Lean.docStringExt", "Demo.f"]), dg(7)),
        (q("scope", ["Lean.Meta.simpExtension", "Demo"]), dg(8)),
        (q("modEntries", ["Lean.Meta.instanceExtension", "Demo.A"]), dg(9)),
        (q("header", ["Demo.A"]), dg(10)),
        (q("index", ["Lean.Meta.simpExtension"], [1, 0, 42, M64]), dg(11)),
        (q("inst", ["Inhabited"]), dg(12)),
        (q("code", ["Demo.f"]), dg(13)),
        (q("spec", words=[0x0123456789ABCDEF, 0xFEDCBA9876543210]), dg(14)),
        (q("whole", ["Lean.Meta.simpExtension"]), dg(15)),
        (q("allConsts"), dg(16)),
        (q("allResolved"), dg(17)),
        (q("tables"), dg(18)),
        (q("inits"), ABSENT),
        (q("extra", ["Demo.B"]), dg(20)),
        (q("module", ["Demo.Bad"]), ABSENT),
        (q("modules"), dg(23)),
        (q("moduleIdx", ["Demo.Foo"]), dg(24)),
        (("moduleOrder", ordered, (), SEL["closure"], 0), dg(25)),
        (q("toolchainInfo"), dg(26)),
        (q("modulesUnder", ["Lean"], field="anyRuntimeIR"), true_answer),
        (q("modulesUnder", ["Lean"], field="list"), dg(28)),
        (q("importConflicts"), dg(21)),
    ]
    import functools
    rows.sort(key=functools.cmp_to_key(lambda x, y: question_cmp(x[0], y[0])))
    qs = [k + (d, classes_of(k)) for k, d in rows]
    keys = [k for k, _ in rows]
    qid = lambda key: keys.index(key)
    doc_f = q("entry", ["Lean.docStringExt", "Demo.f"])

    def command(i, asked, locals_):
        return {"idx": i, "syntax": dg(100 + i), "start": dg(200 + i), "end": dg(300 + i), "range": (10 * i, 10 * i + 9),
                "bits": (1 if i == 1 else 0) | (2 if i == 2 else 0), "questions": sorted(qid(k) for k in asked),
                "locals": sorted((qid(k), d) for k, d in locals_)}

    readers = [nm("refusedDescriptor.Lean.docStringExt"), nm("Lean.Environment.foo")]
    readers.sort(key=functools.cmp_to_key(quick_cmp))
    return {
        "version": 4, "module": nm("Demo.C"), "identity": b32(0x11), "githash": "0123456789abcdef0123456789abcdef01234567",
        "runtime": b32(0x22), "searchFree": True, "searchLoads": [],
        "flags": [(5, "refusedDescriptor.Lean.docStringExt"), (7, "noskip:compilerCode")],
        "sealedReaders": readers, "questions": qs,
        "commands": [
            command(0, [q("resolve", ["Demo.helper"]), q("ns", ["Demo"])], []),
            command(1, [doc_f, q("const", ["Nat.add"], field="semantic")], [(doc_f, dg(401))]),
            command(2, [doc_f, q("inst", ["Inhabited"])], [(doc_f, dg(402))])],
        "unattributed": [qid(q("allConsts"))]}


def expected_contrib():
    import functools
    E, P, I = VIEW["exported"], VIEW["private"], VIEW["ir"]
    n = nm
    rows = {
        "consts": [(E, (n("Demo.helper"),), (), (1, dg(1), dg(2), dg(3), dg(44), (1, dg(41), None, None))),
                   (E, (n("Demo.N.x"),), (), (3, dg(4), dg(5), dg(45), dg(6), (4, None, None, 2))),
                   (P, (n("Demo.helper"),), (), (1, dg(31), dg(32), dg(33), dg(46), (2, dg(42), (n("Demo.P"), 1), None))),
                   (P, (n("Demo.N.secret"),), (), (1, dg(7), dg(8), dg(9), dg(47), (3, dg(43), None, 0)))],
        "namespaces": [(E, (n("Demo"),), (), (2,)), (P, (n("Demo"),), (), (2,))],
        "entries": [(E, (n("Lean.docStringExt"), n("Demo.helper")), (), (dg(10), (1,))),
                    (P, (n("Lean.docStringExt"), n("Demo.helper")), (), (dg(22), (2, dg(40))))],
        "arrays": [(E, (n("Lean.docStringExt"),), (), (True,)), (P, (n("Lean.docStringExt"),), (), (True,)),
                   (P, (n("Lean.Meta.instanceExtension"),), (), (False,))],
        "scopedEntries": [(P, (n("Lean.Meta.simpExtension"), n("Demo")), (), (dg(11),))],
        "modEntries": [(P, (n("Lean.Meta.instanceExtension"),), (), (dg(12),)), (I, (n("Lean.IR.declMapExt"),), (), (dg(23),))],
        "index": [(P, (n("Lean.Meta.simpExtension"),), (0, 1, 42), (dg(13),))],
        "instances": [(E, (n("Inhabited"),), (), (dg(14),))],
        "code": [(I, (n("Demo.helper"),), (), (dg(15),))],
        "spec": [(P, (), (1, 2), (dg(16),))],
        "whole": [(P, (n("Lean.Meta.simpExtension"),), (), (dg(17),))],
        "tables": [(P, (), (), (dg(18),))],
        "inits": [(P, (n("Demo.init"),), (), (n("Demo.initFn"), dg(24), dg(25), False)),
                  (I, (n("Demo.init"),), (), (n("Demo.initFn"), dg(26), dg(27), True))],
        "header": [(E, (), (), (dg(19),)), (P, (), (), (dg(30),))],
    }
    for sec in SECTIONS:
        rows[sec].sort(key=functools.cmp_to_key(lambda x, y: cmp(x[0], y[0]) or cmp_seq(x[1], y[1], quick_cmp) or
                                                cmp_seq(x[2], y[2])))
    readers = [n("takeApart.Lean.Foo"), n("extern.lean_foo")]
    readers.sort(key=functools.cmp_to_key(quick_cmp))
    return {
        "version": 9, "module": n("Demo.N"), "flags": 1 | 4 | 8 | 16 | 128, "searchLoads": [n("Demo.S")],
        "sealedReaders": readers,
        "imports": [(n("Init"), 2), (n("Demo.A"), 1 | 4)],
        "outputs": [("ir", b32(1)), ("ir.sig", b32(2)), ("olean", b32(3)), ("olean.private", b32(4)),
                    ("olean.server", b32(5))],
        "views": [(v, view_digest(rows, v)) for v in (E, P, I)], "rows": rows,
        "declared": sorted(name_hash(x) for x in declared_names(rows)), "merges": head_merges(rows),
        "initialized": sorted(name_hash(x) for x in init_names(rows)),
        "unsearched": sorted(name_hash(x) for x in unsearched_names(rows)),
        "byCommand": [(0, [(1, P, (n("Demo.helper"),), (1, 1), dg(20))]),
                      (2, [(3, E, (n("Lean.docStringExt"), n("Demo.helper")), (), dg(21)), (11, P, (), (), None)])]}


def records(path):
    """The hex of each record the test prints: the lines after `trace: N bytes` and `contribution: N bytes`."""
    out = {}
    lines = open(path).read().splitlines()
    for i, line in enumerate(lines):
        for kind in ("trace", "contribution"):
            if line.startswith(f"{kind}: ") and " bytes, version? " in line:
                size = int(line.split()[1])
                hexs = []
                for h in lines[i + 1:]:
                    if not h or any(ch not in "0123456789abcdef" for ch in h):
                        break
                    hexs.append(h)
                b = bytes.fromhex("".join(hexs))
                if len(b) != size:
                    fail(f"{kind}: {len(b)} bytes of hex where the test printed {size}")
                out[kind] = b
    return out


def compare(kind, got, want):
    for k in want:
        g, w = got.get(k), want[k]
        if isinstance(w, dict) and isinstance(g, dict):
            compare(f"{kind} {k}", g, w)
        elif isinstance(w, list) and isinstance(g, list) and g != w:
            i = next((i for i, (x, y) in enumerate(zip(g, w)) if x != y), min(len(g), len(w)))
            fail(f"{kind} field {k}, item {i} (of {len(g)} read, {len(w)} built): the bytes give "
                 f"{g[i] if i < len(g) else 'nothing'!r}, usageTraceCodec.lean builds {w[i] if i < len(w) else 'nothing'!r}")
        elif g != w:
            fail(f"{kind} field {k}: the bytes give {g!r}, usageTraceCodec.lean builds {w!r}")


def main():
    path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                                             "usageTraceCodec.lean.out.expected")
    try:
        recs = records(path)
        if set(recs) != {"trace", "contribution"}:
            print(f"UNKNOWN: {path} holds {sorted(recs) or 'no record'}, not both records")
            return 1
        t = read_trace(recs["trace"])
        compare("trace", t, expected_trace())
        print(f"trace: {len(recs['trace'])} bytes, each read; {len(t['questions'])} questions, {len(t['commands'])} "
              f"commands; every field agrees with usageTraceCodec.lean")
        c = read_contrib(recs["contribution"])
        compare("contribution", c, expected_contrib())
        print(f"contribution: {len(recs['contribution'])} bytes, each read; views "
              f"{', '.join(VIEWS[v] for v, _ in c['views'])} with their moduleDigest; "
              f"{sum(len(x) for x in c['rows'].values())} section rows, {len(c['byCommand'])} command deltas; every field "
              f"agrees with usageTraceCodec.lean")
    except Disagree as e:
        print(f"DISAGREE: {e}")
        return 1
    print("AGREE: both records, byte for byte")
    return 0


if __name__ == "__main__":
    sys.exit(main())
