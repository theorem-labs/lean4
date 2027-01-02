# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""The checks of the reader matrix (`harness.sh`): listings of a tree's `.lake` and of its Lake cache and their changes
(assertion (b)), the fake service's requests (c), the facts of a build that the builds of (d) compare, the reader
message (a) and the faults' traces in the fake's log (e). Paths of the matrix's trees, Lake caches and fake stores are
replaced by `<tree>`, `<cache>` and `<cas>` wherever bytes are compared, so that copies of one start compare equal."""

import base64
from functools import lru_cache
from collections import Counter
import hashlib
import io
import json
import os
from pathlib import Path
import re
import stat
import struct
import subprocess
import sys
import tarfile
import tempfile

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / 'usageFaults'))
from uftool import lake_hash  # noqa: E402

W = os.environ['W']
ROOTS = sorted({W, os.path.realpath(W)}, key=len, reverse=True)
OUTPUT_EXTS = ('olean.server', 'olean.private', 'olean', 'ilean', 'ir.sig', 'ir', 'c', 'bc',
               'reads.json', 'qtrace', 'qcontrib', 'qtimes')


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


def member_data(tar, m):
    """The type and the bytes of the member M of TAR. A hard link counts as the file that it names, with that file's
    bytes: outputs with the same bytes can be links to one Lake cache entry, and a file of the build directory can be a
    fetched copy or a link to its entry (`same_mode`), so whether two members share one file is no difference. Of a
    symbolic link the bytes are its target's name."""
    if m.isfile() or m.islnk():
        return '0', tar.extractfile(m).read()
    return m.type.decode(errors='replace'), m.linkname.encode()


def add_member(tar, name, data):
    """Adds the member NAME to TAR, for a control: a file with the bytes DATA, or a link, DATA its type and target."""
    info = tarfile.TarInfo(name)
    if isinstance(data, tuple):
        info.type, info.linkname = data
        tar.addfile(info)
    else:
        info.size = len(data)
        tar.addfile(info, io.BytesIO(data))


def archive_members(path):
    """Each member of a tar archive: its name, and its type and the SHA-256 of its normalized bytes (tar times differ),
    as `member_data` gives them. Stamp files are left out: their records hold the inode and times of the files of the
    tree that packed them."""
    members = []
    with tarfile.open(path) as tar:
        for m in tar.getmembers():
            if m.name.endswith('.stamps'):
                continue
            kind, data = member_data(tar, m)
            members.append(f'{m.name} {kind} {sha(norm_bytes(data))}')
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
            entry = {'sha': sha(norm_bytes(data)), 'raw': sha(data), 'mode': mode, **output_facts(rel, data)}
            if prefix == '.lake/' and rel.endswith(('.trace', '.trace.nobuild')):
                try:
                    entry['trace'] = json.loads(norm_bytes(data))  # for the reports of what changed or differs
                except ValueError:
                    pass
            if prefix == '.lake/' and rel.endswith('.tar.gz'):
                try:
                    entry['members'] = archive_members(p)
                    entry['sha'] = sha('\n'.join(entry['members']).encode())
                except (tarfile.TarError, OSError, KeyError) as e:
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


COMMIT_RECORD = re.compile(r'(\.lake|cache)/builds/[0-9a-f]{32}')


def bookkeeping(path, end):
    """Why PATH is no output and no record of one, or None: a lock file of the Lake cache, or the stat record of a cache
    entry (`Lake.saveArtifactStat`), which must stand beside its entry in the listing END."""
    if path.startswith('cache/locks/'):
        return 'lock file'
    m = re.fullmatch(r'cache/artifact-stats/(.+)\.stat', path)
    if m and f'cache/artifacts/{m.group(1)}' in end:
        return 'stat of a cache entry'
    return None


def same_mode(x, y, path):
    """In the Lake cache the whole mode counts: a writable entry could be changed. A file of the build directory can be
    a fetched copy (0644) or a link to its entry (0444), so there only the executable bits count."""
    if path.startswith('cache/') or x['mode'] is None or y['mode'] is None:
        return x['mode'] == y['mode']
    return int(x['mode'], 8) & 0o111 == int(y['mode'], 8) & 0o111


def same_change(x, y, path):
    if x['kind'] != y['kind']:
        return False
    if x['kind'] == 'removed' or x.get('stamp'):
        return True
    return x['sha'] == y['sha'] and same_mode(x, y, path)


def same_end(path, x, y, on_after, off_after):
    """Whether PATH, which one run adds or changes (X, Y: the setting-on and setting-off change, or None) and neither
    removes, ends with the same bytes and mode in both runs: plain shake's `checkNoBuild` restores into a lazy start what
    an eager start already holds, so one run adds a file that the other changes or keeps."""
    if (x and x['kind'] == 'removed') or (y and y['kind'] == 'removed'):
        return False
    a, b = on_after.get(path), off_after.get(path)
    return a is not None and b is not None and a['sha'] == b['sha'] and same_mode(a, b, path)


def trace_facts(data, side, module):
    """The trace DATA of MODULE in the tree of SIDE, with the reads and times of its compile as `final_trace` gives
    them: two compiles of one source never leave the same ones."""
    return without_ids(final_trace(json.loads(norm_bytes(data)), side, module))


def without_ids(trace):
    """TRACE without the random names that a build and a usage store give themselves (`commit.build`,
    `usageKeep.store`): each side has a start of its own. A trace that lacks one still differs from one that has it."""
    for field, name in (('commit', 'build'), ('usageKeep', 'store')):
        if name in (trace.get(field) or {}):
            assert re.fullmatch(r'[0-9a-f]{32}', trace[field][name]), trace[field]
            trace[field] = dict(trace[field], **{name: '<id>'})
    return trace


def print_trace_diff(name, on, off, sides=('on', 'off')):
    """Prints each field in which two traces differ, a list from its first different item on."""
    for k in sorted(on.keys() | off.keys()):
        a, b = on.get(k), off.get(k)
        if a == b:
            continue
        if isinstance(a, list) and isinstance(b, list):
            i = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
            k, a, b = f'{k}[{i}] of {len(a)} and {len(b)}', a[i:i + 1], b[i:i + 1]
        print(f'(b) {name}: {k}: {sides[0]} {json.dumps(a)[:400]}; {sides[1]} {json.dumps(b)[:400]}')


def older_record_masked(trace):
    """The `--no-build` trace TRACE of a module whose read record an older Lake wrote (`--older-reference`), with the
    one input that hashes that record (`reads: unknown`) and the dependency hash over the inputs set aside: the older
    Lake made each side's start apart, so each side has a record of its own. Every other input still counts. TRACE as it
    is where it has no such input or more than one."""
    inputs = trace.get('inputs')
    if not isinstance(inputs, list):
        return trace
    unknown = [i for i, x in enumerate(inputs) if isinstance(x, list) and x[:1] == ['reads: unknown']]
    if len(unknown) != 1:
        return trace
    inputs = list(inputs)
    inputs[unknown[0]] = ['reads: unknown', '<the older record>']
    return dict(trace, inputs=inputs, depHash='<over the inputs>')


def same_trace(path, on_side, off_side, older=False):
    """Whether both sides end with the same trace at PATH, a module's (`<module>.trace` or `<module>.trace.nobuild`) or
    the one that `--no-build` left of a native output, but for what two compiles of one source never share. Prints the
    fields that differ. OLDER: an older Lake built both starts (`--older-reference`), so a `--no-build` trace is
    compared by `older_record_masked`."""
    m = re.fullmatch(r'\.lake/build/lib/lean/(.+)\.trace(?:\.nobuild)?', path)
    if not m and not path.endswith('.trace.nobuild'):
        return False
    try:
        data = [(side, (side / 'tree' / path).read_bytes()) for side in (on_side, off_side)]
        a, b = (trace_facts(x, side, m.group(1).replace('/', '.')) if m else without_ids(json.loads(norm_bytes(x)))
                for side, x in data)
    except FileNotFoundError:
        return False
    if older and path.endswith('.trace.nobuild'):
        a, b = older_record_masked(a), older_record_masked(b)
        print(f'{path}: the input that hashes the older Lake\'s read record, and the dependency hash, set aside')
    fields = [k for k in sorted(a.keys() | b.keys()) if a.get(k) != b.get(k)]
    for k in fields:
        print(f'(b) {path}: {k}: on {json.dumps(a.get(k))[:300]}; off {json.dumps(b.get(k))[:300]}')
    return not fields


def pack_members(path, side):
    """The members of the package archive PATH by name, each with its type and its bytes' SHA-256 (`member_data`), a
    module's trace as `trace_facts` and its times as `timing_shape` read them; and the `.hash` files apart. Stamp files
    are left out, as in `archive_members`."""
    members, hashes = {}, {}
    with tarfile.open(path) as tar:
        for m in tar.getmembers():
            name = m.name.removeprefix('./')
            if name.endswith('.stamps'):
                continue
            kind, data = member_data(tar, m)
            if name.endswith('.hash'):
                hashes[name] = (kind, data)
                continue
            trace = re.fullmatch(r'lib/lean/(.+)\.trace', name)
            if trace and kind == '0':
                fact = trace_facts(data, side, trace.group(1).replace('/', '.'))
            elif name.endswith('.qtimes') and kind == '0':
                fact = timing_shape(data)
            elif name.endswith('.reads.json') and kind == '0':
                # as text, not as a hash, so that a difference is printed
                fact = norm_bytes(data).decode(errors='replace')
            else:
                fact = sha(norm_bytes(data))
            members[name] = (kind, fact)
    return members, hashes


def same_archive(path, on_side, off_side, on_start):
    """Whether the archive PATH holds the same members on both sides. A reader writes no `.hash` file for a file that it
    fetched, so its archive may lack that one alone."""
    (on, on_hashes), (off, off_hashes) = (pack_members(side / 'tree' / path, side) for side in (on_side, off_side))
    bad = [n for n in sorted(on.keys() | off.keys()) if on.get(n) != off.get(n)]
    lacks = [n for n in sorted(off_hashes.keys() - on_hashes.keys())
             if f'.lake/build/{n[:-len(".hash")]}' not in on_start and n[:-len('.hash')] in on]
    bad += [n for n in sorted(on_hashes.keys() | off_hashes.keys())
            if n not in lacks and on_hashes.get(n) != off_hashes.get(n)]
    if not on:
        bad.append('UNKNOWN: the archive has no member')
    for n in bad:
        print(f'(b) {path}: member {n} differs')
        if n.endswith('.trace') and n in on and n in off:
            print_trace_diff(n, on[n][1], off[n][1])
        if n.endswith('.reads.json'):
            for side, found in (('on', on), ('off', off)):
                print(f'(b)   {side}: {found.get(n, ("", "no such member"))[1][:1500]}')
    print(f'{path}: {len(on)} members, {len(on_hashes)} hash files with the setting on, {len(off_hashes)} off')
    return not bad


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


def option_value(options, key):
    values = [value for option in options if (value := option.removeprefix(key + '=')) != option]
    assert len(values) <= 1, (key, values)
    return values[0] if values else None


def verified_f15_stat(side, before, after, writes, records, fetched):
    """Accept only the verified B.olean cache receipt after the reader re-adds that artifact."""
    trace = json.loads((side / 'tree/.lake/build/lib/lean/T/B.trace').read_bytes())
    artifact, = trace['outputs']['o']
    assert re.fullmatch(r'[0-9a-f]{16}\.olean', artifact), artifact
    stat_path = f'cache/artifact-stats/{artifact}.stat'
    if stat_path not in writes:
        return None
    artifact_path = f'cache/artifacts/{artifact}'
    checkout = '.lake/build/lib/lean/T/B.olean'
    assert checkout in fetched and writes[stat_path]['kind'] == 'changed', stat_path
    assert artifact_path not in before and artifact_path in fetched and writes[artifact_path]['kind'] == 'added', artifact_path
    assert before[stat_path]['mode'] == after[stat_path]['mode'], stat_path
    entry = side / artifact_path
    metadata = entry.lstat()
    assert stat.S_ISREG(metadata.st_mode), entry
    data = entry.read_bytes()
    expected = records['T.B']['outputs']['olean']
    assert f'{sha(data)}/{len(data)}' == expected and sha(data) == after[artifact_path]['raw'], entry
    assert (side / 'B-recovery-olean').read_bytes() == data, 'B.olean no longer matches the saved verified cache artifact'
    materialized = side / 'tree' / checkout
    assert stat.S_ISREG(materialized.stat().st_mode) and materialized.read_bytes() == data, checkout
    assert bool(materialized.stat().st_mode & 0o111) == trace['remote']['outputs']['olean']['executable'], checkout
    seconds, nanoseconds = divmod(metadata.st_mtime_ns, 1_000_000_000)
    encoded = f'{metadata.st_dev} {metadata.st_ino} file {metadata.st_size} {seconds} {nanoseconds}'.encode()
    assert (side / stat_path).read_bytes() == encoded and sha(encoded) == after[stat_path]['raw'], stat_path
    return stat_path


def cmd_check_b(on_before, on_after, on_log, off_before, off_after, off_log, records, *opts):
    """(b): the setting-on run's changes are the setting-off run's (`-` for none: the change of no command), plus only
    fetched files with the record's digest, their `.hash` files, cache artifacts with a record's digest and stamp-store
    entries of the modules fetched; and its log lines beyond the setting-off run's have no `local` and no `executed`
    result (a line of the setting off alone, such as an eager replay's `stamp`, is no write of the command). A path that
    one run adds and the other changes or keeps counts as the same change when both runs end with the same bytes and mode
    there (`same_end`). With `--fails` (a command expected to fail where the setting off may succeed) a change of the
    setting off alone is no difference. With `--archive` (`lake pack` or `lake upload` with no setting-off run) the
    archive that the command writes in `.lake` is allowed too. `bookkeeping` counts on neither side. With
    `--check-build` (plain shake, whose check of the default targets is a build) the setting-on run may add as many
    build records, whose names are random, as the setting-off run. Module traces are compared by `same_trace` (with
    `--older-reference`, an F16 `rel` cell whose starts an older Lake built, as `older_record_masked` says), archives by
    `same_archive`."""
    fails = '--fails' in opts
    archive = '--archive' in opts
    older = '--older-reference' in opts
    load = lambda p: {} if p == '-' else json.loads(Path(p).read_text())
    on_end, off_end = load(on_after), load(off_after)
    on_start = load(on_before)
    on = changes(on_start, on_end)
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
    if side := option_value(opts, '--f15-cache-stat'):
        stat_path = verified_f15_stat(Path(side), on_start, on_end, on, recs, allowed)
        if stat_path is not None:
            allowed[stat_path] = "verified B.olean cache stat refresh"
    for path, c in on.items():
        if path not in allowed and c['kind'] != 'removed' and (why := bookkeeping(path, on_end)):
            allowed[path] = why
    off = {p: c for p, c in off.items() if c['kind'] == 'removed' or not bookkeeping(p, off_end)}
    if '--check-build' in opts:
        for base in ('.lake', 'cache'):
            ours, theirs = ([p for p, c in side.items() if c['kind'] == 'added' and p.startswith(base + '/')
                             and COMMIT_RECORD.fullmatch(p)] for side in (on, off))
            if len(ours) <= len(theirs):
                allowed.update(dict.fromkeys(ours, "record of the check's build"))
                off = {p: c for p, c in off.items() if p not in theirs}
    on_side, off_side = Path(on_after).parent, Path(off_after).parent
    archive_case = option_value(opts, '--f15u-archive')
    archive_group = option_value(opts, '--f15u-group')
    assert bool(archive_case) == bool(archive_group)
    rest = {p: c for p, c in on.items() if p not in allowed}
    for path in sorted(rest.keys() | off.keys()):
        x, y = rest.get(path), off.get(path)
        if archive_case and re.fullmatch(r'\.lake/cutoff-[^/]+\.tar\.gz', path):
            if evidence := os.environ.get('PORTR27_F15U_EVIDENCE'):
                if x and y:
                    retain_f15u_archive(Path(archive_case), path, Path(evidence))
            if (x and y and x['kind'] == y['kind'] == 'added' and x['mode'] == y['mode']
                    and compare_f15u_archive(Path(archive_case), path, Path(archive_group))):
                continue
            bad.append(f'{path}: expected equivalent archives added by both F15u pack commands')
            continue
        if x and y and same_change(x, y, path):
            continue
        if off_before != '-' and same_end(path, x, y, on_end, off_end):
            continue
        if x and y and 'removed' not in (x['kind'], y['kind']):
            if 'members' in x and 'members' in y:
                if x['kind'] == y['kind'] and same_archive(path, on_side, off_side, on_start):
                    continue
            elif same_mode(x, y, path) and same_trace(path, on_side, off_side, older):
                continue
        if x and not y:
            bad.append(f'on only: {describe(path, x)}')
        elif y and not x:
            if not fails:
                bad.append(f'off only: {describe(path, y)}')
        else:
            bad.append(f'differs: on {describe(path, x)}; off {describe(path, y)}')
            if 'trace' in x and 'trace' in y:
                print_trace_diff(path, x['trace'], y['trace'])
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


def writes_selftest():
    """The control of `cmd_check_b`: two sides, each with a start and an end; one difference at a time either counts or
    does not."""
    lib = '.lake/build/lib/lean/T'
    archive = '.lake/test-x86_64.tar.gz'
    entry = 'cache/artifacts/0123456789abcdef.olean'
    stat_record = 'cache/artifact-stats/0123456789abcdef.olean.stat'

    def put(side, rel, data, mode=0o644):
        p = side / rel if rel.startswith('cache/') else side / 'tree' / rel
        p.parent.mkdir(parents=True, exist_ok=True)
        p.unlink(missing_ok=True)
        p.write_bytes(data)
        p.chmod(mode)

    def trace(side, when, dep='dep'):
        reads = {'cwd': '/w', 'reads': [['/w/lib/t/T/A.ir', 'create', 'c', f'file:3:{when}.1:{when}.1', '8', str(when),
                                         '1', '']]}
        data = json.dumps(reads).encode()
        (side / 'cas').mkdir(exist_ok=True)
        (side / 'cas' / sha(data)).write_bytes(data)
        return json.dumps({'depHash': dep, 'outputs': {}, 'remote': {'outputs': {
            'reads': {'digest': f'{sha(data)}/{len(data)}', 'executable': False}}}}).encode()

    def pack(side, members):
        path = side / 'tree' / archive
        path.parent.mkdir(parents=True, exist_ok=True)
        with tarfile.open(path, 'w:gz') as tar:
            for name, data in members.items():
                add_member(tar, name, data)

    def verdict(start, end, *opts):
        """The exit code of (b) where both sides begin with `start` and `end(side, on, when)` changes each."""
        with tempfile.TemporaryDirectory(dir=W) as temp:
            args = []
            for name, when in (('on', 12), ('off', 23)):
                side = Path(temp) / name
                (side / 'tree').mkdir(parents=True)
                start(side, name == 'on')
                for step in ('before', 'after'):
                    if step == 'after':
                        end(side, name == 'on', when)
                    (side / f'{step}.json').write_text(json.dumps(listing(side / 'tree', side / 'cache')))
                args += [str(side / 'before.json'), str(side / 'after.json'), str(side / 'none.jsonl')]
            (Path(temp) / 'records.json').write_text('{}')
            out, sys.stdout = sys.stdout, io.StringIO()
            try:
                cmd_check_b(*args, str(Path(temp) / 'records.json'), *opts)
            except SystemExit as e:
                return e.code
            finally:
                sys.stdout = out

    def nothing(side, on):
        pass

    def with_entry(side, on):
        put(side, entry, b'entry', 0o444)

    def on_only(rel, data=b'x', mode=0o644):
        return lambda side, on, when: put(side, rel, data, mode) if on else None

    def modes(rel, on_mode, off_mode):
        return lambda side, on, when: put(side, rel, b'x', on_mode if on else off_mode)

    def builds(n_on, n_off):
        def end(side, on, when):
            for i in range(n_on if on else n_off):
                put(side, f'.lake/builds/{when * 100 + i:032x}', b'record')
        return end

    def traces(on_dep='dep'):
        return lambda side, on, when: put(side, f'{lib}/A.trace', trace(side, when, on_dep if on else 'dep'))

    def archives(on_members, off_members):
        return lambda side, on, when: pack(side, {'lib/lean/T/A.trace': trace(side, when),
                                                  **(on_members if on else off_members)})

    def linked(ext, data, kind=tarfile.LNKTYPE, target=None):
        """Two archives of T.B's and T.C's `.EXT`: with the setting on T.B's has the bytes DATA of its own, off it is a
        link to T.C's, whose bytes are TARGET, or DATA too."""
        a, b = f'lib/lean/T/C.{ext}', f'lib/lean/T/B.{ext}'
        kept = {a: data if target is None else target}
        return archives({**kept, b: data}, {**kept, b: (kind, a)})

    times = b'{"phase": "compile", "cpuNs": 1, "heartbeats": 1}\n'
    olean, hashed = {'lib/lean/T/A.olean': b'olean'}, {'lib/lean/T/A.olean.hash': b'hash'}
    for name, start, end, opts, want in [
        ('a lock file', nothing, on_only('cache/locks/service-outputs/1'), (), 0),
        ('a stat record beside its entry', with_entry, on_only(stat_record), (), 0),
        ('a stat record without an entry', nothing, on_only(stat_record), (), 1),
        ('a cache entry of no record', nothing, on_only(entry, mode=0o444), (), 1),
        ('one build record on each side', nothing, builds(1, 1), ('--check-build',), 0),
        ('a build record of a reader', nothing, builds(1, 1), (), 1),
        ('one build record more', nothing, builds(2, 1), ('--check-build',), 1),
        ('a copy against a link in the tree', nothing, modes(f'{lib}/A.olean', 0o644, 0o444), (), 0),
        ('another executable bit in the tree', nothing, modes(f'{lib}/A.so', 0o755, 0o644), (), 1),
        ('a writable entry in the cache', nothing, modes(entry, 0o644, 0o444), (), 1),
        ('the trace of another compile', nothing, traces(), (), 0),
        ('a trace of other inputs', nothing, traces('other'), (), 1),
        ('an archive without the hash of a fetched file', nothing, archives(olean, {**olean, **hashed}), (), 0),
        ('an archive without the hash of a file that was there', lambda side, on: put(side, f'{lib}/A.olean', b'olean'),
         archives(olean, {**olean, **hashed}), (), 1),
        ('an archive with a hash more', nothing, archives({**olean, **hashed}, olean), (), 1),
        ('an archive with other bytes', nothing, archives({'lib/lean/T/A.olean': b'other'}, olean), (), 1),
        ('an archive without a member', nothing, archives({}, olean), (), 1),
        *[(f'a packed .{ext} against a hard link to the same bytes', nothing, linked(ext, data), (), 0)
          for ext, data in (('olean', b'x'), ('olean.hash', b'x'), ('reads.json', b'x'), ('qtimes', times),
                            ('trace', b'{"depHash": "x"}'))],
        *[(f'a packed .{ext} against a hard link to other bytes', nothing, linked(ext, data, target=other), (), 1)
          for ext, data, other in (('olean', b'x', b'y'), ('olean.hash', b'x', b'y'), ('reads.json', b'x', b'y'),
                                   ('trace', b'{"depHash": "x"}', b'{"depHash": "y"}'))],
        *[(f'a packed .{ext} against a symbolic link to the same bytes', nothing,
           linked(ext, data, kind=tarfile.SYMTYPE), (), 1)
          for ext, data in (('olean', b'x'), ('olean.hash', b'x'), ('reads.json', b'x'))],
    ]:
        got = verdict(start, end, *opts)
        assert got == want, f'(b) control: {name}: exit {got}, not {want}'
        print(f'(b) control: {name}: {"counts" if want else "does not count"}')


def cmd_check_c(requests):
    """A revision probe and verified downloads may precede a reader. A compile may not."""
    reqs = [r for r in rows(requests) if 'method' in r]
    bad = []
    for r in reqs:
        if r['method'] == 'run':
            p = r['params']
            bad.append(f'run {p.get("mnemonic")} {p.get("target")}{"!" if p.get("skipCacheLookup") else ""}')
        elif r['method'] != 'materialize':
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


def download_failure(fault, parts, text, events, before, after, outputs, cas_digests):
    """Bind Lake's diagnostic to a held T.B part and its native tool request and reply."""
    protect = ('olean', 'ilean') if fault == 'F10' else parts
    stem = '.lake/build/lib/lean/T/B.'
    timeout = 'fixture withheld the requested blob until its deadline'
    wrapper = 'error: materializing T.B from the build service failed: '
    requests = {f['digest'] for r in events if r.get('method') == 'materialize' for f in r['params']['files']}
    replies = [r for r in events if r.get('answer') == 'download']
    bad, matched = [], {}
    for ext in protect:
        path = stem + ext
        if any(name in state for name in (path, path + '.hash') for state in (before, after)):
            bad.append(f'(b) {path} or its hash was present before or after the failed fetch')
        key = outputs[ext]
        got = cas_digests[key]
        expected_hash, expected_size = key.split('/')
        got_hash, got_size = got.split('/')
        if fault == 'F4':
            if got != key:
                bad.append(f'(e) the timed-out {path} was not backed by its original worker blob')
        elif got_size != expected_size or got_hash == expected_hash:
            bad.append(f'(e) {path} did not have a same-size corrupt worker blob')
        elif any(value['raw'] == got_hash for value in after.values()):
            bad.append(f'(b) the wrong bytes returned for {path} entered the checkout or Lake cache')

    for ext in parts:
        key = outputs[ext]
        if fault == 'F4':
            diagnostic = wrapper + f'rpc error: code = DeadlineExceeded desc = {timeout}'
            reported = any(r.get('digest') == key and
                           r.get('error', {}).get('code') == 'TIMEOUT' and r['error'].get('message') == timeout
                           for r in replies)
        else:
            # Lake downloads under a private name beside the output's (`uniqueTmpPath`)
            diagnostic = next((line for line in text.splitlines() if re.fullmatch(
                re.escape(f'{wrapper}downloaded <tree>/{stem}{ext}') + r'(?:\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp)?' +
                re.escape(f' does not match {key}'), line)), None)
            reported = any(r.get('digest') == key and r.get('result', {}).get('written') == 1 for r in replies)
        if key in requests and reported and diagnostic in text.splitlines():
            matched[ext] = diagnostic
    if not matched:
        bad.append(f'(a)(e) no native {fault} download and matching Lake diagnostic for T.B {", ".join(parts)}')

    for path in (stem + 'trace', '.lake/build/outputs.stamps#T.B'):
        if before.get(path) != after.get(path):
            bad.append(f'(b) failed download changed {path}')
    if any(path.startswith('.lake/') and path.endswith('.tar.gz') for path in changes(before, after)):
        bad.append('(b) failed download changed the package archive')
    if any(r.get('method') in ('run', 'digest') for r in events):
        bad.append('(c) failed download sent a compile or hash action')
    return bad, matched


def check_download_failure(fault, parts, text, requests, before, after, records, cas):
    outputs = json.loads(Path(records).read_text())['T.B']['outputs']
    protect = ('olean', 'ilean') if fault == 'F10' else parts
    digests = {}
    for ext in protect:
        key = outputs[ext]
        data = (Path(cas) / key.split('/')[0]).read_bytes()
        digests[key] = f'{sha(data)}/{len(data)}'
    return download_failure(fault, parts, text, rows(requests),
                            json.loads(Path(before).read_text()), json.loads(Path(after).read_text()),
                            outputs, digests)


def cmd_download_failure(fault, facets, out, requests, before, after, records, cas):
    text = norm_text(Path(out).read_text(errors='replace'))
    parts = tuple(facets.split(','))
    bad, matched = check_download_failure(fault, parts, text, requests, before, after, records, cas)
    cause = 'the build service could not supply it (see the error above); run `lake build +T.B:'
    if not any((reader := find_reader_message(text, ['T.B'], [ext])) and reader[2].endswith(f'{cause}{ext}`')
               for ext in matched):
        bad.append('(a) no reader recovery diagnostic for the failed T.B fetch')
    print('\n'.join([*matched.values(), *bad]))
    sys.exit(1 if bad else 0)


def cmd_corrupt_blob(cas, key):
    """Replace valid worker bytes with same-size wrong bytes at the original digest."""
    path = Path(cas) / key.split('/')[0]
    data = bytearray(path.read_bytes())
    assert data and f'{sha(data)}/{len(data)}' == key, (path, key)
    data[len(data) // 2] ^= 0xff
    tmp = path.with_name(path.name + '.corrupt')
    tmp.write_bytes(data)
    os.chmod(tmp, stat.S_IMODE(path.stat().st_mode))
    tmp.replace(path)


VERDICT = re.compile(r'^(?:[✔✖ℹ⚠] )?(?:\[\d+/\d+\] )?([A-Z][a-z]+) (T\.[A-Za-z0-9_.]+)(?=\s|$|:)')


def cmd_service_file(source, module, part, file=None):
    stem = Path('.lake/build/lib/lean') / module.replace('.', '/')
    trace = Path(source) / stem.with_suffix('.trace') if file is None else Path(source)
    path = Path(source) / stem.with_suffix('.' + part) if file is None else Path(file)
    record = json.loads(trace.read_bytes())['remote']
    data = path.read_bytes()
    assert record['outputs'][part]['digest'] == f'{sha(data)}/{len(data)}', (path, record)


def indexed_service_entry(store, module, name, producer):
    assert re.fullmatch(r'[0-9a-f]{64}', name), name
    raw = (store / 'cas' / name).read_bytes()
    assert sha(raw) == name, f'{module}: usage entry bytes do not match {name}'
    entry = json.loads(raw)
    identity = entry['identity']
    assert entry['module'] == module and re.fullmatch(r'[0-9a-f]{64}', identity), entry
    entries = json.loads((store / 'idx' / identity).read_bytes())
    assert isinstance(entries, list) and name in entries, f'{module}: entry {name} is no longer indexed'
    marker = store / 'service-retired' / name
    assert not marker.exists() and not marker.is_symlink(), f'{module}: entry {name} is retired'
    service = json.loads((store / 'service' / name).read_bytes())
    assert service['record'] == producer['remote'], f'{module}: service entry differs from the original producer'
    assert re.fullmatch(r'[0-9a-f]{64}/[0-9]+', service['record']['action']), service['record']
    for ext, field in (('c', 'c'), ('ilean', 'i'), ('olean', 'o')):
        output = producer['remote']['outputs'][ext]
        assert entry['outputs'][ext] == output['digest'].split('/')[0], (module, ext, entry, output)
        assert service['outputs'][field] == producer['outputs'][field], (module, field, service)
    return identity


def held_entry(store, module, name):
    """What the usage entry NAME of MODULE says. Its name covers when it was written and how long its compile took, so
    two starts never give an entry the same one; a name with no entry stays. The build that wrote it (`build`, in an
    entry of version 8 or later) is the random name of a build of that side's own start, as `without_ids` says of
    `commit.build`: it becomes `<id>`. An entry without it, or with `null` (no build ran), keeps what it has."""
    try:
        raw = (store / 'cas' / name).read_bytes()
    except FileNotFoundError:
        return name
    entry = json.loads(raw)
    assert sha(raw) == name and entry['module'] == module, (module, name, entry)
    entry = {k: v for k, v in entry.items() if k not in ('createdAt', 'times')}
    if entry.get('build') is not None:
        assert re.fullmatch(r'[0-9a-f]{32}', entry['build']), entry
        entry['build'] = '<id>'
    return entry


def held_entry_selftest():
    with tempfile.TemporaryDirectory(dir=W) as temp:
        store = Path(temp)
        (store / 'cas').mkdir()

        def put(entry):
            raw = json.dumps(entry, sort_keys=True).encode()
            (store / 'cas' / sha(raw)).write_bytes(raw)
            return held_entry(store, 'T.B', sha(raw))
        base = {'v': 8, 'module': 'T.B', 'build': 'a' * 32, 'closure': 'c' * 64, 'createdAt': 'x', 'times': [1]}
        assert put(base) == put(dict(base, build='b' * 32, createdAt='y', times=[2])), 'another build id was counted'
        for problem, other in (('another closure', dict(base, closure='d' * 64)), ('no build', dict(base, build=None)),
                               ('an entry of version 7', {k: v for k, v in base.items() if k != 'build'})):
            assert put(base) != put(other), f'{problem} was ignored'
        try:
            put(dict(base, build='not a build id'))
        except AssertionError:
            pass
        else:
            raise AssertionError('a malformed build id was accepted')
    print('held entry control: another build id matches; another closure, no build, no build field, a malformed id differ')


def cmd_kept_service(before, after, entry, decisions, store=None):
    seed = json.loads(Path(before).read_bytes())
    kept = json.loads(Path(after).read_bytes())
    decision = [r for r in rows(decisions) if r.get('record') == 'decision' and r.get('module') == 'T.B'][-1]
    assert decision['verdict'] == 'keep' and decision['entry'] == entry, decision
    assert kept['outputs']['he'] == entry and kept['usageKeep']['generation'] == decision['generation'], kept
    assert seed['depHash'] != kept['depHash'] and seed['remote'] == kept['remote'], (seed, kept)
    if store is not None:
        identity = indexed_service_entry(Path(store), 'T.B', entry, seed)
        witness = {'entry': entry, 'identity': identity, 'seed': seed, 'depHash': kept['depHash'],
                   'decision': decision['verdict'], 'generation': decision['generation']}
        Path(before).with_name('B-keep-publication.json').write_text(json.dumps(witness, sort_keys=True))


def cmd_held_presence(log, key):
    events, target = rows(log), 'held-presence:hashes'
    request, = [r['params'] for r in events if r.get('method') == 'run' and r['params']['target'] == target]
    assert request['skipCacheLookup'] and any(i.get('digest') == key for i in request['inputs']), request
    result, = [r['result'] for r in events if r.get('answer') == 'run' and r.get('target') == target]
    assert result['exitCode'] == 0 and not result['cached'], result
    assert not any(f['digest'] == key for r in events if r.get('method') == 'materialize'
                   for f in r['params']['files']), events


def cmd_held_download_retry(log, key):
    events = rows(log)
    # The probe of the worker's runtime comes before the first action of any build
    runs = [r['params'].get('mnemonic') for r in events if r.get('method') == 'run']
    assert not [m for m in runs if m != 'LeanRuntimeProbe'], runs
    steps = []
    for r in events:
        if r.get('method') == 'materialize' and any(f['digest'] == key for f in r['params']['files']):
            steps.append('request')
        elif r.get('answer') == 'download' and r.get('digest') == key:
            steps.append(r.get('error', {}).get('code') or ('read' if r.get('result', {}).get('written') == 1 else 'other'))
        elif r.get('answer') == 'probe':
            if r.get('reachable') is False:
                steps.append('down')
            elif r.get('reachable') and r.get('exitCode') == 0:
                steps.append('ready')
    # There may be an initial probe and several failed probes before the retry.
    i = steps.index('request')
    assert steps[i + 1] == 'UNAVAILABLE', steps
    down = steps.index('down', i + 2)
    ready = steps.index('ready', down + 1)
    assert steps[ready + 1:] == ['request', 'read'], steps
    print(f'{key}: {" -> ".join(steps[i:])}')


def cmd_replacement_producer(log, before, after, input_key):
    events = rows(log)
    run, = [r for r in events if r.get('method') == 'run' and r['params']['mnemonic'] == 'LeanModule']
    assert run['params']['target'] == 'T.B', run
    item, = [i for i in run['params']['inputs'] if i['rel'].endswith('/T/A.olean')]
    staged = run.get('staging', {}).get('inputs', {})
    assert (item.get('digest') or staged.get(f'w/{item["rel"]}', {}).get('digest')) == input_key, item
    result, = [r['result'] for r in events if r.get('answer') == 'run' and r.get('target') == 'T.B']
    old, new = (json.loads(Path(path).read_bytes()) for path in (before, after))
    assert result['exitCode'] == 0 and result['action'] == new['remote']['action'] != old['remote']['action'], new
    assert not new.get('usageKeep') and not new['outputs'].get('he'), new


def build_facts(out, requests, status):
    text = norm_text(Path(out).read_text(errors='replace'))
    lines = []
    messages, summary = [], []
    for raw in text.splitlines():
        line = re.sub(r' \(\d+(?:\.\d+)?m?s\)$', '', raw)
        line = re.sub(r'\b\d+(?:\.\d+)?m?s\b', '<t>', line)
        m = VERDICT.match(line)
        if m:
            lines.append(f'{m.group(1)} {m.group(2)}')
        if re.match(r'^(info|warning|error): ', line):
            messages.append(line)
        if re.match(r'^lake: (remote|usage):', line):
            # As with the runs below: a lazy build that decides a keep of held outputs asks the service for them
            summary.append(re.sub(r'; hash actions: \d+ cached, \d+ executed$', '', line))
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


def sidecar_bytes(cas, descriptor):
    """Bind a final trace's sidecar descriptor to the bytes that the worker produced."""
    key = descriptor['digest']
    assert re.fullmatch(r'[0-9a-f]{64}/[1-9][0-9]*', key), key
    digest, size = key.split('/')
    data = (cas / digest).read_bytes()
    assert len(data) == int(size) and sha(data) == digest, key
    assert type(descriptor['executable']) is bool, descriptor
    return data


def timing_shape(data):
    rows = [json.loads(line) for line in data.splitlines()]
    assert rows, 'missing compile timing row'
    shape = []
    for i, row in enumerate(rows):
        assert all(type(row.get(k)) is int and row[k] >= 0 for k in ('cpuNs', 'heartbeats')), row
        event = {k: v for k, v in row.items() if k not in ('cpuNs', 'heartbeats')}
        assert event == ({'phase': 'compile'} if i == 0 else {'command': i - 1}), row
        if i:
            assert type(event['command']) is int, row
        shape.append(event)
    return shape


def final_reads(data, module):
    receipt = json.loads(data)
    cwd = receipt['cwd']
    assert isinstance(cwd, str) and os.path.isabs(cwd) and os.path.normpath(cwd) == cwd, cwd
    receipt['cwd'] = '<worker>'
    assert isinstance(receipt['reads'], list), receipt
    output = re.compile(r'(?:ir|lib)/[^/]+/' + re.escape(module.replace('.', '/')) +
                        r'\.(?:c\.tmp[0-9]+|olean|olean\.server|olean\.private|ilean|ir|ir\.sig)')
    # A module library that the worker placed for this action: a file of this run, whose size and content hash count
    library = re.compile(r'native/[^/]+/module/[^/]+\.so')
    inode_ids = {}
    for row in receipt['reads']:
        assert len(row) == 8 and isinstance(row, list) and all(isinstance(v, str) for v in row), row
        path = row[0]
        if path == cwd:
            row[0] = '<worker>'
        elif path.startswith(cwd + '/'):
            relative = path[len(cwd) + 1:]
            row[0] = '<worker>/' + relative
            # Only compiler output creates/renames and placed libraries have per-run file IDs and timestamps.
            if row[2] == 'c' and (row[1] in ('create', 'rename') and output.fullmatch(relative)
                                  or row[1] in ('dlopen', 'dlsearch') and library.fullmatch(relative)):
                stat_fields = re.fullmatch(r'(file:[0-9]+):[0-9]+\.[0-9]+:[0-9]+\.[0-9]+', row[3])
                assert stat_fields and row[5].isdigit(), row
                row[0] = re.sub(r'(?<=\.c\.tmp)[0-9]+$', '<pid>', row[0])
                row[3] = f'{stat_fields[1]}:<time>:<time>'
                identity = (row[4], row[5])
                row[5] = str(inode_ids.setdefault(identity, len(inode_ids)))
    return receipt


def final_sidecar(cas, descriptor, kind, module):
    data = sidecar_bytes(cas, descriptor)
    record = final_reads(data, module) if kind == 'reads' else timing_shape(data)
    return {k: v for k, v in descriptor.items() if k != 'digest'} | {'record': record}


def final_sidecar_selftest():
    left = {'cwd': '/worker-old', 'version': 1, 'filtered': ['handed'], 'libDir': '/lib', 'sysroot': '/lean',
            'reads': [['/worker-old/ir/test/T/A.c.tmp123', 'create', 'c', 'file:0:12.1:12.1', '8', '100', '1', ''],
                      ['/worker-old/ir/test/T/A.c.tmp123', 'rename', 'c', 'file:25:12.2:12.2', '8', '100', '0', ''],
                      ['/worker-old/T/A.lean', 'read', 'r', 'file:5:3.1:3.1', '8', '7', '0', 'receipt'],
                      ['/worker-old/lib/test/T/A.ir.sig', 'create', 'c', 'file:9:12.3:12.3', '8', '101', '1', ''],
                      ['/worker-old/native/test/module/test_T_B.so', 'dlsearch', 'c', 'file:7:12.4:12.4', '8', '102',
                       '0', '7:hash']]}
    right = json.loads(json.dumps(left).replace('/worker-old', '/worker-new').replace('.tmp123', '.tmp456'))
    right['reads'][0][3:6] = ['file:0:23.1:23.1', '8', '200']
    right['reads'][1][3:6] = ['file:25:23.2:23.2', '8', '200']
    right['reads'][3][3:6] = ['file:9:23.3:23.3', '8', '201']
    right['reads'][4][3:6] = ['file:7:23.4:23.4', '8', '202']
    encode = lambda value: json.dumps(value).encode()
    with tempfile.TemporaryDirectory(dir=W) as temp:
        cas = Path(temp)

        def descriptor(data):
            digest = sha(data)
            (cas / digest).write_bytes(data)
            return {'digest': f'{digest}/{len(data)}', 'executable': False}

        off = final_sidecar(cas, descriptor(encode(left)), 'reads', 'T.A')
        on = final_sidecar(cas, descriptor(encode(right)), 'reads', 'T.A')
        assert off == on, 'per-run output encoding changed the cross-run receipt'
        right['reads'][2][-1] = 'different-input-receipt'
        assert off != final_sidecar(cas, descriptor(encode(right)), 'reads', 'T.A'), 'input evidence change was ignored'
        right['reads'][2][-1] = 'receipt'
        right['reads'][4][-1] = '7:other'
        assert off != final_sidecar(cas, descriptor(encode(right)), 'reads', 'T.A'), 'another library was ignored'
        right['reads'][4][-1] = '7:hash'
        right['reads'][3][3] = 'file:8:23.3:23.3'
        assert off != final_sidecar(cas, descriptor(encode(right)), 'reads', 'T.A'), 'another output size was ignored'
        right['reads'][3][3] = 'file:9:23.3:23.3'
        right['reads'][1][0] = '/worker-new/ir/test/T/other.c.tmp456'
        assert off != final_sidecar(cas, descriptor(encode(right)), 'reads', 'T.A'), 'logical output path change was ignored'
        qtimes = b'{"phase":"compile","cpuNs":10,"heartbeats":12}\n{"command":0,"cpuNs":2,"heartbeats":3}\n'
        before = descriptor(qtimes)
        after = descriptor(qtimes.replace(b'"cpuNs":10', b'"cpuNs":14').replace(b'"heartbeats":12', b'"heartbeats":13'))
        assert final_sidecar(cas, before, 'qtimes', 'T.A') == final_sidecar(cas, after, 'qtimes', 'T.A')
        (cas / after['digest'].split('/')[0]).unlink()
        try:
            final_sidecar(cas, after, 'qtimes', 'T.A')
        except FileNotFoundError:
            pass
        else:
            raise AssertionError('missing timing receipt was accepted')
    print('final sidecar control: volatile output data matches; altered input evidence, output path and missing blob are rejected')


def final_trace(trace, side, module, require_keep=False):
    """Compare a published keep by its independently bound entry, not the cross-run entry filename."""
    witness = side / 'B-keep-publication.json'
    if module == 'T.B' and (require_keep or witness.is_file()):
        publication = json.loads(witness.read_bytes())
        name = trace['outputs']['he']
        assert name == publication['entry'] and publication['decision'] == 'keep', publication
        assert trace['usageKeep']['generation'] == publication['generation'], (trace, publication)
        assert trace['depHash'] == publication['depHash'] and trace['remote'] == publication['seed']['remote'], trace
        identity = indexed_service_entry(side / 'cache/usage/v1', module, name, publication['seed'])
        assert identity == publication['identity'], (identity, publication)
        trace['outputs']['he'] = {'identity': identity, 'decision': 'keep'}
    elif isinstance(trace.get('outputs'), dict) and trace['outputs'].get('he'):
        trace['outputs']['he'] = held_entry(side / 'cache/usage/v1', module, trace['outputs']['he'])
    if trace.get('remote') is not None:
        outputs = trace['remote']['outputs']
        for kind in ('reads', 'qtimes'):
            if kind in outputs:
                outputs[kind] = final_sidecar(side / 'cas', outputs[kind], kind, module)
    return trace


def retain_f15u_archive(case, relative, evidence):
    """Retain actual pack trace and source stamp bytes before the worker exits."""
    actual = {}
    for arm in ('on', 'off'):
        side = case / arm
        path = side / 'tree' / relative
        with tarfile.open(path) as archive:
            members = {}
            for member in archive:
                name = member.name.removeprefix('./')
                if member.isfile() and (name.endswith('.trace') or name == 'source.stamps'):
                    assert name not in members, name
                    body = archive.extractfile(member).read()
                    members[name] = {'mode': member.mode, 'sha256': sha(body),
                                     'bytes': base64.b64encode(body).decode('ascii')}
        sources = {str(source.relative_to(side / 'tree')): {
            'sha256': sha(source.read_bytes()), 'size': source.stat().st_size,
            'device': source.stat().st_dev, 'inode': source.stat().st_ino,
            'mtimeNs': source.stat().st_mtime_ns, 'ctimeNs': source.stat().st_ctime_ns,
        } for source in sorted((side / 'tree/T').glob('*.lean'))}
        actual[arm] = {'members': members, 'sources': sources, 'archiveSHA256': sha(path.read_bytes())}
    with evidence.open('x') as stream:
        json.dump(actual, stream, indent=2, sort_keys=True)
        stream.write('\n')


@lru_cache(maxsize=8)
def lean_source_facts(paths, digests):
    # Use the packaged compiler's actual Hash.ofText and import parser.
    program = r'''import Lake

def main (paths : List String) : IO Unit := do
  for path in paths do
    let contents ← IO.FS.readFile path
    let header ← Lean.parseImports' contents path
    let encoded := header.imports.foldl (init := if header.isModule then "module\n" else "\n") fun text imp =>
      let flag (b : Bool) (c : String) := if b then c else "-"
      text ++ s!"{flag imp.importAll "a"}{flag imp.isExported "e"}{flag imp.isMeta "m"} {imp.module}\n"
    let json := Lean.Json.mkObj [("path", Lean.toJson path),
      ("hash", Lean.toJson (Lake.Hash.ofText contents).hex), ("header", Lean.toJson encoded)]
    IO.println json.compress
'''
    with tempfile.TemporaryDirectory(dir=W) as d:
        script = Path(d) / 'Sources.lean'
        script.write_text(program)
        lean = Path(os.environ['LEAN_SYSROOT']) / 'bin/lean'
        text = subprocess.check_output([str(lean), '--run', str(script), *map(str, paths)], text=True)
    facts = [json.loads(line) for line in text.splitlines()]
    assert [record['path'] for record in facts] == list(map(str, paths)), facts
    assert tuple(sha(path.read_bytes()) for path in paths) == digests, 'source changed during Lean hash probe'
    return {path: fact for path, fact in zip(paths, facts)}


def fixture_source_facts(tree):
    paths = tuple(tree / 'T' / f'{mod}.lean' for mod in ('A', 'B', 'C'))
    return lean_source_facts(paths, tuple(sha(path.read_bytes()) for path in paths))


def stamp_file(data):
    """The records of a stamp file (`Lake.Build.StampStore`), each its key's hash, its key and its value."""
    assert len(data) >= 24 and data[:8] == b'LKSTAMP1', 'bad stamp header'
    count, size = struct.unpack_from('<QQ', data, 8)
    cursor = 24 + 16 * count
    assert cursor <= size == len(data), 'stamp file length differs'
    records, last_hash = [], 0
    for index in range(count):
        key_hash, offset = struct.unpack_from('<QQ', data, 24 + 16 * index)
        assert last_hash <= key_hash and offset == cursor and offset + 16 <= size, 'bad stamp index'
        key_size, value_size = struct.unpack_from('<QQ', data, offset)
        start = offset + 16
        cursor = start + key_size + value_size
        assert key_size > 0 and value_size > 0 and cursor <= size, 'bad stamp record boundaries'
        records.append((key_hash, data[start:start + key_size].decode('utf-8'),
                        data[start + key_size:cursor].decode('utf-8')))
        last_hash = key_hash
    assert cursor == size, 'bytes after the last stamp record'
    return records


def source_stamp_records(data, tree):
    expected = {'T.A', 'T.B', 'T.C'}
    records = {}
    facts = fixture_source_facts(tree)
    for key_hash, module, value in stamp_file(data):
        assert module in expected and module not in records, module
        first, header = value.split('\n', 1)
        match = re.fullmatch(r'([0-9a-f]{16}) (\d+) (\d+) (\d+) (-?\d+) (\d+) (-?\d+) (\d+)', first)
        assert match and int(match[6]) < 10**9 and int(match[8]) < 10**9, (module, first)
        assert header.endswith('\n'), (module, header)
        kind, *imports = header[:-1].split('\n')
        assert kind in ('', 'module'), (module, kind)
        assert all(re.fullmatch(r'[a-][e-][m-] [^\s]+', line) for line in imports), (module, imports)
        path = tree / (module.replace('.', '/') + '.lean')
        source = path.read_bytes()
        assert path.stat().st_dev == int(match[2]) and len(source) == int(match[4]), (module, first)
        assert facts[path]['hash'] == match[1] and facts[path]['header'] == header, (module, first, header)
        records[module] = {'keyHash': key_hash, 'sourceHash': match[1], 'sourceSHA256': sha(source),
                           'device': int(match[2]), 'size': int(match[4]), 'header': header}
    assert records.keys() == expected, 'missing source stamp records'
    return records


def output_stamp_records(data, outputs, descrs):
    """The modules that an archive's `outputs.stamps` records, each with its lines' file names and sizes. Every line is
    one of the archive's own outputs: its name is the one that the module's trace gives (DESCRS), its size the member's
    (OUTPUTS). Its device, inode and times are those of one file in one tree: the next build compares them with a stat,
    and no two trees share them, so they are read for their form alone."""
    records = {}
    for _, module, value in stamp_file(data):
        assert module in outputs and module not in records and value.endswith('\n'), module
        lines = {}
        checked, *rest = value[:-1].split('\n')
        assert checked == 'checked', (module, 'the first line of a stamp that this Lake wrote', checked)
        for line in rest:
            match = re.fullmatch(r'(\S+) \d+ \d+ (\d+) -?\d+ (\d+) (?:-?\d+|racy) (\d+)', line)
            assert match and int(match[3]) < 10**9 and int(match[4]) < 10**9, (module, line)
            name, size = match[1], int(match[2])
            output = name.removesuffix('.hash')
            ext = output.partition('.')[2]
            assert output in descrs[module] and ext in outputs[module] and name not in lines, (module, line)
            assert size == (16 if name.endswith('.hash') else len(outputs[module][ext])), (module, line)
            lines[name] = size
        assert descrs[module] <= lines.keys(), (module, 'an output without a line', sorted(lines))
        records[module] = lines
    return records


def archive_trace(trace, side, group, module):
    seed = group / side.name / 'tree'
    leaf = Path(module.replace('.', '/') + '.lean')
    caption = str(seed / leaf)
    source_rows = [row for row in trace['inputs'] if row[0] == caption]
    assert len(source_rows) == 1, (module, caption, trace['inputs'])
    original, = source_rows
    assert re.fullmatch(r'[0-9a-f]{16}', original[1]), (module, original)
    original[0] = f'<seed-tree>/{leaf.as_posix()}'
    if module == 'T.C':
        relative = '.lake/build/lib/lean/T/B.olean'
        quoted = re.escape(str(seed / relative))
        for row in trace['log']:
            row['message'] = re.sub(r'(?<![\w/.-])' + quoted + r'(?=$|[\s:])',
                                    f'<seed-tree>/{relative}', row['message'])
    return without_ids(final_trace(trace, side, module, require_keep=True))


def f15u_archive(side, relative, group):
    """Verify stable package outputs, then compare only permissible archive metadata variation. As elsewhere, a fetched
    copy and a link to a cache entry are the same file (`member_data`, `same_mode`). The records of `outputs.stamps`,
    if the archive has it, are apart. `sha256.stamps`, if the archive has it, is left out by that name: each record holds
    a file's SHA-256 with its stamp (inode and times) in the tree that packed it (`Lake.Usage.FileMemo`), and which files
    a build read depends on the setting."""
    members, outputs, descrs = {}, {}, {}
    with tarfile.open(side / 'tree' / relative) as archive:
        for member in archive:
            name = member.name.removeprefix('./')
            assert not name.startswith('/') and '..' not in name.split('/') and name not in members, member.name
            kind, data = member_data(archive, member)
            members[name] = (kind, member.mode & 0o111, '' if kind == '0' else member.linkname, data)

    snapshots, hashes = {}, {}
    for module in ('A', 'B', 'C'):
        mod = f'T.{module}'
        lib, ir = f'lib/lean/T/{module}', f'ir/T/{module}'
        trace_name = f'{lib}.trace'
        kind, mode, link, body = members.pop(trace_name)
        assert kind == '0', trace_name
        trace = json.loads(body)
        assert body == (side / 'tree/.lake/build' / trace_name).read_bytes(), trace_name
        outputs[mod] = {name.removeprefix(f'{stem}.'): content for stem in (lib, ir)
                        for name, (_, _, _, content) in members.items() if name.startswith(f'{stem}.')}
        # A stamp leaves the module's own archive out
        descrs[mod] = {d for v in trace['outputs'].values() for d in (v if isinstance(v, list) else [v])
                       if re.fullmatch(r'[0-9a-f]{16}\.\S+', str(d)) and not d.endswith('.ltar')}
        remote = trace['remote']['outputs']
        for name, ext, field in ((f'{ir}.c', 'c', 'c'), (f'{lib}.ilean', 'ilean', 'i'), (f'{lib}.olean', 'olean', 'o')):
            record = remote[ext]
            typ, rights, _, content = members[name]
            assert typ == '0' and f'{sha(content)}/{len(content)}' == record['digest'], name
            assert bool(rights & 0o111) == record['executable'], name
            hash_name = f'{name}.hash'
            if hash_name in members:
                hash_type, hash_mode, _, hash_body = members.pop(hash_name)
                descr = trace['outputs'][field]
                if field == 'o':
                    descr, = descr
                expected = descr.removesuffix(f'.{ext}').encode('ascii')
                assert (hash_type == '0' and re.fullmatch(rb'[0-9a-f]{16}', expected)
                        and hash_body == expected), hash_name
                hashes[hash_name] = (hash_mode, sha(hash_body))
        timing = f'{lib}.qtimes'
        assert (timing in members) == (module != 'B'), timing
        if timing in members:
            time_type, time_mode, time_link, payload = members.pop(timing)
            assert time_type == '0' and f'{sha(payload)}/{len(payload)}' == remote['qtimes']['digest'], timing
            snapshots[timing] = (time_type, time_mode, time_link, timing_shape(payload))
        snapshots[trace_name] = (kind, mode, link, archive_trace(trace, side, group, mod))
    kind, mode, link, stamp = members.pop('source.stamps')
    assert kind == '0', 'source.stamps must be a regular archive member'
    snapshots['source.stamps'] = (kind, mode, link, source_stamp_records(stamp, side / 'tree'))
    stamps = {}
    if 'outputs.stamps' in members:
        kind, _, _, stamp = members.pop('outputs.stamps')
        assert kind == '0', 'outputs.stamps must be a regular archive member'
        stamps = output_stamp_records(stamp, outputs, descrs)
    if 'sha256.stamps' in members:
        kind = members.pop('sha256.stamps')[0]
        assert kind == '0', 'sha256.stamps must be a regular archive member'
    for name, (kind, mode, link, data) in members.items():
        snapshots[name] = (kind, mode, link, sha(data))
    return snapshots, hashes, stamps


def compare_f15u_archive(case, relative, group):
    on, on_hashes, on_stamps = f15u_archive(case / 'on', relative, group)
    off, off_hashes, off_stamps = f15u_archive(case / 'off', relative, group)
    mismatches = sorted(name for name in on.keys() | off.keys() if on.get(name) != off.get(name))
    mismatches.extend(name for name in sorted(on_hashes.keys() & off_hashes.keys())
                      if on_hashes[name] != off_hashes[name])
    eager_hashes = {
        'ir/T/A.c.hash', 'ir/T/B.c.hash', 'ir/T/C.c.hash',
        'lib/lean/T/A.ilean.hash', 'lib/lean/T/B.ilean.hash', 'lib/lean/T/C.ilean.hash',
        'lib/lean/T/C.olean.hash',
    }
    mismatches.extend(sorted((on_hashes.keys() - off_hashes.keys()) | (off_hashes.keys() - on_hashes.keys() - eager_hashes)))
    # Only a build that finds a module's outputs in the build directory records them, so with the setting on a module has
    # no record where the pack command itself fetched them. A build reads and hashes each output without a record
    unstamped = sorted(off_stamps.keys() - on_stamps.keys())
    for module in sorted(on_stamps.keys() | off_stamps.keys()):
        if module not in unstamped and on_stamps.get(module) != off_stamps.get(module):
            mismatches.append(f'outputs.stamps ({module}: on {on_stamps.get(module)}, off {off_stamps.get(module)})')
    if mismatches:
        print(f'(b) differing verified archive members: {", ".join(mismatches)}')
        for name in mismatches:
            if name.endswith('.trace') and name in on and name in off:
                print_trace_diff(name, on[name][3], off[name][3])
        return False
    print(f'(b) verified {len(on)} stable archive members and {len(on_hashes)} on / {len(off_hashes)} off hash sidecars; '
          f'no output stamps with the setting on: {", ".join(unstamped) or "none"}')
    return True


def f15_selftest():
    def put(path, payload):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(payload)

    def put_json(path, value):
        put(path, json.dumps(value).encode())

    def rejects(check, problem):
        try:
            check()
        except (AssertionError, FileNotFoundError, KeyError):
            return
        raise AssertionError(f'F15 control accepted {problem}')

    def source_stamps(side, measured):
        index = bytearray()
        values = bytearray()
        for module in ('A', 'B', 'C'):
            put(side / 'tree/T' / f'{module}.lean', f'def {module.lower()} : Nat := 0\n'.encode())
        for key_hash, (path, fact) in enumerate(fixture_source_facts(side / 'tree').items(), 1):
            module = path.stem
            content = path.read_bytes()
            key = f'T.{module}'.encode()
            value = (f'{fact["hash"]} {path.stat().st_dev} {measured} {len(content)} '
                     f'{measured} 0 {measured} 0\n{fact["header"]}').encode()
            index += struct.pack('<QQ', key_hash, 24 + 16 * 3 + len(values))
            values += struct.pack('<QQ', len(key), len(value)) + key + value
        return b'LKSTAMP1' + struct.pack('<QQ', 3, 24 + len(index) + len(values)) + index + values

    def output_stamps(measured, modules='ABC', change=lambda line: line, ends=('', '.hash')):
        index, values = bytearray(), bytearray()
        for key_hash, module in enumerate(modules, 1):
            key = f'T.{module}'.encode()
            value = ''.join(['checked\n'] + [
                change(f'0123456789abcdef.{ext}{end} 1 {measured} {size} {measured} 0 {measured} 0') + '\n'
                for ext, body in output.items() for end in ends for size in [16 if end else len(body)]]).encode()
            index += struct.pack('<QQ', key_hash, 24 + 16 * len(modules) + len(values))
            values += struct.pack('<QQ', len(key), len(value)) + key + value
        return b'LKSTAMP1' + struct.pack('<QQ', len(modules), 24 + len(index) + len(values)) + index + values

    b_artifact = '0123456789abcdef.olean'
    identity = 'e' * 64
    output = {'c': b'compiled C', 'ilean': b'compiled interface', 'olean': b'compiled object'}
    compiled = {ext: {'digest': f'{sha(body)}/{len(body)}', 'executable': False}
                for ext, body in output.items()}
    paths = {'c': 'ir/T/B.c', 'ilean': 'lib/lean/T/B.ilean', 'olean': 'lib/lean/T/B.olean'}
    target = '.lake/cutoff-test.tar.gz'
    with tempfile.TemporaryDirectory(dir=W) as temp:
        case = Path(temp)
        group = case / 'seed'
        witnesses, archives = {}, {}
        for arm, measured in (('on', 10), ('off', 12)):
            side = case / arm
            archive_rows = {}
            for module in ('A', 'B', 'C'):
                outputs = {'c': '0123456789abcdef.c', 'i': '0123456789abcdef.ilean', 'o': [b_artifact]}
                remote = {'action': '2' * 64 + '/1', 'outputs': dict(compiled)}
                if module in ('A', 'C'):
                    timing = f'{{"phase":"compile","cpuNs":{measured},"heartbeats":4}}\n'.encode()
                    put(side / 'cas' / sha(timing), timing)
                    remote['outputs']['qtimes'] = {'digest': f'{sha(timing)}/{len(timing)}', 'executable': False}
                    archive_rows[f'lib/lean/T/{module}.qtimes'] = timing
                seed = group / arm / 'tree'
                trace = {'depHash': 'test-dep', 'outputs': outputs, 'remote': remote,
                         'inputs': [[str(seed / f'T/{module}.lean'), '0123456789abcdef']],
                         'log': [{'level': 'trace', 'message': f'failed: {seed}/.lake/build/lib/lean/T/B.olean'}]
                                if module == 'C' else []}
                if module == 'B':
                    store = side / 'cache/usage/v1'
                    raw = json.dumps({'module': 'T.B', 'identity': identity, 'createdAt': measured,
                                      'outputs': {k: sha(v) for k, v in output.items()}}).encode()
                    key = sha(raw)
                    put(store / 'cas' / key, raw)
                    put_json(store / 'idx' / identity, [key])
                    put_json(store / 'service' / key, {'record': remote, 'outputs': outputs})
                    publication = {'entry': key, 'identity': identity, 'seed': trace, 'depHash': trace['depHash'],
                                   'decision': 'keep', 'generation': 3}
                    put_json(side / 'B-keep-publication.json', publication)
                    trace = trace | {'outputs': outputs | {'he': key}, 'usageKeep': {'generation': 3}}
                    witnesses[arm] = trace
                trace_file = f'lib/lean/T/{module}.trace'
                archive_rows[trace_file] = json.dumps(trace).encode()
                put(side / 'tree/.lake/build' / trace_file, archive_rows[trace_file])
                archive_rows.update({p.replace('/B.', f'/{module}.'): output[ext] for ext, p in paths.items()})
            archive_rows['source.stamps'] = source_stamps(side, measured)
            if arm == 'off':
                archive_rows['ir/T/A.c.hash'] = b'0123456789abcdef'
            archives[arm] = archive_rows

        def pack(arm, files):
            archive_path = case / arm / 'tree' / target
            archive_path.parent.mkdir(parents=True, exist_ok=True)
            with tarfile.open(archive_path, 'w:gz') as archive:
                for name, body in sorted(files.items()):
                    add_member(archive, name, body)

        on = case / 'on'
        trace = witnesses['on']
        def project(arm='on'):
            return archive_trace(json.loads(json.dumps(witnesses[arm])), case / arm, group, 'T.B')

        assert trace['outputs']['he'] != witnesses['off']['outputs']['he']
        assert project() == project('off')
        key = trace['outputs']['he']
        store = on / 'cache/usage/v1'
        index = store / 'idx' / identity
        put_json(index, ['0' * 64])
        rejects(project, 'an unindexed held entry')
        put_json(index, [key])
        retired = store / 'service-retired' / key
        put(retired, b'retired')
        rejects(project, 'a retired held entry')
        retired.unlink()
        bad_action = '3' * 64 + '/1'
        put_json(store / 'service' / key, {'record': trace['remote'] | {'action': bad_action},
                                            'outputs': trace['outputs']})
        rejects(project, 'a service entry from a different producer')
        put_json(store / 'service' / key, {'record': trace['remote'], 'outputs': trace['outputs']})
        assert project()['outputs']['he']['decision'] == 'keep'

        checkout = '.lake/build/lib/lean/T/B.olean'
        artifact = f'cache/artifacts/{b_artifact}'
        stats = f'cache/artifact-stats/{b_artifact}.stat'
        unrelated = 'cache/artifact-stats/1111111111111111.olean.stat'
        put(on / stats, b'stale')
        put(on / unrelated, b'unrelated prior stat')
        before = listing(on / 'tree', on / 'cache')
        for name in ('B-recovery-olean', f'tree/{checkout}', artifact):
            put(on / name, output['olean'])
        meta = (on / artifact).stat()
        sec, nsec = divmod(meta.st_mtime_ns, 1_000_000_000)
        payload = f'{meta.st_dev} {meta.st_ino} file {meta.st_size} {sec} {nsec}'.encode()
        put(on / stats, payload)
        put(on / unrelated, b'unrelated replacement')
        facts = {'T.B': {'outputs': {'olean': compiled['olean']['digest']}}}

        def stat_receipt():
            after = listing(on / 'tree', on / 'cache')
            return verified_f15_stat(on, before, after, changes(before, after), facts, {checkout, artifact})

        assert stat_receipt() == stats and stats != unrelated
        put(on / stats, b'wrong opaque stat')
        rejects(stat_receipt, 'a stat that does not describe the restored artifact')
        put(on / stats, payload)
        put(on / 'B-recovery-olean', b'different verified witness')
        rejects(stat_receipt, 'a changed pre-reader artifact witness')

        for arm, files in archives.items():
            pack(arm, files)
        def archives_match():
            assert compare_f15u_archive(case, target, group)

        archives_match()
        trace_name = 'lib/lean/T/C.trace'
        path = on / 'tree/.lake/build' / trace_name
        raw_trace = archives['on'][trace_name]
        for before, after in ((b'failed: ', b'wrong failure: '), (b'T/C.lean', b'T/D.lean'),
                              (b'\"0123456789abcdef\"', b'\"1123456789abcdef\"')):
            changed_trace = raw_trace.replace(before, after, 1)
            assert changed_trace != raw_trace
            put(path, changed_trace)
            pack('on', archives['on'] | {trace_name: changed_trace})
            rejects(archives_match, 'changed log, logical path, or input hash')
            put(path, raw_trace)
        reads = {f'lib/lean/T/{m}.reads.json': b'record' for m in ('B', 'C')}
        link = {'lib/lean/T/C.reads.json': (tarfile.LNKTYPE, 'lib/lean/T/B.reads.json')}
        pack('on', archives['on'] | reads)
        pack('off', archives['off'] | reads | link)
        archives_match()
        pack('on', archives['on'] | reads | {'lib/lean/T/C.reads.json': b'other'})
        rejects(archives_match, 'other bytes than those that a hard link names')
        pack('off', archives['off'])
        altered = archives['on'] | {'lib/lean/T/B.olean': b'other object'}
        pack('on', altered)
        rejects(archives_match, 'changed stable archive bytes')
        pack('on', {k: v for k, v in archives['on'].items() if k != 'lib/lean/T/B.olean'})
        rejects(archives_match, 'a missing stable archive member')
        pack('on', archives['on'] | {'ir/T/A.c.hash': b'ffffffffffffffff'})
        rejects(archives_match, 'a false archive output hash')
        changed_stamp = archives['on']['source.stamps'].replace(b'-e- Init\n', b'-e- Else\n', 1)
        assert changed_stamp != archives['on']['source.stamps']
        pack('on', archives['on'] | {'source.stamps': changed_stamp})
        rejects(archives_match, 'different stamped source header')
        pack('on', {k: v for k, v in archives['on'].items() if k != 'source.stamps'})
        rejects(archives_match, 'a missing source stamp archive member')
        # `sha256.stamps` by that name alone: other bytes on each side, or on one side only, still match; a member of
        # another name with other bytes, or a `sha256.stamps` that is not a regular file, does not
        pack('on', archives['on'] | {'sha256.stamps': b'LKSTAMP1 the stamps of the tree that packed it, on'})
        pack('off', archives['off'] | {'sha256.stamps': b'LKSTAMP1 the stamps of the tree that packed it, off'})
        archives_match()
        pack('off', archives['off'])
        archives_match()
        for name in ('sha1.stamps', 'lib/lean/sha256.stamps', 'sha256.stamps.bak'):
            pack('on', archives['on'] | {name: b'on'})
            pack('off', archives['off'] | {name: b'off'})
            rejects(archives_match, f'other bytes of {name}, which is not the stamp file left out')
        pack('off', archives['off'])
        pack('on', archives['on'] | {'sha256.stamps': (tarfile.SYMTYPE, 'source.stamps')})
        rejects(archives_match, 'a sha256.stamps that is a link')
        pack('on', archives['on'])
        stamped = {arm: archives[arm] | {'outputs.stamps': output_stamps(measured)} for arm, measured in (('on', 10), ('off', 12))}
        pack('off', stamped['off'])
        pack('on', stamped['on'])
        archives_match()
        pack('on', stamped['on'] | {'outputs.stamps': output_stamps(10, change=lambda x: x.replace(' 10 0 10 0', ' 10 0 racy 0'))})
        archives_match()
        # With the setting on, some modules or all may lack their records; with it off, none that the other side has
        for modules in ('BC', 'AC', ''):
            pack('on', stamped['on'] | {'outputs.stamps': output_stamps(10, modules)})
            archives_match()
        pack('on', archives['on'])
        archives_match()
        pack('on', stamped['on'])
        pack('off', stamped['off'] | {'outputs.stamps': output_stamps(12, 'AC')})
        rejects(archives_match, 'a missing output stamp record with the setting off')
        pack('off', archives['off'])
        rejects(archives_match, 'a missing output stamp archive member with the setting off')
        pack('off', stamped['off'])
        pack('on', stamped['on'] | {'outputs.stamps': output_stamps(10, ends=('',))})
        rejects(archives_match, 'output stamps without the `.hash` files')
        for problem, before, after in (('another size', ' 15 ', ' 16 '), ('another hash', '0123456789abcdef.c ', '1123456789abcdef.c '),
                                       ('another file', 'abcdef.ilean ', 'abcdef.ir ')):
            wrong = output_stamps(10, change=lambda x: x.replace(before, after))
            assert wrong != output_stamps(10), problem
            # On both sides: each archive's stamps are checked against its own outputs
            for arm in ('on', 'off'):
                pack(arm, stamped[arm] | {'outputs.stamps': wrong})
            rejects(archives_match, f'an output stamp of {problem}')
    print('F15 controls: verified keeps, stat refresh and archives match; false entries, stats, bytes and missing outputs rejected')


def cmd_final(tree, dest, *modules):
    facts = {}
    side = Path(tree).parent
    require_keep = modules[:1] == ('--kept-b',)
    if require_keep:
        modules = modules[1:]
    for mod in modules:
        p = Path(tree) / '.lake/build/lib/lean' / (mod.replace('.', '/') + '.trace')
        try:
            t = json.loads(norm_text(p.read_text()))
        except (OSError, ValueError):
            if require_keep:
                raise
            facts[mod] = None
            continue
        t = final_trace(t, side, mod, require_keep=require_keep)
        facts[mod] = {k: t.get(k) for k in ('depHash', 'outputs', 'remote')}
    Path(dest).write_text(json.dumps(facts, sort_keys=True, indent=1))


# A build's summary lines with the number of actions that it executed on the build service (`older_lost_reference`)
EXECUTED = (re.compile(r'(lake: remote: ok; \d+ cached \(\d+ from manifest\), )(\d+)( executed, .*)'),
            re.compile(r'(lake: usage: )(\d+)( executed, .*)'))


def older_lost_reference(ref):
    """The facts REF of the reference's first build, less what only that build does after an older Lake's start whose
    T.B is lost at the service (`--older-lost`): it is the first build after the start, so it sends T.B, finds T.B's
    output lost and runs T.B again (one `T.B` and one `T.B!` more, and one executed action more in each summary line).
    The cell's command did that before the cell's first build. None where REF does not show exactly that."""
    runs = list(ref.get('runs') or [])
    for run in ('T.B', 'T.B!'):
        if run not in runs:
            return None
        runs.remove(run)
    summary, less = [], 0
    for line in ref.get('summary') or []:
        m = next((m for p in EXECUTED if (m := p.fullmatch(line))), None)
        if m:
            if int(m.group(2)) < 1:
                return None
            line, less = f'{m.group(1)}{int(m.group(2)) - 1}{m.group(3)}', less + 1
        summary.append(line)
    return dict(ref, runs=runs, summary=summary) if less == len(EXECUTED) else None


def compare_facts(what, a, b, fields):
    """The lines of (d) for each field (FIELDS, else every field) in which the facts B differ from A's."""
    return [f'{what} {k}: off {json.dumps(a.get(k))} | on {json.dumps(b.get(k))}'
            for k in fields or sorted(a.keys() | b.keys()) if a.get(k) != b.get(k)]


def cmd_compare(what, ref, got, *fields):
    """(d): the facts or final traces GOT are REF's. `--held-native M`: M's start with the setting on left its object
    and its shared library at the service, so GOT may fetch those two where REF has them on disk. `--older-lost`: the
    first build of an F16 `rel` cell whose start an older Lake built with T.B lost at the service, against REF less
    `older_lost_reference`'s runs where REF has them; else against REF itself."""
    a, b = json.loads(Path(ref).read_text()), json.loads(Path(got).read_text())
    older_lost = fields[:1] == ('--older-lost',)
    if older_lost:
        fields = fields[1:]
    if fields[:1] == ('--held-native',):
        fetched, fields = f'Fetched {fields[1]}', fields[2:]
        extra = b['lines'].count(fetched) - a['lines'].count(fetched)
        if 0 < extra <= 2:
            print(f'{what}: `{fetched}` {extra} times more, of the outputs that the start left at the service')
            for _ in range(extra):
                b['lines'].remove(fetched)
    bad = compare_facts(what, a, b, fields)
    if bad and older_lost and (less := older_lost_reference(a)) is not None and not compare_facts(what, less, b, fields):
        print(f'{what}: the reference sent T.B again and ran it (T.B, T.B!, one executed action), as the cell\'s command '
              'did before this build')
        bad = []
    for line in bad:
        print(f'(d) {line}')
    sys.exit(1 if bad else 0)


def cmd_fault(kind, requests, *args):
    """(e): the fake's log shows the fault."""
    rs = rows(requests)
    answers = [r for r in rs if r.get('answer') == 'download']
    probes = [r for r in rs if r.get('answer') == 'probe']
    ok = False
    if kind == 'down':
        ok = any(p.get('reachable') is False for p in probes)
    elif kind == 'back':
        i = next((n for n, r in enumerate(rs) if r.get('answer') == 'probe' and r.get('reachable') is False), None)
        ok = i is not None and any((r.get('answer') == 'probe' and r.get('reachable') and r.get('exitCode') == 0) or
                                   (r.get('answer') == 'download' and 'result' in r) for r in rs[i + 1:])
    elif kind == 'lost':
        assert args and all('/' in d for d in args), args
        ok = any(a['digest'] in args and (a.get('error') or {}).get('code') == 'NOT_FOUND' for a in answers)
    elif kind == 'mismatch':
        ok = any(p.get('reachable') and p.get('exitCode') == 0 and p.get('revision') == args[0] for p in probes)
    elif kind == 'fetched':
        ok = any(a.get('result', {}).get('written', 0) > 0 for a in answers)
    elif kind == 'no-fetch':
        ok = not any(r.get('method') == 'materialize' for r in rs)
    elif kind == 'no-record-fetch':
        records = 2 if os.environ.get('LAKE_USAGE_FULL_TRACE') == '1' else 1
        assert len(args) == records and all('/' in d for d in args), args
        ok = not any(f['digest'] in args for r in rs if r.get('method') == 'materialize' for f in r['params']['files'])
    elif kind == 'refused':
        ok = any(p.get('reachable') and p.get('exitCode') != 0 and p.get('revision') == args[0] for p in probes)
    elif kind == 'probe-only':
        work = [r for r in rs if r.get('method') in ('run', 'materialize', 'digest')]
        ok = bool(probes) and not work
        if not ok:
            print('revision probes and unexpected work:', probes, work)
    else:
        print(f'unknown fault check {kind}')
        sys.exit(2)
    if not ok:
        print(f'(e) the fake\'s log does not show: {kind} {" ".join(args)}')
        for probe in probes:
            print('native probe receipt:', probe)
        sys.exit(1)
    print(f'fault shown: {kind}')


def baseline_error(line):
    """An error line of a `--no-build` row with its digests, and the module of the chain it names, left out: which held
    file a fetch of several fails on first depends on the order in which they are fetched."""
    return re.sub(r'\bT\.[ABC]\b', 'T.?', re.sub(r'[0-9a-f]{64}/\d+', '<digest>', line.strip()))


def baseline_writes(ch, full=False, names=None):
    """The writes of a row but, unless FULL, fetched outputs and their `.hash` files, whose set depends on the fetch order
    when a fetch of several fails; each made `host_free` with NAMES. The rows are builds, so each adds its records of
    builds, which the records of c180a1e4 do not know: `baseline_records` counts them."""
    return sorted(host_free(f'{c["kind"]} {p}', names) for p, c in ch.items()
                  if not c.get('stamp') and not is_record(p, c)
                  and (full or not module_ext(p[:-5] if p.endswith('.hash') else p)))


def known_changes(want, got, start, end):
    """The writes GOT, with `changed <path>` named for what the record WANT says of that path, where the listings START
    and END show exactly that and nothing else. `restored`: Lake restored a module from its cache and wrote the
    restore's trace, with the outputs, input hash and service record of the trace before. `linked`: the file has the
    bytes that it had, read-only, as the one entry of its kind that the command added to the Lake cache."""
    out = list(got)
    for write in want:
        kind, _, path = write.partition(' ')
        change = f'changed {path}'
        if kind not in ('restored', 'linked') or change not in out:
            continue
        a, b = start[path], end[path]
        if kind == 'restored':
            a, b = a.get('trace') or {}, b.get('trace') or {}
            fields = {k for k in a.keys() | b.keys() if a.get(k) != b.get(k)}
            same = fields <= {'commit', 'inputs', 'synthetic'} and b.get('commit') == {'restored': True}
        else:
            added = [f for p, f in end.items() if p not in start and p.startswith('cache/artifacts/')
                     and Path(p).suffix == Path(path).suffix]
            same = b['raw'] is not None and a['raw'] == b['raw'] and b['mode'] == '0o444' and \
                [f['raw'] for f in added] == [b['raw']]
        if same:
            out[out.index(change)] = write
    return sorted(out)


def known_changes_selftest():
    trace, lib, entry = '.lake/build/lib/lean/T/A.trace', '.lake/build/lib/lean/t_T_A.so', 'cache/artifacts/1.so'
    before = {'commit': {'build': 'x'}, 'synthetic': False, 'inputs': [1, 2], 'depHash': 'd', 'outputs': {'o': ['h']},
              'remote': {'action': 'a'}}
    after = dict(before, commit={'restored': True}, synthetic=True, inputs=[3])
    for name, changed, want in (
            ('a restore', after, True), ('another commit', dict(after, commit={'build': 'y'}), False),
            ('another output', dict(after, outputs={'o': ['i']}), False),
            ('another input hash', dict(after, depHash='e'), False),
            ('no service record', dict(after, remote=None), False),
            ('a new field', dict(after, log=[1]), False)):
        got = known_changes([f'restored {trace}'], [f'changed {trace}'], {trace: {'trace': before}},
                            {trace: {'trace': changed}})
        assert (got == [f'restored {trace}']) == want, (name, got)
    old, linked, other = ({'raw': r, 'mode': m} for r, m in (('a', '0o644'), ('a', '0o444'), ('b', '0o444')))
    for name, end, want in (
            ('a link of the entry', {lib: linked, entry: linked}, True), ('writable', {lib: old, entry: linked}, False),
            ('other bytes', {lib: other, entry: other}, False), ('another entry', {lib: linked, entry: other}, False),
            ('no entry', {lib: linked}, False),
            ('two entries', {lib: linked, entry: linked, 'cache/artifacts/2.so': other}, False)):
        got = known_changes([f'linked {lib}'], [f'changed {lib}'], {lib: old}, end)
        assert (got == [f'linked {lib}']) == want, (name, got)
    assert known_changes([], [f'changed {lib}'], {lib: old}, {lib: linked, entry: linked}) == [f'changed {lib}']


def is_record(path, change):
    """Whether CHANGE at PATH is a lock file, the stat record of a cache entry or a build's own record."""
    return change['kind'] != 'removed' and bool(
        path.startswith('cache/locks/') or re.fullmatch(r'cache/artifact-stats/.+\.stat', path)
        or change['kind'] == 'added' and COMMIT_RECORD.fullmatch(path))


def baseline_records(ch):
    """The build records that a row of one build adds: at most one in the tree and one in the cache."""
    added = Counter(p.split('/')[0] for p, c in ch.items() if c['kind'] == 'added' and COMMIT_RECORD.fullmatch(p))
    return [f'(b) {n} build records in {base}, for one build' for base, n in sorted(added.items()) if n > 1]


def host_free(write, names=None):
    """A write `<kind> <path>` with the parts of its path that the toolchain and the host choose replaced: the content
    hash in the name of a Lake cache artifact (`cache/artifacts/<hash>.<ext>`; another toolchain builds other bytes) by
    the module output whose bytes it names in NAMES (`artifact_names`, e.g. `T.A.olean`), else by `<hash>`; the input
    hash in the name of a Lake cache mapping (`cache/outputs/<scope>/<hash>.json`; another toolchain hashes other inputs:
    the Lake of r24 in the four cells
    setup-file-nobuild:F16:c1:rel.{lost,present}.lac-{u,f}.pac-t) by `<hash>`; the target triple in the name of the
    package archive (`.lake/<package>-<triple>.tar.gz`); and the hash of the service and Lake's launcher in the name of
    the last pin (`cache/runtime-pins/<hash>.json`). The kind, the path class, a mapping's scope and every other part
    of the path stay."""
    kind, _, path = write.partition(' ')
    m = re.fullmatch(r'cache/artifacts/([0-9a-f]{16})(\..*)?', path)
    if m:
        ext = m.group(2) or ''
        path = 'cache/artifacts/' + ((names or {}).get(m.group(1) + ext) or '<hash>' + ext)
    path = re.sub(r'^(cache/outputs/[^/]+/)[0-9a-f]{16}(?=\.json$)', r'\1<hash>', path)
    path = re.sub(r'^(\.lake/[^/-]+)-[^/]+\.tar\.gz$', r'\1-<triple>.tar.gz', path)
    path = re.sub(r'^(cache/runtime-pins/)[0-9a-f]{64}(?=\.json$)', r'\1<hash>', path)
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
        elif k == 'requests':
            a = ['probe' if item == 'hello' else item for item in a or []]
            b = b or []
        if a != b:
            bad.append(k)
    return bad


# The folder that `Reclient.place` (Lake/Util/Reclient.lean) downloads each file into, beside its destination:
# `.<client tag>-<serial>`. Before 9c29a4a8 the tag was the name that `mktemp` made for the client's root
# (`lake-re.XXXXXXXXXX`); since then it is `lake-re` and `uniqueTmpSuffix` (Lake/Util/IO.lean), `.<pid>.<n>.<hex>.tmp`.
# Each form is taken by its exact shape, so that another name still differs from the record.
SCRATCH_FORMS = (re.compile(r'/\.lake-re\.[A-Za-z0-9]{10}-(\d+)/'),
                 re.compile(r'/\.lake-re\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp-(\d+)/'))


def scratch_free(path):
    """PATH with the download folder of either form as `.lake-re.<id>-<serial>`; the serial stays."""
    for form in SCRATCH_FORMS:
        path = form.sub(r'/.lake-re.<id>-\1/', path)
    return path


def request_list(requests):
    """Native revision probes, compile requests and downloads."""
    out = []
    for r in rows(requests):
        if r.get('answer') == 'probe':
            out.append('probe')
        m = r.get('method')
        if not m:
            continue
        p = r.get('params') or {}
        if m == 'run':
            out.append(f'run {p.get("mnemonic")} {p.get("target")}{"!" if p.get("skipCacheLookup") else ""}')
        elif m == 'materialize':
            files = (scratch_free(norm_text(f.get('path', ''))) for f in p.get('files') or [])
            out.append(' '.join(['materialize', *sorted(files)]))
        else:
            out.append(m)
    return sorted(out)


def scratch_selftest():
    """The control of `scratch_free`: both forms of the download folder give the record's name with their serial; a
    third form, or either form changed in one character class, stays as it is and differs from the record."""
    record = ['materialize <tree>/T/.lake-re.<id>-1/blob', 'probe']
    cases = [('the mktemp form', '.lake-re.Ab3dE6gH9k-1', True),
             ('the uniqueTmpSuffix form', '.lake-re.1494999.1.d16e0e0945146022.tmp-1', True),
             ('another serial', '.lake-re.1494999.1.d16e0e0945146022.tmp-0', False),
             ('a mktemp name of 9 characters', '.lake-re.Ab3dE6gH9-1', False),
             ('a mktemp name with a dot', '.lake-re.Ab3dE.6gH9-1', False),
             ('upper-case hex', '.lake-re.1494999.1.D16E0E0945146022.tmp-1', False),
             ('no .tmp', '.lake-re.1494999.1.d16e0e0945146022-1', False),
             ('a third form', '.lake-re.run.1494999.d16e0e0945146022-1', False),
             ('another prefix', '.lake-rx.1494999.1.d16e0e0945146022.tmp-1', False)]
    bad = []
    for name, folder, same in cases:
        got = sorted([f'materialize {scratch_free(f"<tree>/T/{folder}/blob")}', 'probe'])
        diff = baseline_diff({'requests': record}, {'requests': got})
        ok = (not diff) == same
        print(f'scratch control: {name}: {"matches" if not diff else "differs"}{"" if ok else " (wrong)"}')
        if not ok:
            bad.append(name)
    if bad:
        sys.exit(1)


def no_build_failures(fault, status, text, events, before, after, records):
    """Check the native refusal and the no-build checkout and cache invariants."""
    bad = []
    if status not in (1, 3, 75):
        bad.append(f'(a) expected a Lake failure without rebuilding, got exit {status}')
    changed = {p: c for p, c in changes(before, after).items() if not is_record(p, c)}
    if changed:
        bad.append(f'(b) no-build changed {", ".join(describe(p, c) for p, c in changed.items())}')
    work = [r for r in events if r.get('method') in ('run', 'digest')]
    if work:
        bad.append(f'(c) no-build sent a compilation or hash action: {work}')
    held = set()
    for mod, record in records.items():
        stem = mod.replace('.', '/')
        for ext, key in record['outputs'].items():
            directory = 'ir' if ext in ('c', 'bc') else 'lib/lean'
            path = f'.lake/build/{directory}/{stem}.{ext}'
            if ext in OUTPUT_EXTS and path not in before:
                held.add(key)
    if not held:
        bad.append('(e) the start has no recorded held output')
    probes = [r for r in events if r.get('answer') == 'probe']
    downloads = [r for r in events if r.get('answer') == 'download']
    if fault == 'F9':
        revision = '0' * 40
        if not any(p.get('reachable') and p.get('exitCode') == 0 and p.get('revision') == revision for p in probes):
            bad.append('(e) no native probe returned the planted revision')
        if any(r.get('method') == 'materialize' for r in events):
            bad.append('(c) the mismatched worker was asked to supply a blob')
        if f'runs Lean {revision}' not in text and 'runs another Lean' not in text:
            bad.append('(a) Lake did not report the worker revision mismatch')
    else:
        unavailable = any(p.get('reachable') is False and
                          (p.get('error') or {}).get('code') == 'UNAVAILABLE' for p in probes)
        missing = any(r.get('digest') in held and
                      (r.get('error') or {}).get('code') == 'NOT_FOUND' for r in downloads)
        if not (unavailable or missing):
            bad.append('(e) no native unavailable probe or missing held digest')
        if not ((unavailable and 'did not answer' in text) or
                (missing and ('is missing from the build service' in text or 'the build service lost it' in text))):
            bad.append('(a) Lake did not report the observed outage or missing output')
    return bad


NATIVE_EXTS = ('.so', '.a', '.c.o.export', '.c.o.noexport')


def output_facts(rel, data):
    """What `cmd_bytes` needs of the file REL (as `listing` names it) with the bytes DATA: Lake's hash of an output, an
    archive or a Lake cache entry, and the text of a `.hash` file."""
    if rel.endswith('.hash'):
        return {'text': data.decode(errors='replace').strip()}
    if rel.startswith('cache/artifacts/') or module_ext(rel) or rel.endswith(NATIVE_EXTS + ('.ltar',)):
        return {'hash': lake_hash(data)}
    return {}


def traced_outputs(files):
    """Of the listing FILES, whose traces it holds: each output's path -> Lake's hash in the trace beside it, and the
    SHA-256 that the trace's service record names, or None."""
    out = {}
    for path, f in files.items():
        trace = f.get('trace')
        if not path.endswith('.trace') or not isinstance(trace, dict):
            continue
        record = {k: o['digest'].split('/')[0] for k, o in ((trace.get('remote') or {}).get('outputs') or {}).items()}
        me, outputs = re.fullmatch(r'\.lake/build/lib/lean/(.+)\.trace', path), trace.get('outputs')
        if me and isinstance(outputs, dict):
            descrs = trace_descrs(trace)
            for key, ext in (('l', 'ltar'), ('rd', 'reads.json'), ('qc', 'qcontrib')):
                if isinstance(outputs.get(key), str):
                    descrs[ext] = outputs[key]
            for ext, descr in descrs.items():
                sub = 'ir' if ext in ('c', 'bc', 'ltar') else 'lib/lean'
                out[f'.lake/build/{sub}/{me.group(1)}.{ext}'] = (descr.split('.', 1)[0], record.get(ext))
        elif isinstance(outputs, str):
            out[path.removesuffix('.trace')] = (outputs.split('.', 1)[0],
                                                next(iter(record.values())) if len(record) == 1 else None)
    return out


def cmd_bytes(when, listing_file, *opts):
    """(w): each output in LISTING_FILE has the bytes that the trace beside it describes: Lake's hash of them is the
    trace's, their SHA-256 is that of the trace's service record, if it has one, and the `.hash` file has that hash.
    Each entry of the Lake cache has the hash that names it. `--archives`: each output in a packed `.tar.gz` has the
    bytes of the file it was packed from. `--need M`: M's `.olean`, `.ilean` and `.c` must be on disk. Prints `BYTES`,
    the verdict and the counts. A wrong file fails, and so does what cannot be judged: a link, an output that no trace
    describes, an archive that cannot be read."""
    files, need, archives, args = json.loads(Path(listing_file).read_text()), [], False, list(opts)
    while args:
        o = args.pop(0)
        if o == '--archives':
            archives = True
        else:
            need.append({'--need': args}[o].pop(0))
    traced = traced_outputs(files)
    right, entries, packed, ltars, wrong, unknown = 0, 0, 0, 0, [], []
    for path, f in files.items():
        if f.get('stamp'):  # a stamp file's record of an output, not the output
            continue
        entry = re.fullmatch(r'cache/artifacts/([0-9a-f]{16})\..+', path)
        output = path.startswith('.lake/build/') and (module_ext(path) or path.endswith(NATIVE_EXTS + ('.ltar',)))
        ltars += path.endswith('.ltar')
        if (entry or output) and f.get('raw') is None:
            unknown.append(f'{path}: {f["sha"]}')
        elif entry:
            entries += 1
            if f['hash'] != entry.group(1):
                wrong.append(f'{path}: its bytes have the hash {f["hash"]}')
        elif output and path not in traced:
            # A module's side records (`qtrace`, `qtimes`) and an archive that no trace names have no hash to compare
            if not path.endswith(('.qtrace', '.qtimes', '.reads.json', '.qcontrib', '.ltar')):
                unknown.append(f'{path}: no trace beside it describes it')
        elif output:
            h, digest = traced[path]
            if f['hash'] != h:
                wrong.append(f'{path}: its bytes have the hash {f["hash"]}, its trace {h}')
            elif digest is not None and f['raw'] != digest:
                wrong.append(f'{path}: SHA-256 {f["raw"]}, its service record {digest}')
            elif (side := files.get(path + '.hash')) and side.get('text') != h:
                wrong.append(f'{path}.hash: {side.get("text")}, the trace {h}')
            else:
                right += 1
        for member in (f.get('members') or []) if archives else []:
            if member.startswith('unreadable: '):
                unknown.append(f'{path}: {member}')
                continue
            name, kind, digest = member.rsplit(' ', 2)
            inner = '.lake/build/' + name.removeprefix('./').removeprefix('.lake/build/').removeprefix('build/')
            if not module_ext(inner):
                continue
            source = files.get(inner)
            if kind == '2':
                unknown.append(f'{path}!{name}: a symbolic link')
            elif source is None:
                unknown.append(f'{path}!{name}: the file it was packed from is not on disk')
            elif digest not in (source['sha'], source['raw']):
                wrong.append(f'{path}!{name}: {digest}, the file {source["raw"]}')
            else:
                packed += 1
    for mod in need:
        for ext, sub in (('olean', 'lib/lean'), ('ilean', 'lib/lean'), ('c', 'ir')):
            path = f'.lake/build/{sub}/{mod.replace(".", "/")}.{ext}'
            if path not in files:
                unknown.append(f'{path}: not on disk')
    for line in wrong:
        print(f'(w) WRONG BYTES {line}')
    for line in unknown:
        print(f'(w) UNKNOWN {line}')
    verdict = 'WRONG' if wrong else 'UNKNOWN' if unknown else 'none on disk' if not right else 'right'
    print(f'BYTES {when}: {verdict}; {right} outputs and {entries} cache entries right, {packed} packed, {len(wrong)} '
          f'wrong, {len(unknown)} unknown, {ltars} .ltar files')
    sys.exit(1 if wrong or unknown else 0)


def cmd_bytes_selftest():
    """`cmd_bytes` refuses each fault that it is there for, one at a time."""
    lib = '.lake/build/lib/lean/T/B'
    a, b = ({'raw': sha(data), 'sha': sha(data), 'hash': lake_hash(data)} for data in (b'a', b'b'))
    link = {'raw': None, 'sha': 'link:/x', 'mode': None}

    def tree(olean=a, entry=a, member=a, record=a, hash_text=a['hash'], trace=a, archive=None, extra=None):
        remote = {'outputs': {'olean': {'digest': f'{record["raw"]}/1'}}} if record else None
        return {f'{lib}.trace': {'raw': 'x', 'sha': 'x', 'trace': {'outputs': {'o': [f'{trace["hash"]}.olean']},
                                                                 'remote': remote}},
                f'{lib}.olean': olean, f'{lib}.olean.hash': {'raw': 'x', 'sha': 'x', 'text': hash_text},
                f'cache/artifacts/{a["hash"]}.olean': entry,
                '.lake/t.tar.gz': {'raw': 'y', 'sha': 'y',
                                   'members': archive or [f'./lib/lean/T/B.olean 0 {member["raw"]}']}, **(extra or {})}

    with tempfile.TemporaryDirectory(dir=W) as d:
        for name, files, opts, want in (
                ('right', tree(), [], 'right'), ('right, no record', tree(record=None), [], 'right'),
                ('changed file', tree(olean=b, member=b), [], 'WRONG'),
                ('old file beside a new trace', tree(record=None, trace=b, hash_text=b['hash']), [], 'WRONG'),
                ('other record', tree(record=b), [], 'WRONG'), ('wrong .hash', tree(hash_text=b['hash']), [], 'WRONG'),
                ('changed entry', tree(entry=b), [], 'WRONG'), ('changed member', tree(member=b), [], 'WRONG'),
                ('link', tree(olean=link, archive=['./x 0 y']), [], 'UNKNOWN'),
                ('linked entry', tree(entry=link), [], 'UNKNOWN'),
                ('unreadable archive', tree(archive=['unreadable: x']), [], 'UNKNOWN'),
                ('a packed link', tree(archive=[f'./lib/lean/T/B.olean 2 {a["raw"]}']), [], 'UNKNOWN'),
                ('untraced file', tree(extra={f'{lib}.ilean': a}), [], 'UNKNOWN'),
                ('a stamp', tree(extra={'.lake/build/a.stamps#/x/.lake/build/lib/lean/t_T_A.so':
                                        {'raw': 'x', 'sha': 'x', 'mode': None, 'stamp': True}}), [], 'right'),
                ('missing file', tree(), ['--need', 'T.B'], 'UNKNOWN'), ('nothing', {}, [], 'none on disk')):
            p = Path(d) / 'l.json'
            p.write_text(json.dumps(files))
            r = subprocess.run([sys.executable, __file__, 'bytes', 't', str(p), '--archives', *opts],
                               capture_output=True, text=True)
            got = re.search(r'^BYTES t: ([^;]+);', r.stdout, re.M)
            assert got and got.group(1) == want and r.returncode == (want in ('WRONG', 'UNKNOWN')), (name, r)
        # The listing gives what the check reads
        tree_dir = Path(d) / 'tree'
        (tree_dir / '.lake/build/lib/lean/T').mkdir(parents=True)
        (tree_dir / f'{lib}.olean').write_bytes(b'a')
        (tree_dir / f'{lib}.olean.hash').write_text(a['hash'])
        (tree_dir / f'{lib}.ilean').symlink_to('B.olean')
        got = listing(tree_dir, Path(d) / 'cache')
        assert got[f'{lib}.olean']['hash'] == a['hash'] and got[f'{lib}.olean.hash']['text'] == a['hash'], got
        assert got[f'{lib}.ilean']['raw'] is None, got
        # A hard link in an archive has the bytes of the member that it names
        os.link(tree_dir / f'{lib}.olean', tree_dir / f'{lib}.c')
        with tarfile.open(Path(d) / 'a.tar.gz', 'w:gz') as tar:
            for name in ('B.c', 'B.olean'):
                tar.add(tree_dir / '.lake/build/lib/lean/T' / name, './lib/lean/T/' + name)
        got = [m.split() for m in archive_members(Path(d) / 'a.tar.gz')]
        assert got == [['./lib/lean/T/B.c', '0', sha(b'a')], ['./lib/lean/T/B.olean', '0', sha(b'a')]], got


def cmd_plant_byte(file):
    """Changes the middle byte of FILE, in a new file at its path (it can be a link to a cache entry)."""
    p, mode = Path(file), stat.S_IMODE(os.stat(file).st_mode)
    data = bytearray(p.read_bytes())
    data[len(data) // 2] ^= 0xFF
    p.unlink()
    p.write_bytes(data)
    p.chmod(mode)


def cmd_off_writes(before, after):
    """Prints what a baseline cell's command writes with the setting off. Checks nothing."""
    ch = changes(json.loads(Path(before).read_text()), json.loads(Path(after).read_text()))
    print('setting off, not checked: writes ' + json.dumps(baseline_writes(ch)))


def recorded_no_build_outage(cell, record):
    return '-nobuild:' in cell and any('did not answer' in e for e in record['errors'])




def lazy_start_cell(cell):
    """The cell whose record holds for the F16 `rel` cell CELL where the reference Lake has the lazy reader: the `rst`
    cell of the same command and settings, whose start too leaves T.B's service record with no file of T.B in the tree
    or, when the command runs, in the Lake cache."""
    assert ':F16:' in cell and ':rel.' in cell, cell
    return cell.replace(':rel.', ':rst.')


# What `setup-file --no-build` does in an F16 `rel` cell whose start a Lake with older read records built
# (`--older-reference`): this Lake does not read those records by design, so T.A is out of date; the command stops there
# and writes T.A's `--no-build` trace, whatever T.B's state at the service
OLDER_SETUP_NOBUILD = {'exit': 3, 'errors': ['error: target is out-of-date and needs to be rebuilt'],
                       'writes': ['added .lake/build/lib/lean/T/A.trace.nobuild']}


def older_record(cell, want):
    """The record that holds for CELL after a reference Lake with older read records (`--older-reference`), where WANT
    is its record at c180a1e4: `OLDER_SETUP_NOBUILD` for `setup-file-nobuild`, WANT for every other command."""
    assert ':F16:' in cell and ':rel.' in cell, cell
    if not cell.startswith('setup-file-nobuild:'):
        return want
    return {k: v for k, v in want.items() if k not in OLDER_SETUP_NOBUILD} | OLDER_SETUP_NOBUILD


def reference_selftest(baseline_file=Path(__file__).with_name('baseline.jsonl')):
    """The control of `--lazy-reference`: each `rel` record has an `rst` record of the same settings, and the two differ
    in exactly the cells named here, where c180a1e4 wrote the Lake cache, or restored T.B from it, after a start of a
    Lake without the lazy reader: these cells fail when they are judged by the record of the other kind."""
    names = json.loads(Path(baseline_file).with_name('baseline-names.json').read_text())['names']
    recorded = {r['cell']: r for r in rows(baseline_file)}
    cells = [c for c in recorded if ':F16:' in c and ':rel.' in c]
    apart = {c for c in cells if baseline_diff(recorded[c], recorded[lazy_start_cell(c)], names, names)}
    want = {f'{command}:F16:{cut}:rel.present.{lac}.pac-t' for command in ('setup-file-nobuild', 'pack-nobuild')
            for cut in ('c0', 'c1') for lac in ('lac-u', 'lac-f')}
    want |= {f'setup-file-nobuild:F16:c1:rel.lost.{c}' for c in ('lac-u.pac-t', 'lac-f.pac-t', 'lac-t.pac-u', 'lac-t.pac-t')}
    want |= {f'{c}.rc' for c in want}
    print(f'reference control: {len(cells)} `rel` records; the two kinds of reference differ in {len(apart)} of them')
    if apart != want:
        print(f'reference control: (wrong) only expected {sorted(want - apart)}, only found {sorted(apart - want)}')
        sys.exit(1)


def cmd_baseline(cell, baseline_file, status, out, requests, on_before, on_after, *opts):
    """A row against its record at c180a1e4: exit, error lines and the paths it writes; with `--full` (one module's file
    facet, which fetches in one order) also the fetched outputs among the writes, and the requests. `--names TREE`
    (repeated): the trees whose traces name the run's content hashes (`artifact_names`); the record's are named by
    `baseline-names.json` beside BASELINE_FILE. `--lazy-reference`: a Lake with the lazy reader built the start of the
    F16 `rel` cell CELL, whose record is then `lazy_start_cell`'s. `--older-reference`: a Lake with older read records
    built it, so `older_record` holds. Prints the record line to add when the file has none for CELL."""
    full = '--full' in opts
    names = artifact_names([opts[i + 1] for i, o in enumerate(opts) if o == '--names'])
    text = norm_text(Path(out).read_text(errors='replace'))
    errors = sorted({baseline_error(l) for l in text.splitlines() if l.startswith('error:')})
    ch = changes(json.loads(Path(on_before).read_text()), json.loads(Path(on_after).read_text()))
    got = {'cell': cell, 'exit': int(Path(status).read_text().strip()), 'errors': errors,
           'writes': baseline_writes(ch, full, names)}
    if full:
        got['requests'] = request_list(requests)
    if extra := baseline_records(ch):
        print('\n'.join(extra))
        sys.exit(1)
    start, end = (json.loads(Path(f).read_text()) for f in (on_before, on_after))
    for p, c in ch.items():
        if c['kind'] == 'changed' and not c.get('stamp') and not is_record(p, c):
            print(f'changed: {p}: sha {start[p]["raw"]} mode {start[p]["mode"]} -> sha {c["raw"]} mode {c["mode"]}')
            if 'trace' in start[p] and 'trace' in end[p]:
                print_trace_diff(p, start[p]['trace'], end[p]['trace'], ('before', 'after'))
    print('BASELINE ' + json.dumps(got, sort_keys=True))
    print('artifact names: ' + json.dumps(names, sort_keys=True))
    recorded = {r['cell']: r for r in rows(baseline_file)}
    source = lazy_start_cell(cell) if '--lazy-reference' in opts else cell
    if source != cell:
        print(f'the reference Lake has the lazy reader: the record is that of {source}')
    want = recorded.get(source)
    if want is None:
        print(f'(a) no record at c180a1e4 of {source} in {Path(baseline_file).name}')
        sys.exit(1)
    # A record of both settings has what only the setting on does in `on`; `--off` compares the run with the setting off
    want = {k: v for k, v in want.items() if k != 'on'} | ({} if '--off' in opts else want.get('on', {}))
    if '--older-reference' in opts and (older := older_record(cell, want)) != want:
        print('the reference Lake writes older read records, so T.A is out of date: the record is '
              + json.dumps(older, sort_keys=True))
        want = older
    got['writes'] = known_changes(want['writes'], got['writes'], start, end)
    if recorded_no_build_outage(cell, want):
        assert not want['writes'] and want['exit'] != 0, (cell, want)
        assert '--records' in opts, f'{cell}: missing pre-command service records'
        records_file = opts[opts.index('--records') + 1]
        bad = no_build_failures(cell.split(':')[1], got['exit'], text, rows(requests),
                                json.loads(Path(on_before).read_text()),
                                json.loads(Path(on_after).read_text()),
                                json.loads(Path(records_file).read_text()))
        if bad:
            print('\n'.join(bad))
            sys.exit(1)
        print('native no-build refusal: observed fault, no action and no checkout or cache changes')
        return
    command, fault, _ = cell.split(':', 2)
    if command.endswith('-nobuild') and fault in ('F4', 'F10'):
        timeout = ' answers TIMEOUT'
        integrity = ": the build service's bytes do not match the digest or hash recorded for T.?"
        if fault == 'F4':
            original = [e for e in want['errors'] if e.endswith(timeout)]
            assert len(original) == 1 and original[0].endswith('/T/B.olean' + timeout), (cell, want)
            parts = ('olean',)
        else:
            original = [e for e in want['errors'] if e.endswith(integrity)]
            parts = ('olean', 'ilean') if command == 'pack-nobuild' else ('olean',)
            assert len(original) == len(parts) and all(any(e.endswith(f'/T/B.{p}' + integrity) for e in original)
                                                        for p in parts), (cell, want)
        assert want['exit'] == 1 and not want['writes'], (cell, want)
        bad, matched = check_download_failure(fault, parts, text, requests, on_before, on_after,
                                             opts[opts.index('--records') + 1], opts[opts.index('--cas') + 1])
        if bad:
            print('\n'.join(bad))
            sys.exit(1)
        print('\n'.join(matched.values()))
        # Keep comparing the exact exit, unrelated errors and archive/cache writes.
        want = dict(want, errors=[e for e in want['errors'] if e not in original])
        recognized = set(map(baseline_error, matched.values()))
        got['errors'] = [e for e in got['errors'] if e not in recognized]
    want_names = json.loads(Path(baseline_file).with_name('baseline-names.json').read_text())['names']
    bad = baseline_diff(want, got, want_names)
    for k in bad:
        a = sorted(host_free(w, want_names) for w in want.get(k) or []) if k == 'writes' else want.get(k)
        print(f'({"b" if k == "writes" else "c" if k == "requests" else "a"}) {k}: c180a1e4 {json.dumps(a)} '
              f'| now {json.dumps(got.get(k))}')
    sys.exit(1 if bad else 0)


def older_reference_selftest(baseline_file=Path(__file__).with_name('baseline.jsonl')):
    """The control of `--older-reference` and `--older-lost`: each reading matches only what an older Lake's start leaves
    and fails when one more thing differs."""
    bad = []

    def case(name, got, want):
        print(f'older control: {name}: {"matches" if want else "does not match"}')
        if got != want:
            bad.append(name)
    # `same_trace` with two `--no-build` traces of T.A that differ in the older record's input and the hash over it
    trace = {'depHash': '1c5bee4be5f356eb', 'commit': {'build': '7104ec48bb7357406ef009d1dddc0c46', 'segment': 0},
             'inputs': [['<tree>/T/A.lean', '50db836da1e4d58d'], ['reads: unknown', '30ea2e35dcce660e']]}
    other = dict(trace, depHash='f213faa46d0c4c20', commit={'build': 'b92181a9492e1314e71311647344504e', 'segment': 0},
                 inputs=[['<tree>/T/A.lean', '50db836da1e4d58d'], ['reads: unknown', 'ffae39420def1ced']])
    source = dict(other, inputs=[['<tree>/T/A.lean', '0000000000000001'], ['reads: unknown', 'ffae39420def1ced']])
    twice = dict(other, inputs=other['inputs'] + [['reads: unknown', '0000000000000002']])
    with tempfile.TemporaryDirectory() as d:
        def same(path, on, off, older):
            for side, t in (('on', on), ('off', off)):
                p = Path(d) / side / 'tree' / path
                p.parent.mkdir(parents=True, exist_ok=True)
                p.write_text(json.dumps(t))
            return same_trace(path, Path(d) / 'on', Path(d) / 'off', older)
        nobuild = '.lake/build/lib/lean/T/A.trace.nobuild'
        case('the older record alone, --older-reference', same(nobuild, trace, other, True), True)
        case('the older record alone, without the option', same(nobuild, trace, other, False), False)
        case('another source too, --older-reference', same(nobuild, trace, source, True), False)
        case('two records of unknown reads, --older-reference', same(nobuild, trace, twice, True), False)
        case('the older record in a trace of a build, --older-reference',
             same('.lake/build/lib/lean/T/A.trace', trace, other, True), False)
    # `older_lost_reference`: the first build of a cell after an older start with T.B lost, as the red run saw it
    remote = 'lake: remote: ok; 3 cached (0 from manifest), {} executed, 0 local; other actions: 0 cached, 0 executed, 0 local'
    usage = 'lake: usage: {} executed, 3 cached, 0 local, 0 kept'
    ref = {'exit': 0, 'lines': [], 'messages': [], 'runs': ['T.A', 'T.B', 'T.B', 'T.B!', 'T.C'],
           'summary': [remote.format(1), usage.format(1)]}
    got = dict(ref, runs=['T.A', 'T.B', 'T.C'], summary=[remote.format(0), usage.format(0)])
    less = older_lost_reference(ref)
    case('T.B sent again and run once more', less is not None and not compare_facts('b1', less, got, ()), True)
    case('the cell ran T.B in its build too', not compare_facts('b1', less, dict(got, summary=[
        remote.format(1), usage.format(1)]), ()), False)
    case('one run more of T.C', not compare_facts('b1', less, dict(got, runs=['T.A', 'T.B', 'T.C', 'T.C']), ()), False)
    case('a reference without T.B!', older_lost_reference(dict(ref, runs=['T.A', 'T.B', 'T.B', 'T.C'])) is not None,
         False)
    case('a reference with no executed action',
         older_lost_reference(dict(ref, summary=[remote.format(0), usage.format(0)])) is not None, False)
    # `older_record`: every `setup-file-nobuild` `rel` record fails the older Lake's run and `older_record` passes it;
    # the record of every other `rel` cell stays
    names = json.loads(Path(baseline_file).with_name('baseline-names.json').read_text())['names']
    run = dict(OLDER_SETUP_NOBUILD)
    rels = [r for r in rows(baseline_file) if ':F16:' in r['cell'] and ':rel.' in r['cell']]
    setup = [r for r in rels if r['cell'].startswith('setup-file-nobuild:')]
    flat = lambda r: {k: v for k, v in r.items() if k != 'on'} | r.get('on', {})
    case(f'{len(setup)} setup-file-nobuild records by themselves',
         any(not baseline_diff(flat(r), run, names) for r in setup) or not setup, False)
    case(f'{len(setup)} setup-file-nobuild records by older_record',
         bool(setup) and all(not baseline_diff(older_record(r['cell'], flat(r)), run, names) for r in setup), True)
    case(f'{len(rels) - len(setup)} records of other commands stay',
         all(older_record(r['cell'], flat(r)) == flat(r) for r in rels if r not in setup), True)
    if bad:
        print(f'older control: (wrong) {bad}')
        sys.exit(1)


def cmd_baseline_selftest():
    """The control of `baseline_diff`: a run whose writes differ from the record only by `host_free`'s names matches it,
    where the record and the run name each content hash by the same module output, or neither names it; one write
    more, one write fewer, a write of another path class or of another kind, another exit or another error line does
    not; nor does the entry of another module's output, an entry that the run's traces do not name where the record names
    it, one mapping write more or fewer, or one of another scope or kind."""
    final_sidecar_selftest()
    held_entry_selftest()
    scratch_selftest()
    writes_selftest()
    f15_selftest()
    known_changes_selftest()
    reference_selftest()
    older_reference_selftest()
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
        ('an extra probe', dict(host, requests=['probe']), names, False),
        ('an unexpected download', dict(host, requests=['materialize']), names, False),
    ]
    if baseline_diff(dict(want, requests=['hello']), dict(host, requests=['probe']), want_names, names):
        print('baseline control: the revision probe did not replace hello')
        sys.exit(1)
    key = '1' * 64 + '/12'
    records = {'T.B': {'outputs': {'olean': key}}}
    trace = '.lake/build/lib/lean/T/B.trace'
    original = {'sha': 'original', 'raw': 'original', 'mode': '0o644'}
    before = {trace: original}
    outage = {'answer': 'probe', 'reachable': False, 'error': {'code': 'UNAVAILABLE'}}
    lost = {'answer': 'download', 'digest': key, 'error': {'code': 'NOT_FOUND'}}
    down = 'build service did not answer'
    missing = 'the build service lost it'
    controls = [
        (down, [outage], before, False),
        (down, [], before, True),
        (down, [outage, {'method': 'run'}], before, True),
        (down, [outage], {trace: dict(original, sha='changed', raw='changed')}, True),
        (missing, [lost], before, False),
        (missing, [dict(lost, digest='2' * 64 + '/12')], before, True),
    ]
    for text, events, after, should_fail in controls:
        faults = no_build_failures('F1', 75, text, events, before, after, records)
        if bool(faults) != should_fail:
            print(f'native no-build control failed: {events}, {after}, {faults}')
            sys.exit(1)
    # A native diagnostic alone cannot satisfy either download check.
    ilean = '2' * 64 + '/9'
    wrong = '3' * 64 + '/12'
    output = {'olean': key, 'ilean': ilean}
    path = '.lake/build/lib/lean/T/B.olean'
    request = {'method': 'materialize', 'params': {'files': [{'digest': key}]}}
    timed_out = {'answer': 'download', 'digest': key, 'error': {
        'code': 'TIMEOUT', 'message': 'fixture withheld the requested blob until its deadline'}}
    downloaded = {'answer': 'download', 'digest': key, 'result': {'written': 1}}
    timeout_msg = ('error: materializing T.B from the build service failed: rpc error: code = DeadlineExceeded'
                   ' desc = fixture withheld the requested blob until its deadline')
    bad_hash_msg = f'error: materializing T.B from the build service failed: downloaded <tree>/{path} does not match {key}'
    wrong_bytes = {key: wrong, ilean: '4' * 64 + '/9'}
    download_controls = [
        ('F4 timeout', 'F4', timeout_msg, [request, timed_out], before, {key: key}, False),
        ('F4 unrelated timeout', 'F4', timeout_msg, [request, dict(timed_out, digest=ilean)], before, {key: key}, True),
        ('F10 corrupt bytes', 'F10', bad_hash_msg, [request, downloaded], before, wrong_bytes, False),
        ('F10 private name', 'F10', bad_hash_msg.replace(path, path + '.12.3.7e4cae8c79361.tmp'),
         [request, downloaded], before, wrong_bytes, False),
        ('F10 other file', 'F10', bad_hash_msg.replace(path, path + '.bak'), [request, downloaded], before,
         wrong_bytes, True),
        ('F10 wrong reported digest', 'F10', bad_hash_msg.replace(key, ilean), [request, downloaded], before, wrong_bytes,
         True),
        ('F10 missing download', 'F10', bad_hash_msg, [downloaded], before, wrong_bytes, True),
        ('F10 intact blob', 'F10', bad_hash_msg, [request, downloaded], before, {**wrong_bytes, key: key}, True),
        ('F10 published hash', 'F10', bad_hash_msg, [request, downloaded], {**before, path + '.hash': original},
         wrong_bytes, True),
    ]
    for name, fault, text, events, after, blobs, should_fail in download_controls:
        faults, _ = download_failure(fault, ('olean',), text, events, before, after, output, blobs)
        if bool(faults) != should_fail:
            print(f'native download control failed: {name}: {faults}')
            sys.exit(1)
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
                'c': ('c',), 'b': ('bc',), 'l': ('ltar',), 'rd': ('reads.json',), 'qc': ('qcontrib',)}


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


def usage_entries(cache):
    store = cache / 'usage' / 'v1'
    for listing in sorted((store / 'idx').glob('*')):
        if '.tmp.' in listing.name:
            continue
        ids = json.loads(listing.read_text())
        entries = [(name, json.loads((store / 'cas' / name).read_text())) for name in ids]
        assert ids and all(e['identity'] == listing.name for _, e in entries), (listing, ids)
        yield listing, entries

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
    for listing, entries in usage_entries(cache):
        left = [name for name, entry in entries if entry['module'] != module]
        if len(left) == len(entries):
            continue
        if left:
            listing.write_text(json.dumps(left))
        else:
            gone.append(listing)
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
    for listing, entries in usage_entries(cache):
        if any(entry['module'] == module for _, entry in entries):
            found.append(f'cache/{listing.relative_to(cache)}')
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


def cmd_held_sha(trace, name):
    """`<SHA-256>  NAME`, as `sha256sum` prints it, of the one output that the service record in the native output's
    trace TRACE names. Fails with UNKNOWN when the trace is missing or names no output, or more than one."""
    try:
        record = json.load(open(trace)).get("remote") or {}
    except FileNotFoundError:
        sys.exit(f"UNKNOWN: {name} is neither on disk nor in a trace: no {trace}")
    digests = [out["digest"] for out in (record.get("outputs") or {}).values()]
    if len(digests) != 1:
        sys.exit(f"UNKNOWN: {name} is not on disk, and its service record names {len(digests)} outputs: {trace}")
    print(f"{digests[0].split('/')[0]}  {name}")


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
    'reader-message': cmd_reader_message, 'reader-facet': cmd_reader_facet, 'off-writes': cmd_off_writes,
    'bytes': cmd_bytes, 'bytes-selftest': cmd_bytes_selftest, 'plant-byte': cmd_plant_byte,
    'download-failure': cmd_download_failure, 'corrupt-blob': cmd_corrupt_blob,
    'service-file': cmd_service_file, 'kept-service': cmd_kept_service,
    'held-presence': cmd_held_presence, 'held-download-retry': cmd_held_download_retry,
    'replacement-producer': cmd_replacement_producer,
    'facts': cmd_facts, 'final': cmd_final, 'compare': cmd_compare,
    'fault': cmd_fault, 'baseline': cmd_baseline, 'facets': cmd_facets,
    'run-keys': cmd_run_keys, 'absent': cmd_absent, 'record-has': cmd_record_has, 'own-entry': cmd_own_entry,
    'restored': cmd_restored, 'own-files': cmd_own_files, 'runs': cmd_runs, 'change-byte': cmd_change_byte,
    'held-sha': cmd_held_sha,
    'no-bytes': cmd_no_bytes, 'baseline-selftest': cmd_baseline_selftest, 'dep-hash': cmd_dep_hash,
    'cache-mapping': cmd_cache_mapping, 'shared-mapping': cmd_shared_mapping, 'rc-rekey': cmd_rc_rekey,
    'drop-module': cmd_drop_module, 'shared-only': cmd_shared_only, 'shared-restore': cmd_shared_restore,
    'mapping-read': cmd_mapping_read, 'mock-only': cmd_mock_only, 'mapping-read-selftest': cmd_mapping_read_selftest,
}

if __name__ == '__main__':
    COMMANDS[sys.argv[1]](*sys.argv[2:])
