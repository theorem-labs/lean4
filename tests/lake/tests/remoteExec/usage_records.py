# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""Check the requests, traces, mappings and usage store entries of the question-record fixtures."""

from collections import Counter
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import sys

# The independent reader of the question records, which refuses any byte their layout does not allow
_spec = importlib.util.spec_from_file_location(
    'qrecords', Path(__file__).resolve().parent / '../../../elab/usageTraceCodec.qrecords.py')
qrecords = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(qrecords)


PACKAGE = 'cutoff'
REMOTE_LIB = f'lib/{PACKAGE}/'
# Whether the suite's builds ask each compile for its question trace (`UsageContext.fullTrace`). No build does so unless
# `LAKE_USAGE_FULL_TRACE=1` says it (`common.sh` does), so without it every check here reads the key record
FULL_TRACE = os.environ.get('LAKE_USAGE_FULL_TRACE') == '1'
# The question records a module compile writes here, in the order of its options
RECORDS = ('qcontrib', 'qkeys', 'qtimes') + (('qtrace',) if FULL_TRACE else ())


def read_json(path):
    return json.loads(path.read_text())


def module_path(target):
    return target.replace('.', '/')


def stem(tree, target):
    return tree / '.lake/build/lib/lean' / module_path(target)


def digest(data):
    return f'{hashlib.sha256(data).hexdigest()}/{len(data)}'


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def runs(log):
    return [row['params'] for row in map(json.loads, log.read_text().splitlines())
            if row.get('method') == 'run' and row['params']['mnemonic'] == 'LeanModule']


def actions(log):
    return [(hashlib.sha256(line).hexdigest(), json.loads(line))
            for line in Path(f'{log}.actions').read_bytes().splitlines()]


def module_action(rows, target):
    rel = REMOTE_LIB + module_path(target) + '.olean'
    action, = [(key, row) for key, row in rows if rel in row['outputs']]
    return action


def key_record(data):
    """The module, compile identity and runtime digest (or None) that the key record DATA names (`Keys.encode`)."""
    r = qrecords.R(data)
    assert r.take(4) == b'QKEY' and r.uvar() == 1, ('no key record of version 1', data[:8])
    questions = r.take(32)
    module, identity, runtime = '.'.join(map(str, r.name())), r.bytes_(32), r.opt(lambda: r.bytes_(32))
    r.bool_()
    r.varray(lambda: (r.u8(), r.str_()))
    assert hashlib.sha256(data[r.i:]).digest() == questions, (module, 'the questions do not match their digest')
    return {'module': module, 'identity': identity, 'runtime': runtime}


def store_entries(cache):
    """Every entry of the usage store under CACHE (`usage/v1`, C4) by module: the entries each `idx/<identity>` lists."""
    store = cache / 'usage' / 'v1'
    idx = store / 'idx'
    found = {}
    if not idx.is_dir():
        return found
    for listing in sorted(idx.iterdir()):
        if '.tmp.' in listing.name:
            continue
        for name in read_json(listing):
            entry = read_json(store / 'cas' / name)
            assert entry['identity'] == listing.name, (listing, name, entry)
            found.setdefault(entry['module'], []).append(entry)
    return found


def check_requests(log, tree, inventory):
    requests = runs(log)
    assert Counter(req['target'] for req in requests) == Counter(inventory.keys()), (log, requests, inventory)
    entries = actions(log)
    for req in requests:
        target = req['target']
        kind = inventory[target]
        rel = module_path(target)
        # The worker receives both snapshots and Lean reads the package-relative spelling.
        source, pkg_source = f'src/{rel}.lean', f'{rel}.lean'
        out = REMOTE_LIB + rel
        argv, outputs = req['argv'], req['outputs']
        # The question records at the module's paths in the library, bound to the compile's identity (C2), declared
        # outputs
        flags = [f'--{ext}={out}.{ext}' for ext in RECORDS]
        assert all(f in argv for f in flags), (target, f'missing one of {flags}', argv)
        assert FULL_TRACE or not any(a.startswith('--qtrace=') for a in argv), (target, 'an unasked --qtrace', argv)
        at = argv.index(flags[0])
        identity = argv[at - 1]
        assert argv[at:at + len(flags)] == flags and identity.startswith('--qtrace-identity=') and \
            len(identity.split('=', 1)[1]) == 64, (target, 'the record flags are not together with the identity', argv)
        assert all(f'{out}.{ext}' in outputs for ext in RECORDS), (target, outputs)
        inputs = [item for item in req['inputs'] if item['rel'] in (source, pkg_source)]
        assert sorted(item['rel'] for item in inputs) == sorted((source, pkg_source)), (target, inputs)
        assert all(item.get('path') and not item.get('digest') for item in inputs), (target, inputs)
        assert f'./{pkg_source}' in argv, (target, argv)

        source_bytes = (tree / f'{rel}.lean').read_bytes()
        _, action = module_action(entries, target)
        assert action['argv'] == argv and action['outputs'] == outputs, (target, action, req)
        src_inputs = [[path, content, executable] for path, content, executable in action['inputs']
                      if path in (source, pkg_source)]
        assert sorted(src_inputs) == sorted([[path, digest(source_bytes), False]
                                              for path in (source, pkg_source)]), (target, src_inputs)
        assert (out + '.olean.private' in outputs) == (kind in ('module', 'postponed')), (target, outputs)
        assert ('-c' in argv) == (kind != 'postponed'), (target, argv)
        workspace_imports = [path for path, _, _ in action['inputs'] if path.startswith(REMOTE_LIB)]
        if kind in ('leaf', 'failed'):
            assert not workspace_imports, (target, workspace_imports)
        if kind == 'plain':
            assert workspace_imports, (target, action)


def service_record(actions, cas, target, base, parts):
    key, action = module_action(actions, target)
    result = read_json(cas / 'ac' / key)
    assert result['exitCode'] == 0 and result['action'] == key + '/0', (target, result)
    actual = {}
    for output in result['outputs']:
        rel = output['rel']
        assert rel in action['outputs'], (target, rel)
        # The compile's read record, at a fixed name in the input root (`serviceReadsName`): the service record names it
        # `reads` (`Module.remoteOutputFiles`)
        if rel == 'reads.json':
            actual['reads'] = {'digest': output['digest'], 'executable': output['executable']}
            continue
        # Separate the module path from the extension, which may itself contain a dot.
        prefix, ext = rel.split('/' + module_path(target) + '.', 1)
        assert prefix in (REMOTE_LIB.rstrip('/'), f'ir/{PACKAGE}'), (target, output)
        if ext in ('messages', 'digests.json', 'hashes'):
            continue
        actual[ext] = {'digest': output['digest'], 'executable': output['executable']}
    held = {'olean': base.with_suffix('.olean').read_bytes(),
            'qcontrib': (parts / f'{target}.qcontrib').read_bytes()}
    if FULL_TRACE:
        held['qtrace'] = (parts / f'{target}.qtrace').read_bytes()
    else:
        assert 'qtrace' not in actual, (target, actual)
    for ext, data in held.items():
        assert actual[ext] == {'digest': digest(data), 'executable': False}, (target, ext, actual[ext])
    return {'action': result['action'], 'outputs': actual}


def check_records(tree, cache, parts, log, cas, mode, inventory):
    """MODE `no-cache`: the build kept no artifact-cache mapping; `store`: it kept one per module, and the usage store
    holds exactly one entry of each module; `promotion`: as `store`, but earlier compiles may have left entries too. In
    every mode each module's entry binds the tree's `.qcontrib` and `.olean`, the key record of its compile, which is
    copied to PARTS, and the tree's `.qtrace` where the compile wrote one (C4)."""
    entries = actions(log) if log is not None else None
    mapping_dir = cache / 'outputs' / PACKAGE
    stored = store_entries(cache)
    expected_stored = set()
    for target, kind in inventory.items():
        base = stem(tree, target)
        trace = read_json(base.with_suffix('.trace'))
        assert trace['depHash'], (target, trace)
        # A local compile saves its local hash; a service compile's trace has the service record in its place
        # (`buildAction`, Build/Common.lean)
        assert entries is not None or trace.get('localHash'), (target, trace)
        expected = service_record(entries, cas, target, base, parts) if entries is not None else None
        assert trace.get('remote') == expected, (target, trace, expected)

        # A precompiled module is never kept (`ineligible`), whether or not its compile left an entry
        if kind != 'precompiled':
            expected_stored.add(target)
            qtrace = base.with_suffix('.qtrace').read_bytes() if FULL_TRACE else None
            # The service record names the key record of its compile; a local compile's trace names none
            keys = expected['outputs']['qkeys']['digest'].split('/')[0] if expected else None
            own = [e for e in stored.get(target, [])
                   if e['trace'] == (sha256(qtrace) if qtrace is not None else None)
                   and e['contrib'] == sha256(base.with_suffix('.qcontrib').read_bytes())
                   and keys in (None, e['keys'])]
            assert own, (target, 'no store entry binds its records', stored.get(target))
            for e in own:
                record = (cache / 'usage' / 'v1' / 'cas' / e['keys']).read_bytes()
                assert sha256(record) == e['keys'], (target, e)
                named = key_record(record)
                assert (named['module'], named['identity'].hex()) == (target, e['identity']), (target, named, e)
                (parts / f'{target}.qkeys').write_bytes(record)
            if qtrace is not None:
                identity = qrecords.read_trace(qtrace)['identity'].hex()
                assert all(e['identity'] == identity for e in own), (target, identity, own)
            assert all(e['outputs']['olean'] == sha256(base.with_suffix('.olean').read_bytes()) for e in own), \
                (target, own)
            if mode in ('no-cache', 'store'):
                assert len(stored[target]) == 1, (target, stored[target])

        mapping = mapping_dir / f"{trace['depHash']}.json"
        if mode == 'no-cache':
            assert not mapping.exists(), mapping
            continue
        entry = read_json(mapping)
        data = entry['data']
        assert entry.get('remote') == expected, (target, entry, expected)
        assert {k: v for k, v in trace['outputs'].items() if k != 'l'} == {
            k: v for k, v in data.items() if k != 'l'
        }, (target, trace, entry)

    actual = {m for m in stored if inventory.get(m) != 'precompiled'}
    assert actual == expected_stored, (tree, actual, expected_stored)
    if mode == 'no-cache':
        assert not list(mapping_dir.glob('*.json')), mapping_dir


def without_identity(path):
    """The question trace or key record at PATH with zeros in place of its compile identity (C3)."""
    data = path.read_bytes()
    identity = (key_record if path.suffix == '.qkeys' else qrecords.read_trace)(data)['identity']
    assert data.count(identity) == 1, (path, identity.hex())
    return data.replace(identity, bytes(len(identity)))


def compare_records(tree, parts, reference, reference_parts, inventory):
    """Each module's `.olean` and `.qcontrib` in the two trees have the same bytes. So has its question trace, which
    holds every question and answer, or without one its key record (`check_records` puts it in the parts, but for a
    precompiled module, whose entry it does not read): all but the compile identity, which holds the launcher of a
    service compile."""
    for target, kind in inventory.items():
        questions = ('qtrace',) if FULL_TRACE else () if kind == 'precompiled' else ('qkeys',)
        exts = ('qcontrib', *questions)
        pairs = [(stem(tree, target).with_suffix('.olean'), stem(reference, target).with_suffix('.olean'))]
        pairs += [(parts / f'{target}.{ext}', reference_parts / f'{target}.{ext}') for ext in exts]
        for produced, expected in pairs:
            read = without_identity if produced.suffix in ('.qkeys', '.qtrace') else Path.read_bytes
            assert read(produced) == read(expected), (produced, expected)


def promotion_inputs(log, tree, before):
    entries = actions(log)
    for consumer, producer in [('T.I', 'T.A'), ('T.M', 'T.I')]:
        _, action = module_action(entries, consumer)
        rel = REMOTE_LIB + module_path(producer) + '.olean'
        blob = stem(tree, producer).with_suffix('.olean').read_bytes()
        inputs = [item for item in action['inputs'] if item[0] == rel]
        assert inputs == [[rel, digest(blob), False]], (consumer, inputs, producer)
    for target in ('T.A', 'T.I'):
        old = (before / f'{target}.olean').read_bytes()
        assert old != stem(tree, target).with_suffix('.olean').read_bytes(), (target, 'promotion did not change bytes')


def check_wrong_digest(log, target, ext, materialized):
    result, = [row for row in map(json.loads, log.read_text().splitlines()) if row['target'] == target]
    observed = digest(materialized.read_bytes())
    assert result['outputs'][ext] != observed, (target, ext, result['outputs'], observed)


def materialized_files(log):
    """Every file that Lake took from the service: by a request of its own, or with the compile (`--download_regex`)."""
    return [item for row in map(json.loads, log.read_text().splitlines())
            for item in (row['params']['files'] if row.get('method') == 'materialize' else
                         row.get('files', []) if row.get('answer') == 'with-run' else [])]


def record_fetches(log, tree, modules, exts=('qtrace', 'qcontrib')):
    """Count each record digest at the native tool boundary during the build."""
    files = materialized_files(log)
    for target in modules:
        base = stem(tree, target)
        outputs = read_json(base.with_suffix('.trace'))['remote']['outputs']
        for ext in exts:
            d = outputs[ext]['digest']
            hits = sum(item['digest'] == d for item in files)
            print(f'{target} {ext} downloads={hits}')


def main():
    command, *args = sys.argv[1:]
    if command == 'requests':
        log, tree, *modules = args
        check_requests(Path(log), Path(tree), dict(spec.split(':') for spec in modules))
    elif command == 'records':
        tree, cache, parts, log, cas, mode, *modules = args
        assert mode in ('no-cache', 'store', 'promotion'), mode
        check_records(Path(tree), Path(cache), Path(parts), Path(log) if log != '-' else None,
                      Path(cas), mode, dict(spec.split(':') for spec in modules))
    elif command == 'compare':
        tree, parts, reference, reference_parts, *modules = args
        compare_records(Path(tree), Path(parts), Path(reference), Path(reference_parts),
                        dict((spec.split(':') + ['plain'])[:2] for spec in modules))
    elif command == 'key-runtime':
        trace, cas = map(Path, args)
        name = read_json(trace)['remote']['outputs']['qkeys']['digest'].split('/')[0]
        print(key_record((cas / name).read_bytes())['runtime'].hex())
    elif command == 'promotion-inputs':
        promotion_inputs(*map(Path, args))
    elif command == 'wrong-digest':
        log, target, ext, materialized = args
        check_wrong_digest(Path(log), target, ext, Path(materialized))
    elif command == 'fetches':
        exts = ('qtrace', 'qcontrib')
        if args and args[0].startswith('--ext='):
            exts = tuple(args[0][len('--ext='):].split(','))
            args = args[1:]
        log, tree, *modules = args
        record_fetches(Path(log), Path(tree), modules, exts)
    else:
        raise ValueError(command)


if __name__ == '__main__':
    main()
