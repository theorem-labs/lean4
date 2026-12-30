# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""What Lake asked its reclient client for, from the stand-in's request log, and the losses that the suite plants."""

import json
import os
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / 'remoteExec'))
from lazy_check import COMPILED_EXTS, local_path, rows, trace


def events(log):
    """One entry for each client process but the runtime probe's: (kind, module, digest, flags)."""
    owner = {}
    out = []
    for row in rows(log):
        if row.get('method') == 'run':
            p = row['params']
            kind = {'LeanModule': 'compile', 'LakeHash': 'hash', 'LeanRuntimeProbe': None}.get(p['mnemonic'], 'other')
            if kind:
                out.append([kind, p['target'].removesuffix(':hashes'), '!' if p.get('skipCacheLookup') else '', '',
                            row['pid']])
        elif row.get('method') == 'materialize':
            digest = row['params']['files'][0]['digest']
            out.append(['fetch', owner.get(digest, digest), '', '', row['pid']])
        elif row.get('answer') == 'run' and row.get('result'):
            for o in row['result']['outputs'] or []:
                owner.setdefault(o['digest'], row['target'])
        elif row.get('answer') in ('with-run', 'download') and row.get('error'):
            for e in out:
                if e[4] == row['pid']:
                    e[3] = ' lost'
    return out


def calls(log, *options):
    """The client processes in their order. `--lost` leaves out the fetches that found their blob, `--once` names a run
    of equal neighbours once."""
    lines = [f'{kind} {module}{past}{lost}' for kind, module, past, lost, _ in events(log)
             if ('--only=hash' not in options or kind == 'hash') and
             ('--lost' not in options or kind != 'fetch' or lost)]
    if '--once' in options:
        lines = [l for i, l in enumerate(lines) if i == 0 or lines[i - 1] != l]
    print('\n'.join(lines))


def show(log):
    print(f'{log}:')
    calls(log)
    for row in rows(log):
        if row.get('answer') == 'with-run':
            print(' ', row['target'], row.get('error') or [f['rel'] for f in row['files']])


def lines(log):
    for name in sorted(r['target'] for r in rows(log) if r['kind'] == 'lean'):
        print(name)


def count_text(path, text):
    print(Path(path).read_text().count(text))


def records(tree, module):
    """The extensions of the module's outputs that Lake reads for every result."""
    exts = [e for e in trace(tree, module)['remote']['outputs'] if e not in COMPILED_EXTS]
    assert {'reads', 'qcontrib', 'qkeys', 'qtimes'} <= set(exts), exts
    print('\n'.join(sorted(exts)))


def output_blob(tree, cas, module, ext):
    digest = trace(tree, module)['remote']['outputs'][ext]['digest']
    blob = Path(cas) / digest.split('/')[0]
    assert blob.stat().st_size == int(digest.split('/')[1]), blob
    return blob


def lose(tree, cas, module, ext):
    output_blob(tree, cas, module, ext).unlink()


def held(tree, cas, module, ext):
    """The service has the blob that the tree's record names. A second run can give another: `.qtimes` holds times."""
    output_blob(tree, cas, module, ext)


def lose_hashes(log, cas, module):
    digest, = {o['digest'] for r in rows(log) if r.get('answer') == 'run' and r.get('target') == module
               for o in r['result']['outputs'] if o['rel'].endswith('.hashes')}
    (Path(cas) / digest.split('/')[0]).unlink()


def same_hashes(seed, tree, *modules):
    """Both traces name the same input and output hashes for each module; `seed` compiled them all. The trace of a module
    that `tree` kept also names the usage entry of the keep (`he`). Its read record (`rd`) is the compile's own, byte for byte
    (`Lake.ModuleReads.withLoads`)."""
    for module in modules:
        want, got = ({k: trace(t, module)[k] for k in ('depHash', 'outputs')} for t in (seed, tree))
        if got['outputs'].pop('he', None):
            compiled, kept = (local_path(t, module, 'reads.json').read_bytes() for t in (seed, tree))
            print(module, 'compiled', compiled, 'kept', kept)
            assert kept == compiled, (module, compiled, kept)
        assert want['outputs'] and want == got, (module, want, got)


def all_with_run(log, tree, *modules):
    """With the setting off, every output of each module comes with its run, its records and its compiled parts alike
    (`Module.fetchingParts`), and none is fetched alone."""
    came = {f['digest'] for row in rows(log) if row.get('answer') == 'with-run' for f in row.get('files', [])}
    fetched = {f['digest'] for row in rows(log) if row.get('method') == 'materialize' for f in row['params']['files']}
    for module in modules:
        outputs = trace(tree, module)['remote']['outputs']
        # A module without a compiled part would show nothing about the parts
        assert any(ext in COMPILED_EXTS for ext in outputs), (module, sorted(outputs))
        for ext, out in outputs.items():
            assert out['digest'] in came and out['digest'] not in fetched, (module, ext, out)


if __name__ == '__main__':
    COMMANDS = {'calls': calls, 'show': show, 'lines': lines, 'count-text': count_text, 'records': records,
                'lose': lose, 'held': held, 'lose-hashes': lose_hashes, 'same-hashes': same_hashes,
                'all-with-run': all_with_run}
    COMMANDS[sys.argv[1]](*sys.argv[2:])
