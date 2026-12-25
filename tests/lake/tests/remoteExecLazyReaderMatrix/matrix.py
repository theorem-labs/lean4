# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""The checks of the reader matrix (`harness.sh`): listings of a tree's `.lake` and of its Lake cache and their changes
(assertion (b)), the fake service's requests (c), the facts of a build that the builds of (d) compare, the reader
message (a) and the faults' traces in the fake's log (e). Paths of the matrix's trees, Lake caches and fake stores are
replaced by `<tree>`, `<cache>` and `<cas>` wherever bytes are compared, so that copies of one start compare equal."""

from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import re
import stat
import struct
import sys
import tarfile
import tempfile

W = os.environ['W']
ROOTS = sorted({W, os.path.realpath(W)}, key=len, reverse=True)
OUTPUT_EXTS = ('olean.server', 'olean.private', 'olean', 'ilean', 'ir.sig', 'ir', 'c', 'bc', 'usage', 'resolved')


def sha(data):
    return hashlib.sha256(data).hexdigest()


def norm_bytes(data):
    for root in ROOTS:
        r = re.escape(root.encode())
        data = re.sub(r + rb'/(?:[^/\s"\'\\:]+/)*?(tree|cache|cas)(?=[/\s"\'\\:`),]|$)', rb'<\1>', data)
        data = data.replace(root.encode(), b'<W>')
    return data


def norm_text(text):
    return norm_bytes(text.encode()).decode(errors='replace')


def rows(path):
    p = Path(path)
    if not p.exists():
        return []
    return [json.loads(line) for line in p.read_text().splitlines() if line.strip()]


def module_ext(rel):
    """`(module, ext)` of an output path `.lake/build/{lib/lean,ir}/<Module/Path>.<ext>`, or None."""
    m = re.fullmatch(r'\.lake/build/(?:lib/lean|ir)/(.+)', rel)
    if not m:
        return None
    path = m.group(1)
    for ext in OUTPUT_EXTS:
        if path.endswith('.' + ext):
            return path[:-len(ext) - 1].replace('/', '.'), ext
    return None


def stamp_records(data):
    """The records of a stamp file (`Lake.StampStore`): key -> SHA-256 of the value; {} for a file of another form."""
    if len(data) < 24 or data[:8] != b'LKSTAMP1':
        return {}
    n, size = struct.unpack_from('<QQ', data, 8)
    if size != len(data):
        return {}
    out = {}
    off = 24 + 16 * n
    for _ in range(n):
        if off + 16 > len(data):
            return {}
        klen, vlen = struct.unpack_from('<QQ', data, off)
        key = data[off + 16:off + 16 + klen].decode(errors='replace')
        out[key] = sha(data[off + 16 + klen:off + 16 + klen + vlen])
        off += 16 + klen + vlen
    return out


def archive_members(path):
    """Each member of a tar archive: its name, type and the SHA-256 of its normalized bytes (tar times differ). Stamp
    files are left out: their records hold the inode and times of the files of the tree that packed them."""
    members = []
    with tarfile.open(path) as tar:
        for m in tar.getmembers():
            if m.name.endswith('.stamps'):
                continue
            data = b''
            if m.isfile():
                data = norm_bytes(tar.extractfile(m).read())
                if m.name.endswith('.trace'):
                    data = re.sub(rb'/\.lake-output\.\d+\.\d+\.[0-9a-f]{1,16}\.tmp/',
                                  b'/<staged-output>/', data)
            elif m.issym() or m.islnk():
                data = m.linkname.encode()
            members.append(f'{m.name} {m.type.decode(errors="replace")} {sha(data)}')
    return sorted(members)


def listing(tree, cache):
    """Every file under `TREE/.lake` (lock files aside) and under the Lake cache: SHA-256 of its normalized bytes, of its
    bytes and mode; each record of a stamp file as `<file>#<key>`; an archive by its members."""
    out = {}
    for base, prefix in ((Path(tree) / '.lake', '.lake/'), (Path(cache), 'cache/')):
        if not base.exists():
            continue
        for p in sorted(base.rglob('*')):
            if p.is_symlink():
                out[prefix + str(p.relative_to(base))] = {'sha': 'link:' + norm_text(os.readlink(p)), 'raw': None,
                                                         'mode': None}
                continue
            if not p.is_file() or p.name.endswith('.lock'):
                continue
            rel = prefix + str(p.relative_to(base))
            data = p.read_bytes()
            mode = oct(stat.S_IMODE(p.stat().st_mode))
            if p.name.endswith('.stamps'):
                for key, value in stamp_records(data).items():
                    out[f'{rel}#{key}'] = {'sha': value, 'raw': value, 'mode': None, 'stamp': True}
                continue
            entry = {'sha': sha(norm_bytes(data)), 'raw': sha(data), 'mode': mode}
            if prefix == '.lake/' and rel.endswith('.tar.gz'):
                try:
                    entry['members'] = archive_members(p)
                    entry['sha'] = sha('\n'.join(entry['members']).encode())
                except (tarfile.TarError, OSError) as e:
                    entry['members'] = [f'unreadable: {e}']
            out[rel] = entry
    return out


def changes(before, after):
    ch = {}
    for k in sorted(before.keys() | after.keys()):
        b, a = before.get(k), after.get(k)
        if b == a:
            continue
        kind = 'added' if b is None else 'removed' if a is None else 'changed'
        ch[k] = dict(a or b, kind=kind)
    return ch


def same_change(x, y, path):
    if x['kind'] != y['kind']:
        return False
    if x['kind'] == 'removed' or x.get('stamp'):
        return True
    return x['sha'] == y['sha'] and x['mode'] == y['mode']


def same_end(path, x, y, on_after, off_after):
    """Whether PATH, which one run adds or changes (X, Y: the setting-on and setting-off change, or None) and neither
    removes, ends with the same bytes and mode in both runs: plain shake's `checkNoBuild` restores into a lazy start what
    an eager start already holds, so one run adds a file that the other changes or keeps."""
    if (x and x['kind'] == 'removed') or (y and y['kind'] == 'removed'):
        return False
    a, b = on_after.get(path), off_after.get(path)
    return a is not None and b is not None and a['sha'] == b['sha'] and a['mode'] == b['mode']


def describe(path, c):
    extra = '' if c['kind'] == 'removed' or c.get('stamp') else f' sha {c["sha"][:12]} mode {c["mode"]}'
    return f'{path} {c["kind"]}{extra}'


def log_key(row):
    return (row.get('kind'), row.get('target'), row.get('result'))


def cmd_list(tree, cache, out):
    Path(out).write_text(json.dumps(listing(tree, cache), sort_keys=True, indent=0))


def cmd_records(tree, out, *modules):
    """The action key and output digests of each module's service record in its saved trace."""
    recs = {}
    for mod in modules:
        p = Path(tree) / '.lake/build/lib/lean' / (mod.replace('.', '/') + '.trace')
        try:
            remote = json.loads(p.read_text()).get('remote') or {}
        except (OSError, ValueError):
            continue
        recs[mod] = {'action': (remote.get('action') or '').split('/')[0],
                     'outputs': {ext: o['digest'] for ext, o in (remote.get('outputs') or {}).items()}}
    Path(out).write_text(json.dumps(recs, sort_keys=True))


def cmd_run_keys(requests, target):
    """The action keys, in the fake's action log `<requests>.actions`, of the runs of TARGET's module action (an action
    whose argv names TARGET's source)."""
    src = target.replace('.', '/') + '.lean'
    p = Path(requests + '.actions')
    for line in p.read_text().splitlines() if p.exists() else []:
        if any(src in str(x) for x in json.loads(line).get('argv') or []):
            print(sha(line.encode()))


def cmd_record_has(trace, ext):
    """Exit 0 if the service record in TRACE has an output EXT; prints the record's output names."""
    outputs = (json.loads(Path(trace).read_text()).get('remote') or {}).get('outputs') or {}
    print(f'{trace}: service record outputs {sorted(outputs)}')
    sys.exit(0 if ext in outputs else 1)


def cmd_absent(listing_file, *paths):
    present = [p for p in paths if p in json.loads(Path(listing_file).read_text())]
    for p in present:
        print(f'(a) present before the command: {p}')
    sys.exit(1 if present else 0)


def cmd_check_b(on_before, on_after, on_log, off_before, off_after, off_log, records, *opts):
    """(b): the setting-on run's changes are the setting-off run's (`-` for none: the change of no command), plus only
    fetched files with the record's digest, their `.hash` files, cache artifacts with a record's digest and stamp-store
    entries of the modules fetched; and its log lines beyond the setting-off run's have no `local` and no `executed`
    result (a line of the setting off alone, such as an eager replay's `stamp`, is no write of the command). A path that
    one run adds and the other changes or keeps counts as the same change when both runs end with the same bytes and mode
    there (`same_end`). With `--fails` (a command expected to fail where the setting off may succeed) a change of the
    setting off alone is no difference. With `--archive` (`lake pack` or `lake upload` with no setting-off run) the
    archive that the command writes in `.lake` is allowed too."""
    fails = '--fails' in opts
    archive = '--archive' in opts
    load = lambda p: {} if p == '-' else json.loads(Path(p).read_text())
    on_end, off_end = load(on_after), load(off_after)
    on = changes(load(on_before), on_end)
    off = changes(load(off_before), off_end) if off_before != '-' else {}
    recs = json.loads(Path(records).read_text())
    digests = {d.split('/')[0] for r in recs.values() for d in r['outputs'].values()}
    allowed, fetched_mods, bad = {}, set(), []
    for path, c in on.items():
        me = module_ext(path)
        if me and c['kind'] in ('added', 'changed'):
            mod, ext = me
            want = recs.get(mod, {}).get('outputs', {}).get(ext)
            if want and c['raw'] == want.split('/')[0]:
                allowed[path] = f'fetched {mod}:{ext}'
                fetched_mods.add(mod)
    for path, c in on.items():
        if path in allowed:
            continue
        if path.endswith('.hash') and path[:-5] in allowed and c['kind'] in ('added', 'changed'):
            allowed[path] = 'hash of a fetched file'
        elif path.startswith('cache/artifacts/') and c['kind'] == 'added' and c['raw'] in digests:
            allowed[path] = 'cache entry of a fetched file'
        elif archive and re.fullmatch(r'\.lake/[^/]+\.tar\.gz', path) and c['kind'] == 'added':
            allowed[path] = "the command's archive"
    for path, c in on.items():
        m = re.fullmatch(r'\.lake/build/outputs\.stamps#(.+)', path)
        if m and m.group(1) in fetched_mods and path not in allowed:
            allowed[path] = 'stamp of a fetched module'
    rest = {p: c for p, c in on.items() if p not in allowed}
    for path in sorted(rest.keys() | off.keys()):
        x, y = rest.get(path), off.get(path)
        if x and y and same_change(x, y, path):
            continue
        if off_before != '-' and same_end(path, x, y, on_end, off_end):
            continue
        if x and not y:
            bad.append(f'on only: {describe(path, x)}')
        elif y and not x:
            if not fails:
                bad.append(f'off only: {describe(path, y)}')
        else:
            bad.append(f'differs: on {describe(path, x)}; off {describe(path, y)}')
            if 'members' in x and 'members' in y:
                bad.append('  members on only: ' + '; '.join(sorted(set(x['members']) - set(y['members']))))
                bad.append('  members off only: ' + '; '.join(sorted(set(y['members']) - set(x['members']))))
    on_lines = Counter(map(log_key, rows(on_log)))
    off_lines = Counter(map(log_key, rows(off_log))) if off_log != '-' else Counter()
    for key, n in (on_lines - off_lines).items():
        if key[2] in ('local', 'executed'):
            bad.append(f'log: {key[2]} line {key} x{n}')
    for path, why in sorted(allowed.items()):
        print(f'allowed: {path} ({why})')
    for line in bad:
        print(f'(b) {line}')
    sys.exit(1 if bad else 0)


def cmd_check_c(requests):
    """(c): a reader sends only `hello` and `materialize`: no `run`, so no replay of a record, no `<module>:hashes` and
    no promotion."""
    reqs = [r for r in rows(requests) if 'method' in r]
    bad = []
    for r in reqs:
        if r['method'] == 'run':
            p = r['params']
            bad.append(f'run {p.get("mnemonic")} {p.get("target")}{"!" if p.get("skipCacheLookup") else ""}')
        elif r['method'] not in ('hello', 'materialize'):
            bad.append(f'method {r["method"]}')
    print('requests:', ' '.join(r['method'] for r in reqs) or 'none')
    for line in bad:
        print(f'(c) {line}')
    sys.exit(1 if bad else 0)


def find_reader_message(text, modules, facets):
    """The first line holding the three pieces of the reader message, in order: `M: `, the absolute path of M's output
    F under the tree's `.lake/build`, and `` run `lake build +M:F` `` (the module's target, which no library or package
    of the same name shadows)."""
    for line in norm_text(text).splitlines():
        for mod in modules:
            i = line.find(f'{mod}: ')
            if i < 0:
                continue
            for m in re.finditer(r'<tree>/(\.lake/build/(?:lib/lean|ir)/\S+?)(?=[\s,;:)(]|$)', line[i:]):
                me = module_ext(m.group(1))
                if not me or me[0] != mod or (facets and me[1] not in facets):
                    continue
                if f'run `lake build +{mod}:{me[1]}`' in line[i + m.end():]:
                    return mod, me[1], line
    return None


def cmd_reader_message(out, *opts):
    """(a): OUT holds the reader message, of one of the `--module` modules and `--facet` facets if given; with
    `--cause TEXT`, the message's line also gives TEXT as why the file was not fetched."""
    modules, facets, causes, args = [], [], [], list(opts)
    while args:
        o = args.pop(0)
        {'--module': modules, '--facet': facets, '--cause': causes}[o].append(args.pop(0))
    found = find_reader_message(Path(out).read_text(errors='replace'), modules or ['T.A', 'T.B', 'T.C'], facets)
    if not found:
        print(f'(a) no reader message (module {"|".join(modules) or "any"}, facet {"|".join(facets) or "any"})')
        sys.exit(1)
    print(f'reader message: {found[0]} {found[1]}: {found[2].strip()}')
    missing = [c for c in causes if c not in found[2]]
    for c in missing:
        print(f'(a) the reader message does not give the cause "{c}"')
    sys.exit(1 if missing else 0)


def cmd_reader_facet(out, *modules):
    """`+M:F`, the target that the first reader message in OUT names, of one of MODULES (default: any of the chain), or
    nothing."""
    found = find_reader_message(Path(out).read_text(errors='replace'), list(modules) or ['T.A', 'T.B', 'T.C'], [])
    print(f'+{found[0]}:{found[1]}' if found else '')


def cmd_integrity_message(out, module, *causes):
    """(a): OUT holds the integrity message of a file of MODULE; with CAUSES, a reader message of MODULE follows it and
    gives one of them."""
    lines = norm_text(Path(out).read_text(errors='replace')).splitlines()
    stem = '<tree>/.lake/build/lib/lean/' + module.replace('.', '/') + '.'
    i = next((n for n, line in enumerate(lines)
              if stem in line and "the build service's bytes do not match" in line and module in line), None)
    if i is None:
        print(f'(a) no integrity message for {module}')
        sys.exit(1)
    print(f'integrity message: {lines[i].strip()}')
    if not causes:
        return
    found = find_reader_message('\n'.join(lines[i + 1:]), [module], [])
    if not found:
        print(f'(a) no reader message of {module} after the integrity message')
        sys.exit(1)
    print(f'reader message: {found[2].strip()}')
    if not any(c in found[2] for c in causes):
        print(f'(a) the reader message after the integrity message gives none of the causes: {" | ".join(causes)}')
        sys.exit(1)


VERDICT = re.compile(r'^(?:[✔✖ℹ⚠] )?(?:\[\d+/\d+\] )?([A-Z][a-z]+) (T\.[A-Za-z0-9_.]+)(?=\s|$|:)')


WAIT_NOTICE = re.compile(r'waiting for the build service at \S+ since \S+')


def build_facts(out, requests, status):
    text = norm_text(Path(out).read_text(errors='replace'))
    lines = []
    messages, summary = [], []
    raws = text.splitlines()
    for i, raw in enumerate(raws):
        line = re.sub(r' \(\d+(?:\.\d+)?m?s\)$', '', raw)
        line = re.sub(r'\b\d+(?:\.\d+)?m?s\b', '<t>', line)
        m = VERDICT.match(line)
        if m:
            lines.append(f'{m.group(1)} {m.group(2)}')
        # The fallback `wait`'s notice, which a job prints when it waits for the service, is no module's message: a
        # build that waits prints it where a build that asks nothing then does not
        if line == 'info: stdout/stderr:' and i + 1 < len(raws) and WAIT_NOTICE.fullmatch(raws[i + 1]):
            continue
        if re.match(r'^(info|warning|error): ', line):
            messages.append(line)
        if re.match(r'^lake: (remote|usage cutoff):', line):
            summary.append(line)
    # Module actions only: a lazy build also asks for `<module>:hashes` where an eager build reads its own files
    runs = []
    for r in rows(requests):
        p = r.get('params') or {}
        if r.get('method') == 'run' and p.get('mnemonic') == 'LeanModule':
            runs.append(f'{p.get("target")}{"!" if p.get("skipCacheLookup") else ""}')
    return {'exit': int(Path(status).read_text().strip()), 'lines': sorted(lines), 'runs': sorted(runs),
            'messages': sorted(messages), 'summary': summary}


def cmd_facts(out, requests, status, dest):
    Path(dest).write_text(json.dumps(build_facts(out, requests, status), sort_keys=True, indent=1))


def cmd_final(tree, dest, *modules):
    facts = {}
    for mod in modules:
        p = Path(tree) / '.lake/build/lib/lean' / (mod.replace('.', '/') + '.trace')
        try:
            t = json.loads(norm_text(p.read_text()))
        except (OSError, ValueError):
            facts[mod] = None
            continue
        facts[mod] = {k: t.get(k) for k in ('depHash', 'outputs', 'remote')}
    Path(dest).write_text(json.dumps(facts, sort_keys=True, indent=1))


def cmd_compare(what, ref, got, *fields):
    a, b = json.loads(Path(ref).read_text()), json.loads(Path(got).read_text())
    bad = []
    for k in fields or sorted(a.keys() | b.keys()):
        if a.get(k) != b.get(k):
            bad.append(f'{what} {k}: off {json.dumps(a.get(k))} | on {json.dumps(b.get(k))}')
    for line in bad:
        print(f'(d) {line}')
    sys.exit(1 if bad else 0)


def cmd_fault(kind, requests, *args):
    """(e): the fake's log shows the fault."""
    rs = rows(requests)
    answers = [r for r in rs if r.get('answer') == 'materialize']
    hellos = [r for r in rs if r.get('answer') == 'hello']
    ok = False
    if kind == 'down':
        ok = any(h.get('reachable') is False for h in hellos)
    elif kind == 'back':
        i = next((n for n, r in enumerate(rs) if r.get('answer') == 'hello' and r.get('reachable') is False), None)
        ok = i is not None and any((r.get('answer') == 'hello' and r.get('reachable')) or
                                   (r.get('answer') == 'materialize' and 'result' in r) for r in rs[i + 1:])
    elif kind == 'timeout':
        ok = any((a.get('error') or {}).get('code') == 'TIMEOUT' for a in answers)
    elif kind == 'lost':
        want = {d.split('/')[0] for d in args}
        ok = any(want & {d.split('/')[0] for d in (a.get('error') or {}).get('missing', [])} for a in answers)
    elif kind == 'mismatch':
        # A hello that the service answered with ARGS[0]'s toolchain, another Lean than the client's, so unverified
        ok = any(h.get('reachable') and h.get('toolchainVerified') is False and h.get('toolchainGithash') == args[0]
                 for h in hellos)
    elif kind == 'fetched':
        ok = any('result' in a and a['result'].get('written', 0) > 0 for a in answers)
    elif kind == 'no-fetch':
        ok = not any(r.get('method') == 'materialize' for r in rs)
    elif kind == 'no-usage-fetch':
        ok = not any(f['path'].endswith(('.usage', '.resolved'))
                     for r in rs if r.get('method') == 'materialize' for f in r['params']['files'])
    elif kind == 'refused':
        # A hello that the service answered with the client's own Lean but did not verify
        clients = {r['params'].get('leanGithash') for r in rs if r.get('method') == 'hello'}
        ok = any(h.get('reachable') and h.get('toolchainVerified') is False and h.get('toolchainGithash') in clients
                 for h in hellos)
    elif kind == 'hello-only':
        # A guard of the client, which refuses every request after a refused or mismatched hello before it writes it
        methods = [r['method'] for r in rs if 'method' in r]
        ok = bool(methods) and set(methods) == {'hello'}
        if not ok:
            print('requests:', ' '.join(methods) or 'none')
    else:
        print(f'unknown fault check {kind}')
        sys.exit(2)
    if not ok:
        print(f'(e) the fake\'s log does not show: {kind} {" ".join(args)}')
        for h in hellos:
            print(f'hello answer: reachable {h.get("reachable")}, toolchainVerified {h.get("toolchainVerified")}, '
                  f'toolchainGithash {h.get("toolchainGithash")}')
        sys.exit(1)
    print(f'fault shown: {kind}')


def baseline_error(line):
    """An error line of a `--no-build` row with its digests, and the module of the chain it names, left out: which held
    file a fetch of several fails on first depends on the order in which they are fetched."""
    return re.sub(r'\bT\.[ABC]\b', 'T.?', re.sub(r'[0-9a-f]{64}/\d+', '<digest>', line.strip()))


def baseline_writes(ch, full=False, names=None):
    """The writes of a row but, unless FULL, fetched outputs and their `.hash` files, whose set depends on the fetch order
    when a fetch of several fails; each made `host_free` with NAMES."""
    return sorted(host_free(f'{c["kind"]} {p}', names) for p, c in ch.items()
                  if not c.get('stamp') and (full or not module_ext(p[:-5] if p.endswith('.hash') else p)))


def host_free(write, names=None):
    """A write `<kind> <path>` with the parts of its path that the toolchain and the host choose replaced: the content
    hash in the name of a Lake cache artifact (`cache/artifacts/<hash>.<ext>`; another toolchain builds other bytes) by
    the module output whose bytes it names in NAMES (`artifact_names`, e.g. `T.A.olean`), else by `<hash>`; the input
    hash in the name of a Lake cache mapping (`cache/outputs/<scope>/<hash>.json`; another toolchain hashes other inputs:
    the route Lake r24 of run lbp-l22-laketests-full-20261220t193357z-b4cd40 in the four cells
    setup-file-nobuild:F16:c1:rel.{lost,present}.lac-{u,f}.pac-t) by `<hash>`; and the target triple in the name of the
    package archive (`.lake/<package>-<triple>.tar.gz`). The kind, the path class, a mapping's scope and every other part
    of the path stay."""
    kind, _, path = write.partition(' ')
    m = re.fullmatch(r'cache/artifacts/([0-9a-f]{16})(\..*)?', path)
    if m:
        ext = m.group(2) or ''
        path = 'cache/artifacts/' + ((names or {}).get(m.group(1) + ext) or '<hash>' + ext)
    path = re.sub(r'^(cache/outputs/[^/]+/)[0-9a-f]{16}(?=\.json$)', r'\1<hash>', path)
    path = re.sub(r'^(\.lake/[^/-]+)-[^/]+\.tar\.gz$', r'\1-<triple>.tar.gz', path)
    return f'{kind} {path}'


def baseline_diff(want, got, want_names=None, got_names=None):
    """The keys whose values differ between a record at c180a1e4 and a run: exit, error lines, the writes (each made
    `host_free` with the names of its side's content hashes, their number kept) and the requests."""
    bad = []
    for k in ('exit', 'errors', 'writes', 'requests'):
        a, b = want.get(k), got.get(k)
        if k == 'writes':
            a = sorted(host_free(w, want_names) for w in a or [])
            b = sorted(host_free(w, got_names) for w in b or [])
        if a != b:
            bad.append(k)
    return bad


def request_list(requests):
    """The fake's requests, sorted: `hello`, `materialize` with the paths it asks for, `run <mnemonic> <target>`."""
    out = []
    for r in rows(requests):
        m = r.get('method')
        if not m:
            continue
        p = r.get('params') or {}
        if m == 'run':
            out.append(f'run {p.get("mnemonic")} {p.get("target")}{"!" if p.get("skipCacheLookup") else ""}')
        elif m == 'materialize':
            out.append(' '.join(['materialize'] + sorted(norm_text(f.get('path', '')) for f in p.get('files') or [])))
        else:
            out.append(m)
    return sorted(out)


def cmd_baseline(cell, baseline_file, status, out, requests, on_before, on_after, *opts):
    """A row against its record at c180a1e4: exit, error lines and the paths it writes; with `--full` (one module's file
    facet, which fetches in one order) also the fetched outputs among the writes, and the requests. `--names TREE`
    (repeated): the trees whose traces name the run's content hashes (`artifact_names`); the record's are named by
    `baseline-names.json` beside BASELINE_FILE. Prints the record line to add when the file has none for CELL."""
    full = '--full' in opts
    names = artifact_names([opts[i + 1] for i, o in enumerate(opts) if o == '--names'])
    text = norm_text(Path(out).read_text(errors='replace'))
    errors = sorted({baseline_error(l) for l in text.splitlines() if l.startswith('error:')})
    ch = changes(json.loads(Path(on_before).read_text()), json.loads(Path(on_after).read_text()))
    got = {'cell': cell, 'exit': int(Path(status).read_text().strip()), 'errors': errors,
           'writes': baseline_writes(ch, full, names)}
    if full:
        got['requests'] = request_list(requests)
    print('BASELINE ' + json.dumps(got, sort_keys=True))
    print('artifact names: ' + json.dumps(names, sort_keys=True))
    recorded = {r['cell']: r for r in rows(baseline_file)}
    want = recorded.get(cell)
    if want is None:
        print(f'(a) no record at c180a1e4 of {cell} in {Path(baseline_file).name}')
        sys.exit(1)
    want_names = json.loads(Path(baseline_file).with_name('baseline-names.json').read_text())['names']
    bad = baseline_diff(want, got, want_names)
    for k in bad:
        a = sorted(host_free(w, want_names) for w in want.get(k) or []) if k == 'writes' else want.get(k)
        print(f'({"b" if k == "writes" else "c" if k == "requests" else "a"}) {k}: c180a1e4 {json.dumps(a)} '
              f'| now {json.dumps(got.get(k))}')
    sys.exit(1 if bad else 0)


def cmd_baseline_selftest():
    """The control of `baseline_diff`: a run whose writes differ from the record only by `host_free`'s names matches it,
    where the record and the run name each content hash by the same module output, or neither names it; one write
    more, one write fewer, a write of another path class or of another kind, another exit or another error line does
    not; nor does the entry of another module's output, an entry that the run's traces do not name where the record names
    it, one mapping write more or fewer, or one of another scope or kind."""
    want = {'exit': 1, 'errors': ['error: build failed'], 'writes': [
        'added .lake/cutoff-x86_64-pc-linux-gnu.tar.gz', 'added cache/artifacts/0123456789abcdef.olean',
        'added cache/artifacts/fedcba9876543210.ilean', 'added cache/outputs/cutoff/0123456789abcdef.json']}
    want_names = {'0123456789abcdef.olean': 'T.A.olean', 'fedcba9876543210.ilean': 'T.B.ilean'}
    host = dict(want, writes=['added .lake/cutoff-x86_64-unknown-linux-gnu.tar.gz',
                              'added cache/artifacts/1111111111111111.olean', 'added cache/artifacts/2222222222222222.ilean',
                              'added cache/outputs/cutoff/4444444444444444.json'])
    names = {'1111111111111111.olean': 'T.A.olean', '2222222222222222.ilean': 'T.B.ilean'}
    plain = host['writes'][:3]
    cases = [
        ('another toolchain and host', host, names, True),
        ('an entry that neither names', host, {'1111111111111111.olean': 'T.A.olean'}, True,
         {'0123456789abcdef.olean': 'T.A.olean'}),
        ('the entry of another module', host, dict(names, **{'1111111111111111.olean': 'T.B.olean'}), False),
        ('an entry that the run does not name', host, {'2222222222222222.ilean': 'T.B.ilean'}, False),
        ('one write more', dict(host, writes=host['writes'] + ['added cache/artifacts/3333333333333333.olean']), names,
         False),
        ('one write fewer', dict(host, writes=host['writes'][1:]), names, False),
        ('a write of another path class',
         dict(host, writes=host['writes'][:2] + host['writes'][3:] + ['added cache/quarantine/2222222222222222.ilean.0']),
         names, False),
        ('a write of another kind',
         dict(host, writes=host['writes'][:2] + host['writes'][3:] + ['changed cache/artifacts/2222222222222222.ilean']),
         names, False),
        ('another exit', dict(host, exit=0), names, False),
        ('another error line', dict(host, errors=['error: T.?: build failed']), names, False),
        ('one mapping write more',
         dict(host, writes=host['writes'] + ['added cache/outputs/cutoff/5555555555555555.json']), names, False),
        ('one mapping write fewer', dict(host, writes=plain), names, False),
        ('a mapping write of another scope',
         dict(host, writes=plain + ['added cache/outputs/other/4444444444444444.json']), names, False),
        ('a mapping write of another kind',
         dict(host, writes=plain + ['changed cache/outputs/cutoff/4444444444444444.json']), names, False),
    ]
    bad = []
    for name, got, got_names, same, *record in cases:
        diff = baseline_diff(want, got, record[0] if record else want_names, got_names)
        ok = (not diff) == same
        print(f'baseline control: {name}: {"matches" if not diff else "differs in " + ",".join(diff)}'
              f'{"" if ok else " (wrong)"}')
        if not ok:
            bad.append(name)
    sys.exit(1 if bad else 0)


DESCR_KEYS = {'olean': ('o', 0), 'olean.server': ('o', 1), 'olean.private': ('o', 2), 'ilean': ('i', None),
              'ir.sig': ('rs', None), 'ir': ('r', None), 'c': ('c', None), 'bc': ('b', None)}


def saved_trace(tree, module):
    p = Path(tree) / '.lake/build/lib/lean' / (module.replace('.', '/') + '.trace')
    try:
        return json.loads(p.read_text())
    except (OSError, ValueError):
        return None


def trace_descrs(trace):
    """Each output's descriptor in a saved trace (`<hash>.<ext>`, the entry's path under the Lake cache's `artifacts`)."""
    outs = (trace or {}).get('outputs')
    found = {}
    if not isinstance(outs, dict):
        return found
    for ext, (key, i) in DESCR_KEYS.items():
        v = outs.get(key)
        if i is not None:
            v = v[i] if isinstance(v, list) and len(v) > i else None
        if isinstance(v, str):
            found[ext] = v
    return found


def artifact_names(trees):
    """The module output whose bytes each Lake cache artifact `<hash>.<ext>` holds, `<module>.<ext>`, from the output
    descriptors in the saved traces of the chain's modules in TREES; a descriptor of two outputs names none."""
    seen = {}
    for tree in trees:
        for mod in ('T.A', 'T.B', 'T.C'):
            outs = (saved_trace(tree, mod) or {}).get('outputs')
            for v in outs.values() if isinstance(outs, dict) else []:
                for d in v if isinstance(v, list) else [v]:
                    if isinstance(d, str) and re.fullmatch(r'[0-9a-f]{16}\..+', d):
                        seen.setdefault(d, set()).add(f'{mod}.{d.split(".", 1)[1]}')
    return {d: next(iter(n)) for d, n in seen.items() if len(n) == 1}


def file_facts(p):
    return f'sha {sha(p.read_bytes())} links {p.stat().st_nlink}'


def cmd_own_entry(tree, cache, module, ext, dest):
    """Whether the Lake cache CACHE holds the entry of MODULE's output EXT that its saved trace in TREE describes: prints
    `present` or `absent`, describes the entry on stderr, and saves it, with the record's digest, the output's path in
    the build directory and the trace's other descriptors, in DEST."""
    trace = saved_trace(tree, module)
    descrs = trace_descrs(trace)
    descr = descrs.get(ext)
    digest = ((((trace or {}).get('remote') or {}).get('outputs') or {}).get(ext) or {}).get('digest')
    entry = Path(cache) / 'artifacts' / descr if descr else None
    present = bool(entry and entry.is_file())
    sub = 'ir' if ext in ('c', 'bc') else 'lib/lean'
    file = Path(tree) / '.lake/build' / sub / (module.replace('.', '/') + '.' + ext)
    Path(dest).write_text(json.dumps({'file': str(file), 'descr': descr, 'entry': str(entry) if entry else None,
                                      'digest': digest, 'descrs': descrs, 'present': present}, sort_keys=True, indent=1))
    where = f'cache/artifacts/{descr}' if descr else 'none: the trace describes no such output'
    print(f'Lake cache entry of {module}:{ext}: {where}, {"present" if present else "absent"}; '
          f'record digest {digest}', file=sys.stderr)
    print('present' if present else 'absent')


# The keys of a module's output descriptors in a Lake cache mapping (`ModuleOutputDescrs.toJson`), with their outputs
MAPPING_KEYS = {'o': ('olean', 'olean.server', 'olean.private'), 'i': ('ilean',), 'rs': ('ir.sig',), 'r': ('ir',),
                'c': ('c',), 'b': ('bc',), 'l': ('ltar',), 'p': ('usepack',), 'u': ('usage',), 'v': ('resolved',),
                'k': ('usekey',)}


def cmd_dep_hash(tree, module):
    """The input hash (`depHash`) of MODULE's saved trace in TREE: the name of its Lake cache mapping."""
    print((saved_trace(tree, module) or {}).get('depHash') or '')


def readable(p):
    try:
        with open(p, 'rb') as f:
            f.read(1)
        return True
    except OSError:
        return False


def cmd_cache_mapping(cache, input_hash):
    """Whether the Lake cache CACHE holds what a restore of the input hash INPUT_HASH takes: a readable mapping
    (`outputs/<scope>/<hash>.json`) and a readable entry of each output that it names, but an output that the
    mapping's service record holds, whose file a lazy build does not keep. Prints `present` or `absent`, and the files
    on stderr."""
    files = sorted((Path(cache) / 'outputs').glob(f'*/{input_hash}.json')) if input_hash else []
    bad, descrs, held = [], [], set()
    if len(files) != 1:
        bad.append(f'{len(files)} mappings of the input hash {input_hash or "(none)"}')
    else:
        try:
            out = json.loads(files[0].read_text())
            data = out['data'] if 'schemaVersion' in out else out
            held = set(((out.get('remote') or {}).get('outputs') or {}) if 'schemaVersion' in out else ())
            for k, exts in MAPPING_KEYS.items():
                v = data.get(k)
                descrs += [(e, d) for e, d in zip(exts, v if isinstance(v, list) else [v]) if isinstance(d, str)]
        except (OSError, ValueError, KeyError, AttributeError) as e:
            bad.append(f'cache/{files[0].relative_to(cache)}: unreadable mapping: {e}')
        if not bad and not descrs:
            bad.append(f'cache/{files[0].relative_to(cache)} names no output')
    for ext, d in descrs:
        p = Path(cache) / 'artifacts' / d
        state = 'readable' if readable(p) else 'missing' if not p.exists() else 'unreadable'
        if state == 'missing' and ext in held:
            state = 'held by the service record'
        print(f'  cache/artifacts/{d} ({ext}) {state}', file=sys.stderr)
        if state in ('missing', 'unreadable'):
            bad.append(f'cache/artifacts/{d} ({ext}) {state}')
    where = f'cache/{files[0].relative_to(cache)}' if len(files) == 1 else 'none'
    print(f'Lake cache mapping of input hash {input_hash}: {where}, service record of {sorted(held)}; '
          f'{"; ".join(bad) or "every entry readable or held"}', file=sys.stderr)
    print('absent' if bad else 'present')


def cmd_shared_mapping(mappings, input_hash):
    """Whether the mock shared cache holds what a restore of T.A's input hash INPUT_HASH takes: in MAPPINGS (its mappings
    of the package, `MAPPINGS` of ../remoteExec/restore.sh), `<INPUT_HASH>.json` of target T.A and that input hash, and
    each artifact that its `sha256` names, `../a/<sha256>.art`. Prints `present` or `absent`, and the files on stderr."""
    p = Path(mappings) / f'{input_hash}.json'
    bad = []
    try:
        data = json.loads(p.read_text())
        for k, v in (('target', 'T.A'), ('inputHash', input_hash)):
            if data.get(k) != v:
                bad.append(f'{k} {data.get(k)}, not {v}')
        arts = data.get('sha256') or {}
        if not arts:
            bad.append('names no artifact')
        for name, digest in sorted(arts.items()):
            a = p.parent.parent / 'a' / f'{digest}.art'
            print(f'  {name}: a/{a.name} {"readable" if readable(a) else "missing or unreadable"}', file=sys.stderr)
            if not readable(a):
                bad.append(f'{name}: a/{a.name} missing or unreadable')
    except (OSError, ValueError, AttributeError) as e:
        bad.append(f'unreadable: {e}')
    print(f'mock shared cache mapping {p}: {"; ".join(bad) or "T.A, every artifact readable"}', file=sys.stderr)
    print('absent' if bad else 'present')


def cmd_rc_rekey(mapping, input_hash):
    """Puts beside the mock shared cache's mapping MAPPING (`mapping_of`, ../remoteExec/restore.sh) the same mapping for
    the input hash INPUT_HASH, `<INPUT_HASH>.json`, which names the same artifacts."""
    p = Path(mapping)
    data = json.loads(p.read_text())
    data['inputHash'] = input_hash
    dest = p.with_name(f'{input_hash}.json')
    tmp = p.with_name(f'{input_hash}.json.tmp-{os.getpid()}')
    tmp.write_text(json.dumps(data, separators=(',', ':')))
    os.replace(tmp, dest)
    print(f'mock shared cache: {p.name} of target {data.get("target")} also as {dest.name}')


DESCR = re.compile(r'[0-9a-f]{16}\.[A-Za-z0-9.]+')


def descrs_in(value):
    """Every artifact descriptor `<hash>.<ext>` among the strings of a JSON value."""
    if isinstance(value, str):
        return {value} if DESCR.fullmatch(value) else set()
    if isinstance(value, dict):
        value = list(value.values())
    return set().union(*map(descrs_in, value)) if isinstance(value, list) else set()


def json_data(p):
    """The `data` of a Lake cache mapping, a shared cache mapping or a usage-index file at P, or None."""
    try:
        out = json.loads(Path(p).read_text())
    except (OSError, ValueError):
        return None
    return out.get('data', out) if isinstance(out, dict) else None


def cmd_retained_pack(tree, cache, input_hash):
    """Check that the retained T.A usage pack has the bytes of its cache mapping's pack."""
    cache = Path(cache)
    mappings = list((cache / 'outputs').glob(f'*/{input_hash}.json')) if input_hash else []
    if len(mappings) != 1:
        sys.exit(f'expected one T.A mapping, found {len(mappings)}')
    data = json_data(mappings[0])
    name = data.get('p') if data else None
    if not isinstance(name, str) or Path(name).name != name or not name.endswith('.usepack'):
        sys.exit('T.A mapping names no local usage pack')
    actual = Path(tree) / '.lake/build/lib/lean/T/A.usepack'
    if actual.read_bytes() != (cache / 'artifacts' / name).read_bytes():
        sys.exit(f'{actual} differs from the mapped usage pack {name}')
    print(f'T.A usage pack matches cache/artifacts/{name}')


def cmd_drop_module(tree, cache, module, input_hash):
    """Removes MODULE from TREE's build directory (each `<Module/Path>.*` under `lib/lean` and `ir`) and from the Lake
    cache CACHE: its mappings of INPUT_HASH and of its saved trace's input hash, each entry that they or the trace name
    but one that another module's trace names, and each usage-index file that names one of those entries."""
    cache, build = Path(cache), Path(tree) / '.lake/build'
    trace = saved_trace(tree, module) or {}
    descrs, gone = descrs_in(trace.get('outputs')), []
    for h in {input_hash, trace.get('depHash')} - {None, ''}:
        for p in sorted((cache / 'outputs').glob(f'*/{h}.json')):
            descrs |= descrs_in(json_data(p))
            gone.append(p)
    for other in ('T.A', 'T.B', 'T.C'):
        if other != module:
            descrs -= descrs_in((saved_trace(tree, other) or {}).get('outputs'))
    gone += [cache / 'artifacts' / d for d in sorted(descrs)]
    index = cache / 'usage-index'
    for p in sorted(index.rglob('*.json')) if index.is_dir() else []:
        if descrs_in(json_data(p)) & descrs:
            gone += [p, p.with_suffix('.pre')]
    for sub in ('lib/lean', 'ir'):
        gone += sorted((build / sub).glob(module.replace('.', '/') + '.*'))
    for p in gone:
        if p.is_file() or p.is_symlink():
            p.unlink()
            print(f'removed {norm_text(str(p))}')


def cmd_shared_only(tree, cache, mappings, input_hash, module):
    """Whether only the mock shared cache can supply MODULE: TREE's build directory holds no file of it, and the Lake cache
    CACHE no mapping of INPUT_HASH and no entry or usage-index file that names an output of the shared cache's mapping of
    INPUT_HASH in MAPPINGS (`shared-mapping`). Prints `only` or `elsewhere`, and what it finds on stderr."""
    cache = Path(cache)
    found = [str(p.relative_to(tree)) for sub in ('lib/lean', 'ir')
             for p in sorted((Path(tree) / '.lake/build' / sub).glob(module.replace('.', '/') + '.*'))]
    found += [f'cache/{p.relative_to(cache)}' for p in sorted((cache / 'outputs').glob(f'*/{input_hash}.json'))]
    shared = descrs_in(json_data(Path(mappings) / f'{input_hash}.json'))
    found += [f'cache/artifacts/{d}' for d in sorted(shared) if (cache / 'artifacts' / d).exists()]
    index = cache / 'usage-index'
    for p in sorted(index.rglob('*.json')) if index.is_dir() else []:
        if descrs_in(json_data(p)) & shared:
            found.append(f'cache/{p.relative_to(cache)}')
    print(f'{module} of input hash {input_hash} outside the mock shared cache (whose mapping names {len(shared)} '
          f'outputs): {", ".join(found) or "nothing"}', file=sys.stderr)
    print('elsewhere' if found or not shared else 'only')


def cmd_shared_restore(log, module):
    """Whether the LAKE_REMOTE_EXEC_LOG file LOG of a build has a line of MODULE or of one of its facets with the result
    `bucket`, a restore from the shared cache. Prints those lines' results."""
    lines = [r for r in rows(log) if str(r.get('target')).split(':')[0] == module]
    print(f'{norm_text(log)}: ' + ('; '.join(f'{r.get("target")}={r.get("result")}' for r in lines) or 'no line'))
    if not any(r.get('result') == 'bucket' for r in lines):
        print(f'(a) no line of {module} has the result bucket')
        sys.exit(1)


def mock_mappings(mappings):
    """Each mapping (MAPPINGS, the mock shared cache's `in/`) and alias (`kept/` beside it) of the mock: its path and
    target."""
    for d in (Path(mappings), Path(mappings).parent / 'kept'):
        for p in sorted(d.glob('*.json')) if d.is_dir() else []:
            try:
                yield p, json.loads(p.read_text()).get('target')
            except (OSError, ValueError, AttributeError):
                yield p, None


def cmd_mock_only(mappings, module):
    """Removes each mapping and alias of the mock shared cache (`mock_mappings`) whose target is not MODULE or one of its
    facets, and lists those it keeps."""
    keep = re.compile(rf'(?:[^/]+/\+)?{re.escape(module)}(?::\S+)?')
    for p, t in list(mock_mappings(mappings)):
        if keep.fullmatch(str(t)):
            print(f'mock shared cache: keeps {p.parent.name}/{p.name} of {t}')
        else:
            p.unlink()
            print(f'mock shared cache: removes {p.parent.name}/{p.name} of {t}')


def mapping_reads(mappings, module, facets, pairs):
    """Whether each window of the mock shared cache's log (the requests of one command, `mock_window`) reads MODULE's
    mapping: with FACETS `-`, a `GET` answered 200 of the mapping under the input hash given with the window whose
    target in the mock (MAPPINGS) is MODULE; else, for each facet of the comma-separated FACETS, a `GET` answered 200 of
    a mapping whose target is that facet of MODULE (a precompiled output's, under its own key). PAIRS: `INPUT_HASH
    WINDOW` pairs, at least one. Returns that and a line for each window with its mapping requests and their targets."""
    def target(h):
        try:
            return json.loads((Path(mappings) / f'{h}.json').read_text()).get('target')
        except (OSError, ValueError, AttributeError):
            return None
    wanted = [] if facets == '-' else facets.split(',')
    every, out = bool(pairs), []
    for h, window in zip(pairs[::2], pairs[1::2]):
        p = Path(window)
        lines = p.read_text().splitlines() if p.exists() else []
        found, seen, reads = False, set(), []
        for line in lines:
            m = re.match(r'GET \S*/in/([0-9a-f]+)\.json -> (\S+)', line)
            if not m:
                continue
            t = target(m.group(1))
            reads.append(f'{m.group(1)} of {t or "no mapping"}: {m.group(2)}')
            if m.group(2) != '200':
                continue
            if not wanted and h and m.group(1) == h and t == module:
                found = True
            f = re.fullmatch(rf'(?:[^/]+/\+)?{re.escape(module)}:(\S+)', str(t))
            if f and f.group(1) in wanted:
                seen.add(f.group(1))
        read = seen == set(wanted) if wanted else found
        every = every and read
        out.append(f'{norm_text(window)} ({module} input hash {h or "none"}): {len(lines)} requests, mapping reads: '
                   f'{"; ".join(reads) or "none"}{"" if read else " (none that counts)"}')
    return every, out


def cmd_mapping_read(mappings, module, facets, *pairs):
    """(a): each window reads MODULE's mapping from the mock shared cache (`mapping_reads`). Prints each window's
    mapping requests, then the targets of the mock's mappings and aliases."""
    ok, lines = mapping_reads(mappings, module, facets, pairs)
    print('\n'.join(lines))
    held = Counter(f'{p.parent.name}: {t}' for p, t in mock_mappings(mappings))
    print('mock shared cache mappings now: ' + ', '.join(f'{k} x{n}' for k, n in sorted(held.items())))
    if not ok:
        what = 'mapping under its input hash' if facets == '-' else f'mappings of {facets}'
        print(f"(a) not every command of the cell read {module}'s {what} from the mock shared cache")
        sys.exit(1)


def cmd_mapping_read_selftest():
    """The control of `mapping_reads`: a window counts when it reads T.A's mapping under its input hash, or both named
    facets' mappings, answered 200; a read of another input hash (also one whose mapping is T.A's), of another target,
    of a facet where none is named, of one named facet but not the other, or one not answered 200, does not. Every
    window must count: one window of two, named facets split between two windows, or no window, does not."""
    d = Path(tempfile.mkdtemp(dir=W))
    for h, t in (('aaaa', 'T.A'), ('bbbb', 'T.A'), ('cccc', 'T.B'), ('dddd', 'cutoff/+T.A:c.o.export'),
                 ('eeee', 'cutoff/+T.A:dynlib'), ('ffff', 'cutoff/+T.B:dynlib')):
        (d / f'{h}.json').write_text(json.dumps({'target': t}))
    get = lambda h, st=200: f'GET /ok/a0/scope/in/{h}.json -> {st} auth=none gen=-'
    both = 'c.o.export,dynlib'
    cases = [
        ('the cell input hash', '-', [('aaaa', [get('aaaa')])], True),
        ('another input hash of T.A', '-', [('aaaa', [get('bbbb')])], False),
        ('another target', '-', [('cccc', [get('cccc')])], False),
        ('the cell input hash, not answered 200', '-', [('aaaa', [get('aaaa', 404)])], False),
        ('no input hash', '-', [('', [get('aaaa')])], False),
        ('a facet where none is named', '-', [('aaaa', [get('dddd'), get('eeee')])], False),
        ('both named facets', both, [('aaaa', [get('dddd'), get('eeee')])], True),
        ('one named facet', both, [('aaaa', [get('dddd')])], False),
        ("another module's facets", both, [('aaaa', [get('ffff'), get('dddd')])], False),
        ('the module mapping where facets are named', both, [('aaaa', [get('aaaa')])], False),
        ('two windows, each under its input hash', '-', [('aaaa', [get('aaaa')]), ('bbbb', [get('bbbb')])], True),
        ('one window of two', '-', [('aaaa', [get('aaaa')]), ('bbbb', [])], False),
        ('both named facets in each of two windows', both,
         [('aaaa', [get('dddd'), get('eeee')]), ('bbbb', [get('eeee'), get('dddd')])], True),
        ('the named facets split between two windows', both, [('aaaa', [get('dddd')]), ('bbbb', [get('eeee')])], False),
        ('no window', '-', [], False),
    ]
    bad = []
    for i, (name, facets, windows, want) in enumerate(cases):
        pairs = []
        for j, (h, window) in enumerate(windows):
            w = d / f'w{i}-{j}.mock'
            w.write_text('\n'.join(window) + '\n')
            pairs += [h, str(w)]
        got, _ = mapping_reads(str(d), 'T.A', facets, pairs)
        print(f'mapping-read control: {name}: {"counts" if got else "does not count"}{"" if got == want else " (wrong)"}')
        if got != want:
            bad.append(name)
    sys.exit(1 if bad else 0)


def cmd_restored(entry_file):
    """(r): the build directory holds the file of the entry in ENTRY_FILE (`own-entry`): a hard link to the entry or a file
    with its bytes, a `.hash` file beside it with the entry's Lake hash, and the SHA-256 of the record's digest."""
    info = json.loads(Path(entry_file).read_text())
    f = Path(info['file'])
    rel = norm_text(str(f))
    if not info['present']:
        print(f'(r) the Lake cache held no entry for {rel} before the build')
        sys.exit(1)
    entry = Path(info['entry'])
    bad = []
    if not f.is_file():
        bad.append(f'{rel} is missing')
    else:
        data = f.read_bytes()
        linked = entry.is_file() and os.path.samefile(f, entry)
        if linked:
            print(f'{rel} is a hard link to its entry')
        elif entry.is_file() and entry.read_bytes() == data:
            print(f'{rel} has the bytes of its entry')
        else:
            bad.append(f'{rel} is neither a link to its entry nor a copy of it')
        h = Path(f'{f}.hash')
        if not h.is_file():
            bad.append(f'{rel}.hash is missing')
        elif h.read_text().strip() != info['descr'].split('.')[0]:
            bad.append(f'{rel}.hash holds {h.read_text().strip()}, not the entry\'s hash {info["descr"].split(".")[0]}')
        if not info['digest'] or sha(data) != info['digest'].split('/')[0]:
            bad.append(f'{rel} has SHA-256 {sha(data)}, not the record\'s digest {info["digest"]}')
    for line in bad:
        print(f'(r) {line}')
    sys.exit(1 if bad else 0)


def cmd_own_files(label, tree, cache, module, *entry_files):
    """Lists, after the command LABEL, MODULE's files in TREE's build directory, its entries in the Lake cache CACHE (those
    that its saved trace describes now or did in ENTRY_FILES) and the cache's quarantine, with SHA-256 and link count."""
    print(f'{module} files after {label}:')
    stem = module.replace('.', '/') + '.*'
    for sub in ('lib/lean', 'ir'):
        for p in sorted((Path(tree) / '.lake/build' / sub).glob(stem)):
            if p.is_file():
                print(f'  {p.relative_to(tree)} {file_facts(p)}')
    descrs = set(trace_descrs(saved_trace(tree, module)).values())
    for e in entry_files:
        if Path(e).exists():
            descrs |= set(json.loads(Path(e).read_text()).get('descrs', {}).values())
    for d in sorted(descrs):
        p = Path(cache) / 'artifacts' / d
        print(f'  cache/artifacts/{d} {file_facts(p) if p.is_file() else "absent"}')
    quarantine = Path(cache) / 'quarantine'
    for p in sorted(quarantine.rglob('*')) if quarantine.is_dir() else []:
        if p.is_file():
            print(f'  cache/{p.relative_to(cache)} {file_facts(p)}')


def cmd_runs(requests):
    """Each `run` request of the fake's log, as `run <mnemonic> <target>`."""
    for line in request_list(requests):
        if line.startswith('run '):
            print(line)


def cmd_change_byte(entry_file):
    """Replaces the cache entry of ENTRY_FILE (`own-entry`) by a copy with its middle byte changed, at the same size and
    mode; a new file, so that other links to the entry keep its bytes. Prints the SHA-256 of the new bytes."""
    p = Path(json.loads(Path(entry_file).read_text())['entry'])
    data = bytearray(p.read_bytes())
    data[len(data) // 2] ^= 0xFF
    tmp = p.with_name(p.name + '.changing')
    tmp.write_bytes(data)
    os.chmod(tmp, stat.S_IMODE(p.stat().st_mode))
    os.replace(tmp, p)
    print(sha(bytes(data)))


def cmd_no_bytes(tree, digest):
    """(r): no file under TREE's `.lake/build` has the SHA-256 DIGEST."""
    found = [p for p in sorted((Path(tree) / '.lake/build').rglob('*'))
             if p.is_file() and not p.is_symlink() and sha(p.read_bytes()) == digest]
    for p in found:
        print(f'(r) {p.relative_to(tree)} has the changed bytes')
    sys.exit(1 if found else 0)


def cmd_facets(tree, *exclude):
    """`+M:F` for each output F that the saved trace of each module M of TREE records, but those of EXCLUDE."""
    for p in sorted((Path(tree) / '.lake/build/lib/lean').rglob('*.trace')):
        mod = str(p.relative_to(Path(tree) / '.lake/build/lib/lean'))[:-len('.trace')].replace('/', '.')
        for ext in sorted(((json.loads(p.read_text()).get('remote') or {}).get('outputs') or {})):
            if ext not in exclude:
                print(f'+{mod}:{ext}')


COMMANDS = {
    'list': cmd_list, 'records': cmd_records, 'check-b': cmd_check_b, 'check-c': cmd_check_c,
    'reader-message': cmd_reader_message, 'reader-facet': cmd_reader_facet,
    'integrity-message': cmd_integrity_message, 'facts': cmd_facts, 'final': cmd_final, 'compare': cmd_compare,
    'fault': cmd_fault, 'baseline': cmd_baseline, 'facets': cmd_facets,
    'run-keys': cmd_run_keys, 'absent': cmd_absent, 'record-has': cmd_record_has, 'own-entry': cmd_own_entry,
    'restored': cmd_restored, 'own-files': cmd_own_files, 'runs': cmd_runs, 'change-byte': cmd_change_byte,
    'no-bytes': cmd_no_bytes, 'baseline-selftest': cmd_baseline_selftest, 'dep-hash': cmd_dep_hash,
    'cache-mapping': cmd_cache_mapping, 'shared-mapping': cmd_shared_mapping, 'rc-rekey': cmd_rc_rekey,
    'retained-pack': cmd_retained_pack,
    'drop-module': cmd_drop_module, 'shared-only': cmd_shared_only, 'shared-restore': cmd_shared_restore,
    'mapping-read': cmd_mapping_read, 'mock-only': cmd_mock_only, 'mapping-read-selftest': cmd_mapping_read_selftest,
}

if __name__ == '__main__':
    COMMANDS[sys.argv[1]](*sys.argv[2:])
