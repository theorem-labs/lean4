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

COMPILED_EXTS = ('olean', 'olean.server', 'olean.private', 'ilean', 'ir.sig', 'ir', 'c', 'bc')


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


def runtime_probe(row):
    """Whether the request is the probe of the service's runtime, which each build sends once, with a random input, and
    which is no module's."""
    return row.get('method') == 'run' and row['params'].get('target') == 'lean-runtime-probe'


def requests(log, *method):
    print('\n'.join(r['method'] for r in rows(log)
                    if 'method' in r and (not method or r['method'] in method) and not runtime_probe(r)))


def runs(log, mnemonic, *targets):
    for row in rows(log):
        if row.get('method') != 'run':
            continue
        p = row['params']
        if p['mnemonic'] == mnemonic and (not targets or p['target'] in targets):
            print(p['target'] + ('!' if p.get('skipCacheLookup') else ''))


def materialized(log, tree=None, *specs):
    fetched = Counter(f['digest'] for f in materializations(log))
    if tree is None:
        print('\n'.join(sorted(fetched.elements())))
        return
    for name, key in sorted(recorded_digests(tree, specs).items()):
        for _ in range(fetched[key]):
            print(name)


def build_relative(path):
    return ('/' + str(path)).split('/.lake/build/', 1)[-1]


def recorded_digests(tree, specs):
    expected = {}
    for spec in specs:
        mod, _, ext = spec.partition(':')
        outputs = trace(tree, mod)['remote']['outputs']
        exts = (ext,) if ext else tuple(e for e in COMPILED_EXTS if e in outputs)
        assert exts, (tree, spec, outputs)
        for ext in exts:
            key = outputs[ext]['digest']
            expected[build_relative(local_path(tree, mod, ext))] = key
    return expected


def all_fetched(log, tree, *modules):
    want = Counter(recorded_digests(tree, modules).values())
    fetched = Counter(f['digest'] for f in materializations(log) if f['digest'] in want)
    assert want and fetched == want, (log, want, fetched)
    for mod in modules:
        outputs = trace(tree, mod)['remote']['outputs']
        held(tree, mod, *(e for e in COMPILED_EXTS if e in outputs))

def transfers(log, tree, limit, minimum, lost, *specs):
    expected = Counter(recorded_digests(tree, specs).values())
    started, active, failures = Counter(), Counter(), Counter()
    peak = 0
    gave_up = []
    assert expected, (tree, specs)
    for row in rows(log):
        if row.get('method') == 'materialize':
            item, = row['params']['files']
            key = item['digest']
            started[key] += 1
            active[key] += 1
            peak = max(peak, sum(active.values()))
        elif row.get('answer') == 'download':
            key = row['digest']
            assert active[key] > 0, (log, 'unpaired download reply', row)
            active[key] -= 1
            if 'error' in row:
                assert row['error']['code'] == 'NOT_FOUND' and key in row['error'].get('missing', []), row
                failures[key] += 1
            else:
                assert row['result']['written'] == 1, row
        elif row.get('answer') == 'download-barrier':
            gave_up.append(row['digest'])
    why = ((f"the fake's download barrier gave up without a download answer for {gave_up}",) if gave_up else ())
    expected_failures = Counter() if lost == '-' else Counter([lost])
    assert started == expected and not +active, (log, *why, expected, started, active)
    assert failures == expected_failures, (log, *why, expected_failures, failures)
    assert int(minimum) <= peak <= int(limit), (log, *why, 'downloads in flight', peak, limit)
    print(f'{log}: {sum(started.values())} downloads, {len(started)} digests, peak {peak}, {sum(failures.values())} missing')


def held(tree, module, *present):
    saved = trace(tree, module)
    rec = saved['remote']['outputs']
    metadata = {'qtrace', 'qcontrib', 'qtimes'}
    if '--kept' in present:
        present = tuple(ext for ext in present if ext != '--kept')
        assert saved.get('usageKeep', {}).get('generation') is not None, saved
        assert not {'qtimes', 'qtrace'} & set(present)
        # A keep ran no command, so it leaves neither the command times nor the question trace (`Module.restoreContrib`)
        metadata -= {'qtimes', 'qtrace'}
    if '--restored' in present:
        # Outputs whose record came from the Lake cache: no command ran in this tree
        present = tuple(ext for ext in present if ext != '--restored')
        metadata -= {'qtimes', 'qtrace'}
    assert rec and set(present) <= rec.keys(), (module, rec, present)
    for ext in rec:
        if ext == 'reads':
            record = read_json(local_path(tree, module, 'reads.json'))
            assert record.get('recorded') is True and record['version'] > 0, record
            continue
        path = local_path(tree, module, ext)
        if ext in present or ext in metadata:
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
        if path.suffix == '.qkeys':  # the usage store takes the key record, and no file of it stays
            assert not path.exists(), path
            continue
        # Lake writes a normalized read record after consuming the raw worker record.
        if path.suffix == '.reads':
            record = read_json(path.with_suffix('.reads.json'))
            assert record['recorded'] is True and record['version'] > 0, (path, record)
            continue
        assert digest(path.read_bytes()) == want, (path, want)


def same_outputs(seed, tree, *modules):
    records(seed, tree, *modules)
    for path, want in output_paths(tree, modules):
        if path.suffix == '.qkeys':
            assert not path.exists(), path
            continue
        if path.suffix == '.reads':
            reference = Path(seed) / path.relative_to(tree)
            assert read_json(path.with_suffix('.reads.json')) == read_json(reference.with_suffix('.reads.json')), path
            continue
        assert digest(path.read_bytes()) == want, (path, want)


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
    for r in rows(log):
        if r.get('method') not in ('run', 'materialize') or runtime_probe(r):
            continue
        # Lake lays out the files of each request in a new directory (`staging`): not its name counts, but their bytes
        staging = r.get('staging') or {}
        data = json.dumps([r['params'], staging.get('inputs')], sort_keys=True)
        if staging:
            data = data.replace(staging['root'], '<ROOT>')
        params.append(normalize(data, tree, sysroot))
    assert params, log
    print('REQUESTS', sha('\n'.join(sorted(params)) + '\n'))


def trace_keys(tree, *modules):
    for mod in sorted(modules):
        saved = trace(tree, mod)
        saved.pop('log', None)
        saved.pop('commit', None)  # the id of the build that wrote the trace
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
        if line.startswith(('Recorded compile times of ', "trace: usage: the build's end waited ")):
            continue
        # Progress position and wall time are not part of a job's verdict.
        line = re.sub(r'\[\d+/\d+\] ', '', line)
        line = re.sub(r' \(\d+(?:\.\d+)?m?s\)$', '', line)
        # Nor is the hash action of a lazy build, which reads the outputs that an eager one has here.
        line = re.sub(r'; hash actions: \d+ cached, \d+ executed$', '', line)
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


def saved_artifacts(cache, tree, *specs):
    artifacts = Path(cache) / 'artifacts'
    olean_parts = ('olean', 'olean.server', 'olean.private')
    output_keys = {'ilean': 'i', 'ir.sig': 'rs', 'ir': 'r', 'c': 'c', 'bc': 'b'}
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


def service_result(log, cas, target):
    """The fake's action-cache result of `target`'s `run` in `log`: the service's record, not Lake's."""
    req, = (r['params'] for r in rows(log) if r.get('method') == 'run' and r['params']['target'] == target)
    key, = (k for k, action in actions(Path(log)) if action['argv'] == req['argv'] and action['outputs'] == req['outputs'])
    return read_json(Path(cas) / 'ac' / key)


def service_outputs(log, cas, target):
    result = {}
    for out in service_result(log, cas, target)['outputs']:
        rel = out['rel']
        if rel == 'reads.json':
            result['reads'] = out
        elif (suffix := f'/{module_path(target)}.') in rel:
            result[rel.split(suffix, 1)[1]] = out
    return result


def service_fetched(seed, tree, log, cas, *specs):
    """Compare each fetched file with the worker's result and the independent eager build."""
    for spec in specs:
        mod, ext = spec.split(':')
        want, got = (local_path(t, mod, ext) for t in (seed, tree))
        data = got.read_bytes()
        assert digest(data) == service_outputs(log, cas, mod)[ext]['digest'], (spec, got)
        assert data == want.read_bytes(), (spec, want, got)
        stamp = Path(f'{got}.hash')
        if stamp.exists():
            assert stamp.read_text() == Path(f'{want}.hash').read_text(), (spec, got)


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


def trace_state(tree):
    """Each trace, `.nobuild` file and rejection marker under the tree's `.lake`, with its SHA-256."""
    for path in sorted((Path(tree) / '.lake').rglob('*')):
        if path.is_file() and (path.suffix in ('.trace', '.nobuild') or '.remote-rejected-' in path.name):
            print(path.relative_to(tree), hashlib.sha256(path.read_bytes()).hexdigest())


COMMANDS = {f.__name__.replace('_', '-'): f for f in (
    requests, runs, materialized, held, files, records, same_outputs, text, request_keys,
    trace_keys, trace_payload, verdict, saved_artifacts, service_fetched, setup_paths,
    all_fetched, reader_message, run_actions, trace_state, transfers,
)}
COMMANDS['digest'] = remote_digest

if __name__ == '__main__':
    COMMANDS[sys.argv[1]](*sys.argv[2:])
