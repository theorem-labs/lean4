#!/usr/bin/env python3
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""restore_check.py: checks for the tests of a service-mode restore from the shared Lake cache (remoteExecRestore*).

  restore_check.py untouched LOG TREE MODULE...      no `run` whose target is MODULE, and no `materialize`
                                                     that writes a file of MODULE in TREE
  restore_check.py no-native LOG                     no `run` of a native action, and no `materialize` that
                                                     writes a native artifact
  restore_check.py by-path LOG TARGET TREE REF MODULE CACHE
                                                     the one `run` of TARGET takes each file of MODULE that it
                                                     takes at all by path, with the bytes of that file in REF;
                                                     it takes MODULE's `.olean` (for a native action, MODULE's `.c`)
  restore_check.py outputs TREE MODULE...            each compile output of each MODULE in TREE with its SHA-256
  restore_check.py messages OUT                      the severity and text of each Lean message in a build's
                                                     output, without its position
  restore_check.py corrupt MAPPING FIELD             corrupts the shared cache's mapping file MAPPING in FIELD
                                                     (srcHash, target, inputHash or sha256)
  restore_check.py mark TRACE                        the trace has the shared-cache mark and no service record
  restore_check.py unmarked TRACE                    the trace has neither mark and no service record
  restore_check.py no-mark TREE...                   each TREE's build directory holds a trace, and none of its
                                                     traces has the shared-cache mark
  restore_check.py archived-mark ARCHIVE MEMBER      the gzipped tar ARCHIVE holds the trace MEMBER (a path in the
                                                     build directory) with the shared-cache mark
  restore_check.py add-archive-mark TRACE            adds the archive mark to the trace TRACE, which has the
                                                     shared-cache mark, so that it has both
  restore_check.py retire TRACE CACHE                rejects the service record of the trace TRACE, which the Lake
                                                     cache CACHE's mapping of the trace's input also holds, as
                                                     `Module.retireRecord` does: writes the rejection's marker
                                                     beside TRACE and removes TRACE
  restore_check.py shared-reads LOG INPUT COUNT      exactly COUNT GETs of INPUT's mapping, or at most one when
                                                     COUNT is at-most-one
  restore_check.py natives TREE                      each native artifact in TREE (a `.c.o.export`, `.c.o.noexport`
                                                     or shared library under the build directory): its path in the
                                                     build directory, its permission bits and its SHA-256
  restore_check.py native-by-path LOG TARGET TREE REF REL...
                                                     the one `run` of TARGET takes each native artifact that it
                                                     takes at all by path: a file of TREE's build directory, with
                                                     the name, bytes and permission bits of the file at the same
                                                     path in REF's; it takes each REL (a path in the build
                                                     directory)
  restore_check.py native-by-digest LOG TARGET TREE REL...
                                                     the one `run` of TARGET takes each REL by the digest of the
                                                     file of TREE, the service's output that the tree holds
  restore_check.py differ TREE REF [REL...]          each native artifact of REF (or each REL, a path in the
                                                     build directory) is in TREE with other bytes
  restore_check.py same TREE REF REL...              each REL is in TREE with the bytes of REF's
  restore_check.py keys TREE CACHE OUT               each native artifact of TREE: its key in TREE's trace, and
                                                     the keys under which the Lake cache CACHE and the outputs
                                                     file OUT of `lake build -o` name its outputs
  restore_check.py recorded [--seed SEED] [--local] TREE REF CACHE OUT [REL...]
                                                     each REL (by default, each native artifact of REF) has a
                                                     service record (with `--local`, none: the local fallback
                                                     built it) and one key, not its key in REF (the plain
                                                     route's): TREE's trace, the Lake cache CACHE and the outputs
                                                     file OUT of `lake build -o` name its outputs under that key
                                                     alone, and none of them names REF's key, but CACHE may hold
                                                     the mapping file SEED, unchanged, under REF's key
  restore_check.py seed MAPPING FILE CACHE KEY       puts the Lake cache's mapping file MAPPING, which has a
                                                     service record and names an artifact with the bytes of
                                                     FILE, into the Lake cache CACHE under KEY, in MAPPING's
                                                     package scope, with that artifact
  restore_check.py old-trace TRACE PLAIN DEST        writes the trace TRACE, which has a service record, to
                                                     DEST with the key of the trace PLAIN, as a Lake without
                                                     the service marker wrote it
  restore_check.py mapped DIR                        the target of each mapping of the shared cache in DIR
  restore_check.py drop DIR PATTERN                  removes each mapping in DIR whose target the regular
                                                     expression PATTERN finds, and prints its target
"""
import hashlib, json, os, re, shutil, sys, tarfile
from pathlib import Path

BUILD = Path('.lake/build')
# The outputs of a module's compile, by extension, and their directories under the build directory
OUTPUTS = {ext: 'lib/lean' for ext in ('olean', 'olean.server', 'olean.private', 'ilean', 'ir.sig', 'ir')}
OUTPUTS.update({'c': 'ir', 'bc': 'ir'})
NATIVE_SUFFIXES = ('.c.o.export', '.c.o.noexport', '.so', '.dylib', '.dll')
MESSAGE = re.compile(r'^(info|warning|error): .*?:\d+:\d+: (.*)$')


def requests(log):
    return [row for row in map(json.loads, Path(log).read_text().splitlines()) if 'method' in row]


def shared_reads(log, input_hash, expected):
    paths = re.findall(r'^GET (\S+) -> ', Path(log).read_text(), re.MULTILINE)
    count = sum(path.endswith(f'/in/{input_hash}.json') for path in paths)
    if expected == 'at-most-one':
        assert count <= 1, f'{input_hash}: {count} shared mapping GETs, expected at most one'
    else:
        assert count == int(expected), f'{input_hash}: {count} shared mapping GETs, expected {expected}'
    print(f'{input_hash}: {count} shared mapping GETs')


def module_path(module):
    return module.replace('.', '/')


def module_files(tree, module):
    return {ext: Path(tree) / BUILD / d / f'{module_path(module)}.{ext}' for ext, d in OUTPUTS.items()}


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def untouched(log, tree, modules):
    rows = requests(log)
    for module in modules:
        runs = [r for r in rows if r['method'] == 'run' and r['params'].get('target') == module]
        assert not runs, f'{module}: the service got a run request for it'
        files = {str(p.resolve()) for p in module_files(tree, module).values()}
        written = [f['path'] for r in rows if r['method'] == 'materialize' for f in r['params']['files']
                   if str(Path(f['path']).resolve()) in files]
        assert not written, f'{module}: materialized {written}'


def no_native(log):
    for row in requests(log):
        params = row['params']
        if row['method'] == 'run':
            # A Lean module's target is its name; a native action's names its facet after `:`
            assert ':' not in params['target'], f'the service got a run request for {params["target"]}'
        elif row['method'] == 'materialize':
            written = [f['path'] for f in params['files'] if f['path'].endswith(NATIVE_SUFFIXES)]
            assert not written, f'materialized {written}'


def action_input_matches(log, run, rel, expected):
    # The fake hashes the input while it still exists, before Lake removes the private directory.
    fields = ('argv', 'env', 'outputs', 'platform', 'workingDirectory')
    actions = [json.loads(line) for line in Path(str(log) + '.actions').read_text().splitlines()]
    matching = [action for action in actions if all(action[field] == run.get(field) for field in fields)]
    assert len(matching) == 1, f'{run["target"]}: expected one fake action, got {len(matching)}'
    matches = [(d, x) for name, d, x in matching[0]['inputs'] if name == rel]
    wanted = (f'{sha256(expected)}/{expected.stat().st_size}', bool(mode(expected) & 0o111))
    assert matches == [wanted], f'{run["target"]}: {rel} has {matches}, expected {wanted} from {expected}'


def private_input_path(path):
    return any(part.startswith('.lake-output.') for part in path.parts)


def by_path(log, target, tree, ref, module, cache):
    runs = [r['params'] for r in requests(log) if r['method'] == 'run' and r['params'].get('target') == target]
    assert len(runs) == 1, f'{target}: {len(runs)} run requests'
    suffixes = {f'/{module_path(module)}.{ext}': ext for ext in OUTPUTS}
    taken = {}
    for item in runs[0]['inputs']:
        ext = next((e for s, e in suffixes.items() if item['rel'].endswith(s)), None)
        if ext is None:
            continue
        assert 'digest' not in item and 'path' in item, f'{target}: {item["rel"]} is not by path: {item}'
        local = module_files(tree, module)[ext]
        path = Path(item['path']).resolve()
        expected = module_files(ref, module)[ext]
        if path == local.resolve():
            assert sha256(path) == sha256(expected), f'{target}: {path} has other bytes than {expected}'
        else:
            cache_entry = path.parent == (Path(cache) / 'artifacts').resolve()
            staged = path.is_relative_to(Path(tree).resolve() / BUILD) and private_input_path(path)
            assert cache_entry or staged, f'{target}: {path} is outside {local}, the cache, and private staging'
            action_input_matches(log, runs[0], item['rel'], expected)
        taken[ext] = item['path']
    required = 'c' if ':' in target else 'olean'
    assert required in taken, f'{target}: takes no {module}.{required} ({sorted(taken)})'
    for ext, path in sorted(taken.items()):
        print(f'{target} takes {module}.{ext} by path')


def outputs(tree, modules):
    for module in modules:
        for ext, path in module_files(tree, module).items():
            if path.exists():
                print(module, ext, sha256(path))


def messages(out):
    for line in Path(out).read_text().splitlines():
        m = MESSAGE.match(line.strip())
        if m:
            print(m[1], m[2])


def corrupt(mapping, field):
    path = Path(mapping)
    data = json.loads(path.read_text())
    if field == 'srcHash':
        data['srcHash'] = '0000000000000000'
    elif field == 'target':
        data['target'] = 'T.C'
    elif field == 'inputHash':
        data['inputHash'] = '0000000000000000'
    elif field == 'sha256':
        # Each artifact goes where its mapping now names it, so the download succeeds and its check fails
        bad = '0' * 64
        artifacts = path.parent.parent / 'a'
        for good in data['sha256'].values():
            shutil.copyfile(artifacts / f'{good}.art', artifacts / f'{bad}.art')
        data['sha256'] = {name: bad for name in data['sha256']}
    else:
        raise ValueError(field)
    path.write_text(json.dumps(data, separators=(',', ':')))


def mark(trace):
    data = json.loads(Path(trace).read_text())
    assert data.get('fromRemoteCache') is True, f'{trace}: no shared-cache mark'
    assert 'remote' not in data, f'{trace}: has a service record'
    assert 'fromArchive' not in data, f'{trace}: has the archive mark'


def unmarked(trace):
    data = json.loads(Path(trace).read_text())
    assert 'fromRemoteCache' not in data, f'{trace}: has the shared-cache mark'
    assert 'fromArchive' not in data, f'{trace}: has the archive mark'
    assert 'remote' not in data, f'{trace}: has a service record'


def no_mark(trees):
    for tree in trees:
        traces = sorted((Path(tree) / BUILD).rglob('*.trace'))
        assert traces, f'{tree}: no trace in {BUILD}'
        marked = [str(t) for t in traces if 'fromRemoteCache' in json.loads(t.read_text())]
        assert not marked, f'{tree}: the shared-cache mark in {", ".join(marked)}'
        print(f'{tree}: {len(traces)} traces, none with the shared-cache mark')


def archived_mark(archive, member):
    with tarfile.open(archive) as tar:
        found, = [m for m in tar.getmembers() if os.path.normpath(m.name) == os.path.normpath(member)]
        data = json.load(tar.extractfile(found))
    assert data.get('fromRemoteCache') is True, f'{archive}: {member} has no shared-cache mark'
    print(f'{archive}: {member} has the shared-cache mark')


def add_archive_mark(trace):
    path = Path(trace)
    data = json.loads(path.read_text())
    assert data.get('fromRemoteCache') is True and 'fromArchive' not in data, \
        f'{trace}: not a trace with the shared-cache mark alone'
    path.write_text(json.dumps(dict(data, fromArchive=True)))
    print(f'{trace}: has both marks')


def retire(trace, cache):
    data = json.loads(Path(trace).read_text())
    record = data['remote']
    mapping, = (Path(cache) / 'outputs').rglob(f'{data["depHash"]}.json')
    assert json.loads(mapping.read_text()).get('remote') == record, f'{mapping}: holds another record than {trace}'
    # `Module.rejectedRecordFile`: the SHA-256 of the record's JSON, compact with sorted keys as Lean writes it
    key = hashlib.sha256(json.dumps(record, separators=(',', ':'), sort_keys=True).encode()).hexdigest()
    marker = Path(f'{trace}.remote-rejected-{key}')
    marker.touch()
    Path(trace).unlink()
    print(marker, 'rejects the record of', mapping)


def file_digest(path):
    return f'{sha256(path)}/{Path(path).stat().st_size}'


def mode(path):
    return Path(path).stat().st_mode & 0o7777


def native_files(tree):
    build = Path(tree) / BUILD
    return {str(p.relative_to(build)): p for p in sorted(build.rglob('*'))
            if p.is_file() and p.name.endswith(NATIVE_SUFFIXES)}


def natives(tree):
    for rel, path in native_files(tree).items():
        print(rel, oct(mode(path)), sha256(path))


def one_run(log, target):
    runs = [r['params'] for r in requests(log) if r['method'] == 'run' and r['params'].get('target') == target]
    assert len(runs) == 1, f'{target}: {len(runs)} run requests'
    return runs[0]


def native_inputs(run):
    return [item for item in run['inputs'] if item['rel'].endswith(NATIVE_SUFFIXES)]


def native_by_path(log, target, tree, ref, rels):
    build = (Path(tree) / BUILD).resolve()
    taken = set()
    run = one_run(log, target)
    for item in native_inputs(run):
        assert 'digest' not in item and 'path' in item, f'{target}: {item["rel"]} is not by path: {item}'
        path = Path(item['path']).resolve()
        rel_path = Path(item['rel'])
        if private_input_path(path):
            assert rel_path.parts[0] == 'ir', f'{target}: unexpected private native input {rel_path}'
            rel = str(Path('ir', *rel_path.parts[2:]))
            expected = Path(ref) / BUILD / rel
            assert rel_path.name == path.name and rel in rels, f'{target}: unexpected input {path} as {rel_path}'
            action_input_matches(log, run, item['rel'], expected)
            assert mode(build / rel) == mode(expected), f'{target}: canonical {rel} has an unexpected mode'
        else:
            assert path.is_relative_to(build), f'{target}: {path} is not in {build}'
            rel = str(path.relative_to(build))
            expected = Path(ref) / BUILD / rel
            # A library's initializer comes from its file name, which the action sees in the input's `rel`.
            assert rel_path.name == path.name, f'{target}: takes {path} as {rel_path}'
            assert expected.is_file(), f'{target}: {rel} is not at that path in {ref}'
            assert sha256(path) == sha256(expected), f'{target}: {path} has other bytes than {expected}'
            assert mode(path) == mode(expected), \
                f'{target}: {path} has the mode {oct(mode(path))}, {expected} {oct(mode(expected))}'
        taken.add(rel)
    missing = set(rels) - taken
    assert not missing, f'{target}: takes no {sorted(missing)} by path ({sorted(taken)})'
    for rel in sorted(taken):
        print(f'{target} takes {rel} by path')


def native_by_digest(log, target, tree, rels):
    by_name = {Path(item['rel']).name: item for item in native_inputs(one_run(log, target))}
    for rel in rels:
        local = Path(tree) / BUILD / rel
        item = by_name.get(local.name)
        assert item is not None, f'{target}: takes no {rel}'
        assert 'path' not in item and item.get('digest') == file_digest(local), \
            f'{target}: takes {rel} as {item}, not by the digest of {local}'
        print(f'{target} takes {rel} by digest')


def differ(tree, ref, rels):
    expected = {rel: Path(ref) / BUILD / rel for rel in rels} if rels else native_files(ref)
    for rel, path in expected.items():
        local = Path(tree) / BUILD / rel
        assert local.is_file(), f'{rel}: not in {tree}'
        assert path.is_file(), f'{rel}: not in {ref}'
        assert sha256(local) != sha256(path), f'{rel}: {local} has the bytes of {path}'
        print(rel, 'has other bytes than', path)


def same(tree, ref, rels):
    for rel in rels:
        local, expected = Path(tree) / BUILD / rel, Path(ref) / BUILD / rel
        assert sha256(local) == sha256(expected), f'{rel}: {local} has other bytes than {expected}'
        print(rel, 'has the bytes of', expected)


def trace_of(tree, rel):
    return json.loads((Path(tree) / BUILD / f'{rel}.trace').read_text())


def cache_mappings(cache):
    for path in (Path(cache) / 'outputs').rglob('*.json'):
        data = json.loads(path.read_text())
        # A mapping of the old format is its outputs alone
        yield path.stem, data['data'] if isinstance(data, dict) and 'schemaVersion' in data else data


def output_entries(out):
    # The first line is the file's schema version, each other one `[inputHash, outputs]`
    return [(str(key), data) for key, data in map(json.loads, filter(None, Path(out).read_text().splitlines()[1:]))]


def recorded(tree, ref, cache, out, rels, seed_mapping=None, local=False):
    cached, written = list(cache_mappings(cache)), output_entries(out)
    for rel in rels or native_files(ref):
        trace = trace_of(tree, rel)
        key, plain, outputs = str(trace['depHash']), str(trace_of(ref, rel)['depHash']), trace['outputs']
        if local:
            assert 'remote' not in trace, f'{rel}: its trace has a service record'
        else:
            assert 'remote' in trace, f'{rel}: its trace has no service record'
        assert key != plain, f"{rel}: its trace has the plain route's key {plain}"
        in_cache = {k for k, data in cached if data == outputs}
        in_out = {k for k, data in written if data == outputs}
        assert in_cache == {key}, f'{rel}: the Lake cache maps its outputs under {sorted(in_cache)}, not {key} alone'
        assert in_out == {key}, f'{rel}: the outputs file has its outputs under {sorted(in_out)}, not {key} alone'
        for path in (Path(cache) / 'outputs').rglob(f'{plain}.json'):
            assert seed_mapping is not None, f'{rel}: the Lake cache maps {plain}'
            assert path.read_bytes() == Path(seed_mapping).read_bytes(), \
                f'{rel}: the Lake cache maps {plain} in {path}, which is not the seed {seed_mapping}'
        assert plain not in {k for k, _ in written}, f'{rel}: the outputs file has {plain}'
        print(rel, 'is recorded under', key, 'alone')


def seed(mapping, file, cache, key):
    src = Path(mapping)
    entry = json.loads(src.read_text())
    assert isinstance(entry, dict) and 'schemaVersion' in entry, f'{mapping}: not a mapping with a header'
    assert 'remote' in entry, f'{mapping}: no service record'
    rel = entry['data']
    assert isinstance(rel, str), f'{mapping}: names no single artifact: {rel}'
    # A Lake cache mapping is `<cache>/outputs/<scope>/<key>.json`, and its artifact `<cache>/artifacts/<data>`
    art = src.parents[2] / 'artifacts' / rel
    assert sha256(art) == sha256(file), f'{mapping}: its artifact {art} has other bytes than {file}'
    dest = Path(cache) / 'outputs' / src.parent.name / f'{key}.json'
    assert not dest.exists(), f'{dest}: exists'
    dest.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(src, dest)
    (Path(cache) / 'artifacts').mkdir(parents=True, exist_ok=True)
    shutil.copy2(art, Path(cache) / 'artifacts' / rel)
    print(dest, 'is', src, 'with the artifact', rel)


def old_trace(trace, plain, dest):
    data = json.loads(Path(trace).read_text())
    assert 'remote' in data, f'{trace}: no service record'
    assert 'fromRemoteCache' not in data, f'{trace}: has the shared-cache mark'
    data['depHash'] = json.loads(Path(plain).read_text())['depHash']
    Path(dest).write_text(json.dumps(data))
    print(dest, 'is', trace, 'under the key', data['depHash'])


def keys(tree, cache, out):
    cached, written = list(cache_mappings(cache)), output_entries(out)
    for rel in native_files(tree):
        trace = trace_of(tree, rel)
        outputs = trace['outputs']
        print(rel, trace['depHash'], sorted(k for k, data in cached if data == outputs),
              sorted(k for k, data in written if data == outputs))


def mappings(d):
    return [(path, json.loads(path.read_text())['target']) for path in sorted(Path(d).glob('*.json'))]


def mapped(d):
    for _, target in mappings(d):
        print(target)


def drop(d, pattern):
    for path, target in mappings(d):
        if re.search(pattern, target):
            path.unlink()
            print(target)


def main():
    command, *args = sys.argv[1:]
    if command == 'untouched':
        log, tree, *modules = args
        untouched(log, tree, modules)
    elif command == 'no-native':
        no_native(*args)
    elif command == 'by-path':
        by_path(*args)
    elif command == 'outputs':
        tree, *modules = args
        outputs(tree, modules)
    elif command == 'messages':
        messages(*args)
    elif command == 'corrupt':
        corrupt(*args)
    elif command == 'mark':
        mark(*args)
    elif command == 'unmarked':
        unmarked(*args)
    elif command == 'no-mark':
        no_mark(args)
    elif command == 'archived-mark':
        archived_mark(*args)
    elif command == 'add-archive-mark':
        add_archive_mark(*args)
    elif command == 'retire':
        retire(*args)
    elif command == 'shared-reads':
        shared_reads(*args)
    elif command == 'natives':
        natives(*args)
    elif command == 'native-by-path':
        log, target, tree, ref, *rels = args
        native_by_path(log, target, tree, ref, rels)
    elif command == 'native-by-digest':
        log, target, tree, *rels = args
        native_by_digest(log, target, tree, rels)
    elif command == 'differ':
        tree, ref, *rels = args
        differ(tree, ref, rels)
    elif command == 'same':
        tree, ref, *rels = args
        same(tree, ref, rels)
    elif command == 'keys':
        keys(*args)
    elif command == 'recorded':
        seed_mapping, local = None, False
        while args[:1] in (['--seed'], ['--local']):
            if args[0] == '--seed':
                seed_mapping, *args = args[1:]
            else:
                local, args = True, args[1:]
        tree, ref, cache, out, *rels = args
        recorded(tree, ref, cache, out, rels, seed_mapping, local)
    elif command == 'seed':
        seed(*args)
    elif command == 'old-trace':
        old_trace(*args)
    elif command == 'mapped':
        mapped(*args)
    elif command == 'drop':
        drop(*args)
    else:
        raise ValueError(command)


if __name__ == '__main__':
    main()
