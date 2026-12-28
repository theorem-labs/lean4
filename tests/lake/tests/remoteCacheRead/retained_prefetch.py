#!/usr/bin/env python3
import json
import os
from pathlib import Path
import sys

# CI fails a test run that leaves files in the checked-in tree, such as remoteExec/__pycache__ from these imports.
sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parent.parent / 'remoteExec'))
import restore_check as restore


def emit(path, value):
    text = json.dumps(value, indent=2, sort_keys=True)
    Path(path).write_text(text + '\n')
    print(text)


def read(path):
    return json.loads(Path(path).read_text())


def settings(path, lake, *args):
    keys = (
        'LAKE_REMOTE_CACHE', 'LAKE_CACHE_DIR', 'LAKE_CONFIG', 'LAKE_ARTIFACT_CACHE',
        'LAKE_RESTORE_ARTIFACTS', 'LAKE_USAGE_CUTOFF', 'LAKE_USAGE_CUTOFF_KEEP',
        'LAKE_REMOTE_EXEC', 'LAKE_REMOTE_EXEC_CLIENT', 'LAKE_REMOTE_EXEC_TOOLCHAIN',
        'LAKE_REMOTE_EXEC_SYSROOT', 'LAKE_REMOTE_EXEC_FALLBACK', 'LAKE_REMOTE_EXEC_TIMEOUT',
        'LAKE_REMOTE_EXEC_LAZY', 'LAKE_REMOTE_EXEC_SKIP_CACHE', 'LAKE_REMOTE_EXEC_LOG',
        'LAKE_REMOTE_CACHE_QUEUE', 'LAKE_REMOTE_CACHE_CLAIMS', 'LAKE_REMOTE_CACHE_ALIASES',
        'FAKE_CAS', 'FAKE_LOG', 'LAKE_TEST_COMPILE_LOG',
    )
    env = {key: os.environ.get(key) for key in keys}
    emit(path, {'command': [lake, *args], 'environment': env,
                'cacheServices': Path(env['LAKE_CONFIG']).read_text()})


def module_descrs(outs):
    """The descriptions of the files that a module's outputs (a trace's or a cache entry's) name."""
    return list(outs.get('o') or []) + [outs[k] for k in ('i', 'rs', 'r', 'c', 'b', 'rd', 'qc') if outs.get(k)]


def snapshot(arm, tree, cache, producer, mapping, dest):
    tree, cache, producer = map(Path, (tree, cache, producer))
    trace_path = tree / restore.BUILD / 'lib/lean/T/A.trace'
    trace = read(trace_path)
    expected = read(producer / restore.BUILD / 'lib/lean/T/A.trace')
    shared = read(mapping)
    assert trace['depHash'] == expected['depHash'] == shared['inputHash'], (trace, expected, shared)
    assert (tree / 'T/A.lean').read_bytes() == (producer / 'T/A.lean').read_bytes()
    assert bool(trace.get('fromRemoteCache', False)) == (arm == 'checked'), trace
    assert not trace.get('remote') and not trace.get('fromArchive', False), trace
    descrs = module_descrs(trace['outputs'])
    assert descrs == module_descrs(expected['outputs']), (trace, expected)
    files = {}
    for descr in descrs:
        ext = descr.partition('.')[2]
        local = restore.module_files(tree, 'T.A')[ext]
        ref = restore.module_files(producer, 'T.A')[ext]
        artifact = cache / 'artifacts' / descr
        assert local.read_bytes() == ref.read_bytes() == artifact.read_bytes(), (descr, local, artifact)
        files[descr] = {'path': str(local), 'sha256': restore.sha256(local), 'size': local.stat().st_size}
    assert files and any(name.endswith('.olean') for name in files), files
    blobs = {}
    for descr, digest in shared['sha256'].items():
        blob = cache / 'artifacts' / descr
        assert restore.sha256(blob) == digest, (blob, digest)
        blobs[descr] = digest
    assert blobs, shared
    assert not (tree / restore.BUILD / 'lib/lean/T/B.olean').exists(), 'the prefetch compiled the missing consumer'
    emit(dest, {'arm': arm, 'trace': trace, 'producerTrace': expected, 'sharedMapping': shared,
                'files': files, 'sharedBlobs': blobs,
                'cacheFiles': {str(p.relative_to(cache)): restore.sha256(p)
                               for p in sorted((cache / 'artifacts').rglob('*')) if p.is_file()}})


def no_build(label, arm, server_log):
    path = Path(label + '.requests')
    rows = restore.requests(path) if path.exists() else []
    assert all(r['method'] == 'hello' for r in rows), rows
    assert not Path(label + '.compiles').exists(), 'a no-build prefetch started a local compile'
    out = Path(label + '.out').read_text()
    assert 'Built ' not in out, out
    gets = Path(server_log).read_text()
    assert '/in/' in gets and ' -> 404 ' in gets, gets
    assert ' -> 200 ' in gets and '/a/' in gets, gets
    if arm == 'checked':
        lines = [json.loads(line) for line in Path(label + '.jsonl').read_text().splitlines()]
        assert any(r['target'] == 'T.A' and r['result'] == 'bucket' for r in lines), lines
        assert any(r['target'] == 'T.B' and r['result'] == 'error' and r.get('code') == 'no-build'
                   for r in lines), lines
    print(json.dumps({'prefetch': label, 'requests': rows, 'sharedRequests': gets}, indent=2))


def consumer(arm, label, tree, cache, producer, before, again=False):
    before = read(before)
    rows = restore.requests(label + '.requests')
    runs = [r['params']['target'] for r in rows if r['method'] == 'run']
    want = [] if again else ['T.B']
    assert runs == want, f'{arm} retained prefetch: expected runs {want}; got {runs}'
    trace_path = Path(tree) / restore.BUILD / 'lib/lean/T/A.trace'
    trace = read(trace_path)
    restore.mark(trace_path)
    restore.untouched(label + '.requests', tree, ['T.A'])
    if not again:
        restore.by_path(label + '.requests', 'T.B', tree, producer, 'T.A')
    assert trace['depHash'] == before['trace']['depHash'], (trace, before)
    assert module_descrs(trace['outputs']) == module_descrs(before['trace']['outputs'])
    for descr, value in before['files'].items():
        assert restore.sha256(value['path']) == value['sha256'], value
    for rel, digest in before['cacheFiles'].items():
        assert restore.sha256(Path(cache) / rel) == digest, rel
    restore.shared_reads(label + '.shared.log', before['sharedMapping']['inputHash'],
                         '0' if again or arm == 'checked' else '1')
    if arm != 'checked' and not again:
        shared = Path(label + '.shared.log').read_text()
        mapping = f"/in/{before['sharedMapping']['inputHash']}.json -> 200 "
        assert any(mapping in line for line in shared.splitlines()), \
            f'{arm} retained consumer did not read the current shared mapping: {shared}'
    emit(label + '.decision.json', {'arm': arm, 'importer': 'T.B', 'runTargets': runs,
                                   'trace': trace, 'requests': rows})


def miss(label, tree, before, expected):
    before = read(before)
    rows = restore.requests(label + '.requests')
    runs = [r['params']['target'] for r in rows if r['method'] == 'run']
    want = [] if expected == 'none' else expected.split(',')
    assert runs == want, f'missing shared entry: expected runs {want}; got {runs}'
    restore.shared_reads(label + '.shared.log', before['sharedMapping']['inputHash'], 'at-most-one')
    trace = read(Path(tree) / restore.BUILD / 'lib/lean/T/A.trace')
    assert not trace.get('fromRemoteCache', False) and not trace.get('fromArchive', False), trace
    assert bool(trace.get('remote')) == ('T.A' in want), trace
    if not want:
        assert all(r['method'] == 'hello' for r in rows), rows
    emit(label + '.decision.json', {'runTargets': runs, 'trace': trace, 'requests': rows})


def main():
    command, *args = sys.argv[1:]
    if command == 'settings':
        settings(*args)
    elif command == 'snapshot':
        snapshot(*args)
    elif command == 'no-build':
        no_build(*args)
    elif command == 'consumer':
        consumer(*args)
    elif command == 'again':
        consumer(*args, again=True)
    elif command == 'miss':
        miss(*args)
    else:
        raise ValueError(f'unknown command: {command}')


if __name__ == '__main__':
    main()
