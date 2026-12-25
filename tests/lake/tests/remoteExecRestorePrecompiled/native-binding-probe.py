#!/usr/bin/env python3
"""Hold a native request before input reads and check the compiler and publication receipts."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import time


A = 'native_binding_a'
B = 'native_binding_b'


def require(condition, message):
    if not condition:
        raise RuntimeError(message)


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def write_driver(path, cc, log):
    path.write_text(f'#!{sys.executable}\n' + f'CC = {str(cc)!r}\nLOG = {str(log)!r}\n' + r'''
import hashlib, json, os, subprocess, sys, shlex
from pathlib import Path


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


argv = sys.argv[1:]
expanded = []
for arg in argv:
    expanded.extend(shlex.split(Path(arg[1:]).read_text()) if arg.startswith('@') else [arg])
output = expanded[expanded.index('-o') + 1]
inputs = {arg: sha(arg) for arg in expanded if not arg.startswith('-') and
          arg.endswith(('.c', '.c.o.export')) and Path(arg).is_file()}
result = subprocess.run([CC, *argv], check=False)
with open(LOG, 'a') as log:
    log.write(json.dumps({'argv': argv, 'inputs': inputs, 'output': output, 'exit': result.returncode,
                          'sha256': sha(output) if result.returncode == 0 else None}) + '\n')
sys.exit(result.returncode)
''')
    path.chmod(0o755)


def rows(path):
    return [json.loads(line) for line in path.read_text().splitlines()]


def requests(path):
    return [r['params'] for r in rows(path) if r.get('method') == 'run']


def one_request(path, target):
    matches = [p for p in requests(path) if p['target'] == target]
    require(len(matches) == 1, f'{target}: expected one real run in {path}, found {len(matches)}')
    return matches[0]


def symbols(nm, path):
    output = subprocess.run([nm, '--extern-only', '--defined-only', str(path)], check=True,
                            capture_output=True, text=True).stdout
    require(output.strip(), f'nm returned no definitions for {path}')
    names = {line.split()[-1] for line in output.splitlines() if line.strip()}
    return sorted(names & {A, B})


def wait_ready(marker, process):
    deadline = time.monotonic() + 20
    while not marker.exists():
        require(process.poll() is None, 'Lake exited before the fake reached the input barrier')
        require(time.monotonic() < deadline, f'input barrier not reached: {marker}')
        time.sleep(0.02)


def receipt(tree, cache, request, records, nm, input_suffix, output_dir):
    output_rel, = request['outputs']
    compiler, = [row for row in rows(records) if row['output'] == output_rel]
    require(compiler['exit'] == 0 and compiler['argv'] == request['argv'][1:],
            'the observed command did not execute the requested compiler arguments')
    operand, = [rel for rel in compiler['inputs'] if rel.endswith(input_suffix)]
    require(any(i['rel'] == operand for i in request['inputs']), 'compiler operand was not a request input')
    artifact = tree / '.lake/build' / output_dir / Path(output_rel).name
    trace = json.loads(Path(str(artifact) + '.trace').read_text())
    mapping, = (cache / 'outputs').rglob(f'{trace["depHash"]}.json')
    entry = json.loads(mapping.read_text())
    require(entry['data'] == trace['outputs'] and entry['remote'] == trace['remote'],
            'the cache mapping and saved trace name different results')
    blob = cache / 'artifacts' / trace['outputs']
    require(digest(artifact) == compiler['sha256'] == digest(blob),
            'compiler, published artifact and Lake cache hold different bytes')
    exports = symbols(nm, artifact)
    require(symbols(nm, blob) == exports, 'cached symbol differs from published symbol')
    return {'trace': trace, 'mapping': str(mapping), 'compiler': compiler, 'operand': operand, 'exports': exports}


def run(args):
    target = f'{args.package}/P:shared' if args.mode == 'link' else 'P:c.o.export'
    build = 'P:shared' if args.mode == 'link' else '+P:c.o.export'
    suffix = '/P/Own.c.o.export' if args.mode == 'link' else '/P.c'
    local = 'P/Own.c.o.export' if args.mode == 'link' else 'P.c'
    destination = 'lib' if args.mode == 'link' else 'ir'
    work = args.work
    work.mkdir()
    run_paths = {}
    observations = {}
    canonical = args.race / '.lake/build/ir' / local
    replacement_hash = digest(args.replacement)
    stage = work / 'input'
    for label, tree in [('serial', args.serial), ('race', args.race)]:
        cache = work / f'{label}.cache'
        request_log = work / f'{label}.requests'
        outcome = work / f'{label}.jsonl'
        records = work / f'{label}.compiler.jsonl'
        driver = work / 'service-cc'
        write_driver(driver, args.cc, records)
        env = dict(os.environ, LAKE_REMOTE_EXEC='grpc://fake:1', LAKE_REMOTE_EXEC_LAZY='false',
                   LAKE_REMOTE_EXEC_CC=str(driver), LAKE_REMOTE_EXEC_FALLBACK='fail', LAKE_REMOTE_CACHE='ok',
                   LAKE_CACHE_DIR=str(cache), FAKE_CAS=str(work / f'{label}.cas'), FAKE_LOG=str(request_log),
                   LAKE_REMOTE_EXEC_LOG=str(outcome))
        env.pop('FAKE_INPUT_BARRIER_AFTER_BLOBS', None)
        if label == 'race':
            env.update(FAKE_INPUT_BARRIER=str(stage), FAKE_INPUT_BARRIER_TARGET=target)
        else:
            env.pop('FAKE_INPUT_BARRIER', None)
        run_paths[label] = request_log
        with (work / f'{label}.log').open('w') as log:
            process = subprocess.Popen([args.lake, '-d', tree, 'build', '-v', build], env=env,
                                       stdout=log, stderr=subprocess.STDOUT)
            try:
                if label == 'race':
                    wait_ready(stage.with_suffix('.ready'), process)
                    request = one_request(request_log, target)
                    supplied, = [Path(i['path']) for i in request['inputs'] if i['rel'].endswith(suffix)]
                    serial = observations['serial']
                    selected = serial['compiler']['inputs'][serial['operand']]
                    require(digest(canonical) == digest(supplied) == selected != replacement_hash,
                            'gate did not observe the selected A and a distinct replacement B')
                    pending = canonical.with_name(canonical.name + '.probe-replacement')
                    shutil.copy2(args.replacement, pending)
                    pending.replace(canonical)
                    expected = selected if args.expect == 'pinned' else replacement_hash
                    require((supplied.resolve() != canonical.resolve()) == (args.expect == 'pinned'),
                            f'{target}: unexpected physical input path {supplied}')
                    require(digest(supplied) == expected, 'the supplied input after publication had unexpected bytes')
                    observations['gate'] = dict(path=str(supplied), selected=selected, replacement=replacement_hash)
                    stage.with_suffix('.go').touch()
                require(process.wait(timeout=90) == 0, f'{label} failed, see {log.name}')
            finally:
                if process.poll() is None:
                    stage.with_suffix('.go').touch()
                    process.kill()
                    process.wait()
        request = one_request(request_log, target)
        if args.mode == 'link':
            object_inputs = [i for i in request['inputs'] if i['rel'].endswith('.c.o.export')]
            require(len(object_inputs) == 2 and all('path' in i and 'digest' not in i for i in object_inputs),
                    'the link did not use the all-by-path vector')
            targets = [p['target'] for p in requests(request_log)]
            c_results = {row['target']: row['result'] for row in rows(outcome) if row['kind'] == 'c'}
            require('P.Own:c.o.export' in targets and 'P:c.o.export' not in targets and
                    c_results.get('P:c.o.export') == 'bucket',
                    f'the objects did not take mixed service and checked-restore routes: {targets}, {c_results}')
        else:
            source, = request['inputs']
            require('path' in source and 'digest' not in source, 'eager C did not go by path')
        observations[label] = receipt(tree, cache, request, records, args.nm, suffix, destination)
    base = observations['serial']
    race = observations['race']
    require(base['exports'] == [A], 'serial result did not contain the native A symbol')
    require(race['trace']['depHash'] == base['trace']['depHash'], 'race published under a different Lake input key')
    expected_hash = observations['gate']['selected'] if args.expect == 'pinned' else replacement_hash
    require(race['compiler']['inputs'][race['operand']] == expected_hash, 'compiler consumed the wrong operand bytes')
    require(race['exports'] == ([A] if args.expect == 'pinned' else [B]), 'unexpected published/cached exports')
    require(digest(canonical) == replacement_hash, 'the replacement did not remain in the canonical path')
    first = one_request(run_paths['serial'], target)
    last = one_request(run_paths['race'], target)
    for field in ('argv', 'outputs', 'files', 'env', 'platform'):
        require(first[field] == last[field], f'{field} changed between serial and race')
    require([i['rel'] for i in first['inputs']] == [i['rel'] for i in last['inputs']], 'remote input names changed')
    (work / 'result.json').write_text(json.dumps(observations, indent=2) + '\n')
    print(f'{target}: {args.expect} ({work / "result.json"})')


if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    for name in ('lake', 'cc', 'nm', 'serial', 'race', 'replacement', 'work'):
        parser.add_argument('--' + name, type=Path, required=True)
    parser.add_argument('--package', required=True)
    parser.add_argument('--mode', choices=('c', 'link'), required=True)
    parser.add_argument('--expect', choices=('contaminated', 'pinned'), required=True)
    run(parser.parse_args())
