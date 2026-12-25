# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""Assertions over lazy service builds, their requests, on-disk artifacts and Lake traces."""

from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import sys

from usage_records import actions, digest, module_path, read_json, stem


def rows(path):
    path = Path(path)
    return [json.loads(line) for line in path.read_text().splitlines()] if path.exists() else []


def trace(tree, module):
    return read_json(stem(Path(tree), module).with_suffix('.trace'))


def local_path(tree, module, ext):
    base = Path(tree) / '.lake/build' / ('ir' if ext in ('c', 'bc', 'ltar') else 'lib/lean')
    return base / f'{module_path(module)}.{ext}'


def output_paths(tree, modules):
    for mod in modules:
        for ext, out in trace(tree, mod)['remote']['outputs'].items():
            yield local_path(tree, mod, ext), out['digest']


def materializations(log):
    return [f for row in rows(log) if row.get('method') == 'materialize' for f in row['params']['files']]


def requests(log, *method):
    print('\n'.join(r['method'] for r in rows(log) if 'method' in r and (not method or r['method'] in method)))


def runs(log, mnemonic, *targets):
    for row in rows(log):
        if row.get('method') != 'run':
            continue
        p = row['params']
        if p['mnemonic'] == mnemonic and (not targets or p['target'] in targets):
            print(p['target'] + ('!' if p.get('skipCacheLookup') else ''))


def materialized(log):
    print('\n'.join(sorted(build_relative(f['path']) for f in materializations(log))))


def build_relative(path):
    parts = Path(path).parts
    for index, part in enumerate(parts):
        if re.fullmatch(r'\.lake-output\.\d+\.\d+\.[0-9a-f]{1,16}\.tmp', part):
            return '/'.join(parts[index + 1:])
    return ('/' + str(path)).split('/.lake/build/', 1)[-1]


def all_fetched(log, tree, *modules):
    want = {build_relative(path): value for path, value in output_paths(tree, modules)}
    fetched = materializations(log)
    actual = {build_relative(f['path']): f['digest'] for f in fetched}
    assert want and actual == want and len(actual) == len(fetched), (log, want, fetched)
    for mod in modules:
        held(tree, mod, *trace(tree, mod)['remote']['outputs'])


def held(tree, module, *present):
    rec = trace(tree, module)['remote']['outputs']
    assert rec and set(present) <= rec.keys(), (module, rec, present)
    for ext in rec:
        path = local_path(tree, module, ext)
        if ext in present:
            assert path.is_file(), path
            assert digest(path.read_bytes()) == rec[ext]['digest'], path
        else:
            assert not path.exists() and not Path(f'{path}.hash').exists(), path


def files(seed, tree, *module_exts):
    for spec in module_exts:
        mod, ext = spec.split(':')
        want, got = (local_path(t, mod, ext) for t in (seed, tree))
        assert want.read_bytes() == got.read_bytes(), (want, got)


def records(seed, tree, *modules):
    for mod in modules:
        want = trace(seed, mod)['remote']
        actual = trace(tree, mod)['remote']
        assert actual == want and actual['outputs'], (mod, actual, want)
    for path, want in output_paths(seed, modules):
        assert digest(path.read_bytes()) == want, (path, want)


def same_outputs(seed, tree, *modules):
    records(seed, tree, *modules)
    for path, want in output_paths(tree, modules):
        assert digest(path.read_bytes()) == want, (path, want)


def no_write(tree, *modules):
    for mod in modules:
        held(tree, mod)
    base = Path(tree) / '.lake/build'
    actual = {p for p in base.rglob('*') if p.is_file()}
    required = {stem(Path(tree), m).with_suffix('.trace') for m in modules}
    assert required <= actual, (tree, required - actual)
    stamps = {base / f'{kind}.stamps{suffix}' for kind in ('source', 'outputs') for suffix in ('', '.lock')}
    locks = {path.with_suffix('.trace.lock') for path in required}
    for path in actual & locks:
        assert not path.is_symlink() and path.stat().st_size == 0, path
    unexpected = actual - required - stamps - locks
    assert all(p.suffix == '.log' for p in unexpected), (tree, unexpected)


def by_digest(log, tree, consumer, producer, *exts):
    rec = trace(tree, producer)['remote']['outputs']
    reqs = [r['params'] for r in rows(log) if r.get('method') == 'run' and r['params']['target'] == consumer]
    assert reqs, (log, consumer)
    for req in reqs:
        for ext in exts:
            # An action's input prefix identifies the package; local artifact paths are never sent.
            suffix = f'/{module_path(producer)}.{ext}'
            got = [i for i in req['inputs'] if i['rel'].endswith(suffix)]
            assert len(got) == 1 and got[0] == dict(rec[ext], rel=got[0]['rel']), (consumer, ext, got, rec[ext])


def hash_runs(log, tree, state, *modules):
    reqs = [r['params'] for r in rows(log) if r.get('method') == 'run' and r['params']['mnemonic'] == 'LakeHash']
    answers = [r for r in rows(log) if r.get('answer') == 'run']
    targets = Counter(f'{m}:hashes' for m in modules)
    assert Counter(p['target'] for p in reqs) == targets == Counter(r['target'] for r in answers), (log, targets)
    by_target = {r['target']: r['result'] for r in answers}
    for req in reqs:
        mod = req['target'].removesuffix(':hashes')
        want = trace(tree, mod)['remote']['outputs']
        assert not req['outputs'] and req['argv'][1:3] == ['--run', 'lakehash.lean'], req
        assert not req.get('env', {}).get('LEAN_PATH'), req
        assert {f['rel'] for f in req['files']} == {'lakehash.lean'}, req
        assert sorted(i['rel'] for i in req['inputs']) == sorted(req['argv'][3:]), req
        assert len(req['inputs']) == len(want), (req, want)
        for i in req['inputs']:
            ext = i['rel'].rsplit(f'/{module_path(mod)}.', 1)[-1]
            assert i == dict(want[ext], rel=i['rel']), i
        res = by_target[req['target']]
        assert res['cached'] == (state == 'cached') and res['exitCode'] == 0 and res['outputs'] is None, res
        lines = [line.split('\t') for line in res['stdout'].splitlines()]
        assert [p for p, num in lines if num.isdecimal()] == req['argv'][3:], (res, req)


def action_cache(tree, log, cas, *modules):
    cache = Path(cas) / 'ac'
    module_keys = {trace(tree, mod)['remote']['action'].split('/')[0] for mod in modules}
    hash_keys = {r['result']['action'].split('/')[0] for r in rows(log) if r.get('answer') == 'run'}
    assert len(hash_keys) == len(modules) and not module_keys & hash_keys, (module_keys, hash_keys)
    assert {p.name for p in cache.iterdir()} == module_keys | hash_keys, cache
    for _, expected in output_paths(tree, modules):
        assert digest((Path(cas) / expected.split('/')[0]).read_bytes()) == expected, expected


def sha(data):
    return hashlib.sha256(data.encode()).hexdigest()


def normalize_tree(data, tree):
    return data.replace(str(Path(tree).resolve()), '<TREE>').replace(tree, '<TREE>')


def normalize(data, tree, sysroot):
    return normalize_tree(data, tree).replace(sysroot, '<SYSROOT>')


def text(file, tree, sysroot):
    sys.stdout.write(normalize(Path(file).read_text(), tree, sysroot))


def request_keys(log, tree, sysroot):
    params = []
    for row in rows(log):
        if row.get('method') not in ('run', 'materialize'):
            continue
        request = row['params']
        for item in request.get('inputs', []) + request.get('files', []):
            if 'path' not in item:
                continue
            path = normalize(item['path'], tree, sysroot)
            if path.startswith('<TREE>/.lake/build/') and '/.lake-output.' in path:
                path = re.sub(r'/(\.lake-output|request)\.\d+\.\d+\.[0-9a-f]+\.tmp(?=/)', r'/\1.tmp', path)
            item['path'] = path
        params.append(normalize(json.dumps(request, sort_keys=True), tree, sysroot))
    params.sort()
    assert params, log
    print('REQUESTS', sha('\n'.join(params) + '\n'))


def trace_keys(tree, *modules):
    for mod in sorted(modules):
        saved = trace(tree, mod)
        saved.pop('log', None)
        norm = normalize_tree(json.dumps(saved, sort_keys=True), tree)
        print('KEYS', mod, saved['depHash'], sha(norm), saved['remote']['action'])


def trace_payload(seed, tree, *modules):
    for mod in modules:
        before, after = trace(seed, mod), trace(tree, mod)
        for field in ('depHash', 'outputs', 'remote'):
            assert before[field] == after[field], (mod, field, before[field], after[field])


def verdict(log, out, tree, sysroot, status):
    # Lake schedules independent jobs in either order. Keep each job's output together.
    blocks = []
    for line in normalize(Path(out).read_text(), tree, sysroot).splitlines():
        if line.startswith('Recorded compile times of '):
            continue
        # Progress position and wall time are not part of a job's verdict.
        line = re.sub(r'\[\d+/\d+\] ', '', line)
        line = re.sub(r' \(\d+(?:\.\d+)?m?s\)$', '', line)
        if re.match(r'^[✔✖ℹ⚠]+ |^(Built|Replayed|Building|Running) ', line) or not blocks:
            blocks.append([])
        blocks[-1].append(line)
    print('VERDICT exit', status)
    for block in sorted(blocks):
        for line in block:
            print('VERDICT', line)
    stable = ('kind', 'target', 'result', 'action', 'outputs', 'exitCode', 'terminationSignal',
              'stdoutDigest', 'stderrDigest', 'code', 'limits')
    log_rows = rows(log)
    assert log_rows, log
    for row in sorted(log_rows, key=lambda r: (r['kind'], r['target'])):
        print('VERDICT log', json.dumps({k: row[k] for k in stable}, sort_keys=True))


def fetch_once(log, digest_value):
    replies = [r for r in rows(log) if r.get('answer') == 'materialize']
    errors = [r['error'] for r in replies if 'error' in r]
    error, = errors
    assert error['code'] == 'UNAVAILABLE' and error['missing'] == [digest_value], error
    assert any(r.get('result', {}).get('written', 0) > 0 for r in replies), replies


def mappings(seed, tree, seed_cache, cache, *modules):
    for mod in modules:
        eager_trace, lazy_trace = trace(seed, mod), trace(tree, mod)
        assert eager_trace['depHash'] == lazy_trace['depHash'], (mod, eager_trace, lazy_trace)
        name = f"{lazy_trace['depHash']}.json"
        ref, actual = (read_json(Path(d) / 'outputs/cutoff' / name) for d in (seed_cache, cache))
        assert ref['data'] == actual['data'] and ref['remote'] == actual['remote'] == lazy_trace['remote'], (mod, ref, actual)
        descrs = [d for v in actual['data'].values() for d in (v if isinstance(v, list) else [v])]
        assert any(d.endswith('.olean') for d in descrs if isinstance(d, str)), (mod, actual['data'])
        for descr in descrs:
            if isinstance(descr, str) and not descr.endswith('.usepack'):
                assert not (Path(cache) / 'artifacts' / descr).exists(), (mod, descr)


def saved_artifacts(cache, tree, *specs):
    artifacts = Path(cache) / 'artifacts'
    olean_parts = ('olean', 'olean.server', 'olean.private')
    output_keys = {'ilean': 'i', 'ir.sig': 'rs', 'ir': 'r', 'c': 'c', 'bc': 'b',
                   'usage': 'u', 'resolved': 'v'}
    for spec in specs:
        mod, ext = spec.split(':')
        saved = trace(tree, mod)
        outputs = saved['outputs']
        if ext in olean_parts:
            descr = outputs['o'][olean_parts.index(ext)]
        else:
            descr = outputs[output_keys[ext]]
        path = artifacts / descr
        expected = saved['remote']['outputs'][ext]['digest']
        actual = digest(path.read_bytes())
        assert actual == expected, (spec, path, expected, actual)


def cutoff(tree, parts, *modules):
    for mod in modules:
        rec = trace(tree, mod)['remote']['outputs']
        assert {'olean', 'usage', 'resolved'} <= rec.keys(), (mod, rec)
        for ext, out in rec.items():
            path = local_path(tree, mod, ext)
            if ext == 'olean':
                assert digest(path.read_bytes()) == out['digest'], path
            else:
                assert not path.exists() and not Path(f'{path}.hash').exists(), path
            if ext in ('usage', 'resolved'):
                part = Path(parts) / f"{mod}.{dict(usage='u', resolved='v')[ext]}"
                assert digest(part.read_bytes()) == out['digest'], part


def same_record(before, after, log, target):
    old, new = map(read_json, map(Path, (before, after)))
    assert old['remote'] == new['remote'] and old['remote']['outputs'], (old, new)
    assert old['depHash'] != new['depHash'], (old, new)
    row, = (r for r in rows(log) if (r['kind'], r['target']) == ('lean', target))
    assert row['action'] == old['remote']['action'], row
    assert row['outputs'] == {ext: out['digest'] for ext, out in old['remote']['outputs'].items()}, row
    assert row['exitCode'] is None, row


def service_result(log, cas, target):
    """The fake's action-cache result of `target`'s `run` in `log`: the service's record, not Lake's."""
    req, = (r['params'] for r in rows(log) if r.get('method') == 'run' and r['params']['target'] == target)
    key, = (k for k, action in actions(Path(log)) if action['argv'] == req['argv'] and action['outputs'] == req['outputs'])
    return read_json(Path(cas) / 'ac' / key)


def service_outputs(log, cas, target):
    return {out['rel'].split(f'/{module_path(target)}.', 1)[1]: out
            for out in service_result(log, cas, target)['outputs']}


def service_files(tree, log, cas, target):
    result = service_result(log, cas, target)
    want = {ext: dict(digest=out['digest'], executable=out['executable'])
            for ext, out in service_outputs(log, cas, target).items()}
    assert want and trace(tree, target)['remote'] == dict(action=result['action'], outputs=want), (tree, want)
    held(tree, target, *want)


def untraced(log, cas, tree, *modules):
    """Each module has no trace, and every output of its service result is in the build directory with the service's
    bytes; Lake packs the cutoff records into the `.usepack`."""
    for mod in modules:
        assert not stem(Path(tree), mod).with_suffix('.trace').exists(), mod
        outs = service_outputs(log, cas, mod)
        assert {'olean', 'olean.server', 'olean.private', 'ilean', 'ir.sig', 'ir', 'c'} <= outs.keys(), (mod, outs)
        for ext, out in outs.items():
            if ext not in ('usage', 'resolved'):
                assert digest(local_path(tree, mod, ext).read_bytes()) == out['digest'], (mod, ext)


def service_fetched(seed, tree, log, cas, *specs):
    """Each fetched file `MODULE:EXT` has the bytes of the service's record of its module's `run` in `log` and of the
    seed's file, and the seed's Lake hash."""
    for spec in specs:
        mod, ext = spec.split(':')
        want, got = (local_path(t, mod, ext) for t in (seed, tree))
        data = got.read_bytes()
        assert digest(data) == service_outputs(log, cas, mod)[ext]['digest'], (spec, got)
        assert data == want.read_bytes(), (spec, want, got)
        assert Path(f'{got}.hash').read_text() == Path(f'{want}.hash').read_text(), (spec, got)


def promotion(tree, log, seed_parts, *modules):
    requested = {f['path'] for f in materializations(log)}
    for mod in modules:
        rec = trace(tree, mod)['remote']['outputs']
        assert rec, mod
        for ext, out in rec.items():
            path = local_path(tree, mod, ext)
            assert any(build_relative(x) == build_relative(path) for x in requested), (path, requested)
            if ext in ('usage', 'resolved'):
                path = Path(seed_parts) / f"{mod}.{dict(usage='u', resolved='v')[ext]}"
            assert digest(path.read_bytes()) == out['digest'], path


def setup_paths(setup_file, tree):
    setup = read_json(Path(setup_file))

    def paths(value):
        if isinstance(value, str):
            yield value
        elif isinstance(value, list):
            for item in value:
                yield from paths(item)
        elif isinstance(value, dict):
            for item in value.values():
                yield from paths(item)

    arts = list(paths(setup['importArts']))
    assert arts and any(p.endswith('/T/B.olean') for p in arts), (setup_file, setup)
    for path in arts + setup['dynlibs']:
        assert (Path(tree) / path).is_file(), (setup_file, path)


def sandbox_result(expected, got, expected_tree, tree, sysroot):
    # The sandbox shim, child builds, and an explicit --inadvisably-no-sandbox print their
    # own notices. Keep the actual checker/exporter output, including stderr diagnostics.
    def messages(label, root, ext):
        data = normalize(Path(f'{label}.{ext}').read_text(), root, sysroot)
        return [line for line in data.splitlines() if not re.match(
            r'WARNING: (THIS IS NOT REAL BWRAP|Sandbox disabled)|'
            r'^[✔✖ℹ⚠⊘] \[\d+/\d+\]|^Build completed successfully|^lake: remote:|^Nothing to build\.',
            line)]

    for ext in ('stdout', 'stderr'):
        a, b = messages(expected, expected_tree, ext), messages(got, tree, ext)
        assert a == b, (ext, a, b)


def remote_digest(tree, module, ext):
    print(trace(tree, module)['remote']['outputs'][ext]['digest'])


READER_FACETS = ('olean', 'olean.server', 'olean.private', 'ilean', 'ir', 'ir.sig', 'c', 'bc')


def reader_message(tree, specs, *outs):
    """The text of the files `outs` holds the reader message of one of `specs` (`|`-separated, each `MODULE` or
    `MODULE:EXT,...`, by default every held facet): in this order `MODULE: `, the absolute path of a held file of the
    module under the tree's `.lake/build`, and ``run `lake build +MODULE:EXT` `` with that file's extension."""
    text = ''.join(Path(out).read_text() for out in outs)
    roots = {str(Path(tree).resolve()), str(Path(tree).absolute())}
    tried = []
    for spec in specs.split('|'):
        mod, _, exts = spec.partition(':')
        for ext in exts.split(',') if exts else READER_FACETS:
            assert ext in READER_FACETS, spec
            rel = str(local_path('', mod, ext))
            for root in roots:
                pieces = (f'{mod}: ', root + '/' + rel, f'run `lake build +{mod}:{ext}`')
                tried.append(pieces)
                if re.search('.*?'.join(map(re.escape, pieces)), text, re.S):
                    print('READER MESSAGE', mod, ext)
                    return
    assert False, (outs, tried, text)


def run_action(log, p):
    """The action of the `run` request `p` in `log`: the key of the line of the fake's action log (`<log>.actions`)
    with its argv, outputs and inputs, which the fake writes also for a run that it answers with no action."""
    want = {i['rel']: None if i.get('path') else i['digest'] for i in p['inputs']}
    want.update({f['rel']: digest(f['contents'].encode()) for f in p.get('files', [])})
    found = set()
    for key, act in actions(Path(log)):
        got = {rel: d for rel, d, _ in act['inputs']}
        if ((act['argv'], act['outputs']) == (p['argv'], p['outputs']) and got.keys() == want.keys()
                and all(d is None or got[rel] == d for rel, d in want.items())):
            found.add(f'{key}/0')
    assert len(found) == 1, (log, p['target'], found)
    return found.pop()


def target_actions(log, target):
    return {run_action(log, r['params']) for r in rows(log)
            if r.get('method') == 'run' and r['params']['target'] == target}


def run_actions(log, target):
    """The actions of the `run` requests of `target` in `log`, sorted."""
    print('\n'.join(sorted(target_actions(log, target))))


def kept_runs(log, today, trace_file, target):
    """`log` has a `run`, and each `run` in it is one of `target` with `target`'s action of today, the action of its
    `run` in `today` (the log of a fresh build of `target` from the same sources with empty caches), never the action of
    the service record in the saved trace `trace_file` (read before the command) or another module's."""
    record = read_json(Path(trace_file))['remote']['action']
    want = target_actions(today, target)
    assert len(want) == 1 and record not in want, (today, target, want, record)
    got = [(r['params']['target'], run_action(log, r['params'])) for r in rows(log) if r.get('method') == 'run']
    assert got and all(g == (target, *want) for g in got), (log, got, want, record)
    print('KEPT RUNS', target, len(got), *want)


def record_copy(log, seed, trace_file, target, out):
    """Writes `out`, a copy of the capture `log` (with its action log) in which each `run` of `target` is the `run` of
    `target` in `seed`, whose action is the service record's in the saved trace `trace_file`."""
    record = read_json(Path(trace_file))['remote']['action']
    runs = [r for r in rows(seed) if r.get('method') == 'run' and r['params']['target'] == target]
    assert runs and run_action(seed, runs[0]['params']) == record, (seed, target, record)
    copied = [runs[0] if r.get('method') == 'run' and r['params']['target'] == target else r for r in rows(log)]
    assert copied != rows(log), (log, target)
    Path(out).write_text(''.join(json.dumps(r) + '\n' for r in copied))
    Path(f'{out}.actions').write_bytes(Path(f'{log}.actions').read_bytes() + Path(f'{seed}.actions').read_bytes())
    assert all(run_action(out, r['params']) == record for r in copied
               if r.get('method') == 'run' and r['params']['target'] == target), (out, record)
    print('RECORD COPY', target, record)


def lost(log, digest_value):
    """A `materialize` answer in `log` names `digest_value` as missing, UNAVAILABLE or NOT_FOUND: the service lost that
    blob."""
    errors = [r['error'] for r in rows(log) if r.get('answer') == 'materialize' and 'error' in r]
    assert any(e['code'] in ('UNAVAILABLE', 'NOT_FOUND') and digest_value in e.get('missing', []) for e in errors), \
        (log, errors)
    print('LOST', digest_value)


def trace_state(tree):
    """Each trace, `.nobuild` file and rejection marker under the tree's `.lake`, with its SHA-256."""
    for path in sorted((Path(tree) / '.lake').rglob('*')):
        if path.is_file() and (path.suffix in ('.trace', '.nobuild') or '.remote-rejected-' in path.name):
            print(path.relative_to(tree), hashlib.sha256(path.read_bytes()).hexdigest())


COMMANDS = {f.__name__.replace('_', '-'): f for f in (
    requests, runs, materialized, held, files, records, same_outputs, no_write, by_digest,
    hash_runs, action_cache, text, request_keys, trace_keys, trace_payload, verdict, fetch_once, mappings,
    saved_artifacts, cutoff, same_record, service_files, untraced, service_fetched, promotion, setup_paths, all_fetched,
    sandbox_result, reader_message, run_actions, kept_runs, record_copy, lost, trace_state,
)}
COMMANDS['digest'] = remote_digest

if __name__ == '__main__':
    COMMANDS[sys.argv[1]](*sys.argv[2:])
