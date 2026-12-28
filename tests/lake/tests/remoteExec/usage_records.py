# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""Check the requests, traces, mappings and usage index of the packed-record fixtures."""

from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import sys


PACKAGE = 'cutoff'
REMOTE_LIB = f'lib/{PACKAGE}.0/'
LEGACY = {'u', 'v', 'k'}
KEY_FIELDS = {'version', 'usage', 'local', 'olean', 'modsys', 'closure', 'extra', 'importer', 'input'}


def read_json(path):
    return json.loads(path.read_text())


def module_path(target):
    return target.replace('.', '/')


def stem(tree, target):
    return tree / '.lake/build/lib/lean' / module_path(target)


def digest(data):
    return f'{hashlib.sha256(data).hexdigest()}/{len(data)}'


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


def check_requests(log, tree, enabled, inventory):
    requests = runs(log)
    assert Counter(req['target'] for req in requests) == Counter(inventory.keys()), (log, requests, inventory)
    entries = actions(log)
    for req in requests:
        target = req['target']
        kind = inventory[target]
        rel = module_path(target)
        source = f'src/{rel}.lean'
        out = REMOTE_LIB + rel
        argv, outputs = req['argv'], req['outputs']
        usage = [arg for arg in argv if arg.startswith('--usage')]
        records = {name for name in outputs if name.endswith(('.usage', '.resolved'))}
        files = [file for file in req['files'] if file['rel'] == source]
        inputs = [item for item in req['inputs'] if item['rel'] == source]
        source_bytes = (tree / f'{rel}.lean').read_bytes()
        if enabled:
            assert usage == [f'--usage={out}.usage'], (target, 'missing --usage', argv)
            assert records == {out + '.usage', out + '.resolved'}, (target, outputs)
            assert [{k: v for k, v in file.items() if k != 'path'} for file in files] == \
                [{'rel': source, 'contents': source_bytes.decode('utf-8')}], (target, files)
            assert os.path.samefile(files[0]['path'], tree / f'{rel}.lean'), (target, files)
            assert not inputs, (target, inputs)
        else:
            assert not usage and not records and not files, (target, req)
            item, = inputs
            assert item['path'], item

        _, action = module_action(entries, target)
        assert action['argv'] == argv and action['outputs'] == outputs, (target, action, req)
        src_inputs = [[path, content, executable] for path, content, executable in action['inputs']
                      if path == source]
        assert src_inputs == [[source, digest(source_bytes), False]], (target, src_inputs)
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
        # Separate the module path from the extension, which may itself contain a dot.
        prefix, ext = rel.split('/' + module_path(target) + '.', 1)
        assert prefix in (REMOTE_LIB.rstrip('/'), f'ir/{PACKAGE}.0'), (target, output)
        actual[ext] = {'digest': output['digest'], 'executable': output['executable']}
    for ext, data in {'olean': base.with_suffix('.olean').read_bytes(),
                      'usage': (parts / f'{target}.u').read_bytes(),
                      'resolved': (parts / f'{target}.v').read_bytes()}.items():
        assert actual[ext] == {'digest': digest(data), 'executable': False}, (target, ext, actual[ext])
    return {'action': result['action'], 'outputs': actual}


def check_records(tree, cache, parts, log, cas, mode, inventory):
    entries = actions(log) if log is not None else None
    mapping_dir = cache / 'outputs' / PACKAGE
    index = cache / 'usage-index' / PACKAGE
    indexed = set()
    for target, kind in inventory.items():
        base = stem(tree, target)
        trace = read_json(base.with_suffix('.trace'))
        key_path = parts / f'{target}.k'
        assert trace['localHash'] and trace['depHash'], (target, trace)
        if key_path.exists() or mode in ('index', 'promotion'):
            key = read_json(key_path)
            assert set(key) == KEY_FIELDS, (target, key)
            assert key['local'] == trace['localHash'], (target, key, trace)
            assert key['input'] == trace['depHash'], (target, key, trace)
        assert not LEGACY.intersection(trace['outputs']), (target, trace)
        expected = service_record(entries, cas, target, base, parts) if entries is not None else None
        assert trace.get('remote') == expected, (target, trace, expected)

        mapping = mapping_dir / f"{trace['depHash']}.json"
        if mode == 'no-cache':
            assert not mapping.exists(), mapping
            continue
        entry = read_json(mapping)
        data = entry['data']
        pack = data['p']
        assert not LEGACY.intersection(data), (target, entry)
        assert entry.get('remote') == expected, (target, entry, expected)
        assert pack.endswith('.usepack'), (target, pack)
        assert (cache / 'artifacts' / pack).read_bytes() == base.with_suffix('.usepack').read_bytes(), (target, pack)
        if 'p' in trace['outputs']:
            assert trace['outputs']['p'] == pack, (target, trace, entry)
        assert {k: v for k, v in trace['outputs'].items() if k not in ('p', 'l')} == {
            k: v for k, v in data.items() if k not in ('p', 'l')
        }, (target, trace, entry)
        index_dir = index / trace['localHash']
        candidates = list(index_dir.glob('*.json'))
        applies = kind not in ('module', 'postponed', 'precompiled')
        if applies and mode in ('index', 'promotion'):
            indexed.add(index_dir)
            if mode == 'index':
                assert len(candidates) == 1, (target, candidates)
            match, = [item for item in map(read_json, candidates) if item['data'].get('p') == pack]
            assert match['data'] == {k: v for k, v in data.items() if k != 'l'}, (target, match, entry)
            assert match.get('remote') == expected, (target, match, expected)
        else:
            assert not candidates, (target, candidates)

    actual = {path.parent for path in index.glob('*/*.json')}
    assert actual == indexed, (tree, actual, indexed)
    if mode == 'no-cache':
        assert not list(mapping_dir.glob('*.json')), mapping_dir


def compare_records(tree, parts, reference, reference_parts, modules):
    for target in modules:
        key, other = parts / f'{target}.k', reference_parts / f'{target}.k'
        assert key.exists() == other.exists(), (key, other)
        if key.exists():
            record, reference_record = read_json(key), read_json(other)
            assert record == reference_record, (key, other, {
                field: (record.get(field), reference_record.get(field))
                for field in sorted(record.keys() | reference_record.keys())
                if field not in record or field not in reference_record
                or record[field] != reference_record[field]})
        pairs = [(stem(tree, target).with_suffix('.olean'), stem(reference, target).with_suffix('.olean'))]
        pairs += [(parts / f'{target}.{part}', reference_parts / f'{target}.{part}') for part in ('u', 'v')]
        for produced, expected in pairs:
            assert produced.read_bytes() == expected.read_bytes(), (produced, expected)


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


def main():
    command, *args = sys.argv[1:]
    if command == 'requests':
        log, tree, enabled, *modules = args
        check_requests(Path(log), Path(tree), enabled == 'on', dict(spec.split(':') for spec in modules))
    elif command == 'records':
        tree, cache, parts, log, cas, mode, *modules = args
        check_records(Path(tree), Path(cache), Path(parts), Path(log) if log != '-' else None,
                      Path(cas), mode, dict(spec.split(':') for spec in modules))
    elif command == 'compare':
        tree, parts, reference, reference_parts, *modules = args
        compare_records(Path(tree), Path(parts), Path(reference), Path(reference_parts),
                        [spec.split(':')[0] for spec in modules])
    elif command == 'promotion-inputs':
        promotion_inputs(*map(Path, args))
    else:
        raise ValueError(command)


if __name__ == '__main__':
    main()
