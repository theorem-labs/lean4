#!/usr/bin/env python3
"""The helpers of the cases of module archives in `test.sh`.

  archives.py shim LEANTAR ARG...          a `leantar` that records each unpack run (see `shim`)
  archives.py snapshot DIR FILE            each file under DIR's `lib` and `ir`: its size, mode and SHA-256, as JSON in FILE
  archives.py same WANT GOT [EXCEPT...]    two snapshots hold the same files, but for paths that contain an EXCEPT
  archives.py alone LOG [FAILED]           each run unpacks one archive; only FAILED, if given, fails
  archives.py before LOG FIRST LATER       the run that unpacked the archive FIRST ended before the one that
                                           unpacked LATER started
  archives.py archive MAPPINGS TRACE       the archive that the mappings file names for the input of TRACE
  archives.py built OUT MODULE...          the modules that OUT says Lake compiled are MODULE...
  archives.py leaks DIR...                 no temporary file of Lake remains under DIR...
"""

import hashlib
import json
import os
from pathlib import Path
import re
import stat
import subprocess
import sys
import time


TMP = re.compile(r'\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp$')
ENTRY = re.compile(r'^[0-9a-f]{16}(\.[a-z]+)*$')
MAPPING = re.compile(r'^[0-9a-f]{16}\.json$')


def unpack_runs(log):
    return [json.loads(line) for line in Path(log).read_text().splitlines() if line.strip()]


def names(run):
    return [Path(item['file']).name for item in run['inputs']]


def shim(real, args):
    """Record each unpack; FAIL_ARCHIVE makes its archive fail after leantar writes its outputs."""
    if '-x' not in args:
        os.execv(real, [real, *args])
    body = sys.stdin.buffer.read()
    run = {'inputs': json.loads(body), 'args': args, 'start': time.monotonic_ns()}
    code = subprocess.run([real, *args], input=body).returncode
    failed = os.environ.get('FAIL_ARCHIVE')
    if failed and failed in names(run):
        print(f'leantar: injected failure for {failed}', file=sys.stderr)
        code = 91
    run.update(end=time.monotonic_ns(), exit=code)
    with open(os.environ['UNPACK_LOG'], 'a') as log:
        log.write(json.dumps(run) + '\n')
    return code


def snapshot(root):
    """The module outputs under `root`'s `lib` and `ir` (a build directory), which an unpack writes. The
    build directory's other files, such as `source.stamps`, record how a build ran, not what it restored."""
    return {str(p.relative_to(root)): [p.stat().st_size, stat.S_IMODE(p.stat().st_mode),
                                      hashlib.sha256(p.read_bytes()).hexdigest()]
            for sub in ('lib', 'ir') for p in sorted((root / sub).rglob('*')) if p.is_file()}


def alone(log, failed=None):
    rows = unpack_runs(log)
    assert rows, 'no unpack runs'
    for run in rows:
        assert len(run['inputs']) == 1, run
        assert run['args'][0::2][:2] == ['-C', '-C'] and run['args'][4:] == ['-x', '-j', '-'], run
        assert (run['exit'] != 0) == (names(run)[0] == failed), run
    if failed:
        assert any(names(run) == [failed] for run in rows), failed
    return f'{len(rows)} single-archive runs; failed archive: {failed}'


def run_of(rows, archive):
    found = [r for r in rows if r['exit'] == 0 and archive in names(r)]
    assert len(found) == 1, (archive, found)
    return found[0]


def leaks(dirs):
    found, count = [], 0
    for d in dirs:
        root = Path(d)
        for p in root.rglob('*'):
            if p.is_dir() and not p.is_symlink():
                continue
            count += 1
            parts = p.relative_to(root.parent).parts[:-1]
            if (TMP.search(p.name) or p.name.endswith('.relink') or
                    ('artifacts' in parts and not ENTRY.match(p.name)) or
                    ('outputs' in parts and not MAPPING.match(p.name))):
                found.append(str(p))
    assert not found, f'temporary files were left: {sorted(found)}'
    return f'no temporary file among {count} files'


def main():
    mode, *args = sys.argv[1:]
    if mode == 'shim':
        return shim(args[0], args[1:])
    if mode == 'snapshot':
        Path(args[1]).write_text(json.dumps(snapshot(Path(args[0])), indent=1) + '\n')
    elif mode == 'same':
        want, got = [json.loads(Path(p).read_text()) for p in args[:2]]
        def keep(snap):
            return {k: v for k, v in snap.items() if not any(e in k for e in args[2:])}
        want, got = keep(want), keep(got)
        assert want == got, {k: [want.get(k), got.get(k)] for k in want.keys() | got.keys()
                             if want.get(k) != got.get(k)}
        print(f'the same {len(got)} files, {sum(v[0] for v in got.values())} bytes, modes and contents')
    elif mode == 'alone':
        print(alone(*args))
    elif mode == 'before':
        rows = unpack_runs(args[0])
        first, later = run_of(rows, args[1]), run_of(rows, args[2])
        assert first['end'] < later['start'], (first, later)
        print(f"{args[1]} was unpacked {(later['start'] - first['end']) / 1e9:.1f} s before {args[2]}'s unpack started")
    elif mode == 'archive':
        dep = json.loads(Path(args[1]).read_text())['depHash']
        for line in Path(args[0]).read_text().splitlines()[1:]:
            key, data = json.loads(line)
            if key == dep:
                found = re.findall(r'[0-9a-f]+\.ltar', json.dumps(data))
                assert len(found) == 1, data
                print(found[0])
                return 0
        raise AssertionError('no mapping of the input ' + dep)
    elif mode == 'built':
        out = Path(args[0]).read_text()
        built = set(re.findall(r'Built (Many\.M\d+|Chain\.C\d|Apart)\b', out))
        assert built == set(args[1:]), sorted(built)
        print('compiled:', sorted(built))
    elif mode == 'leaks':
        print(leaks(args))
    else:
        raise ValueError('unknown mode ' + mode)
    return 0


if __name__ == '__main__':
    sys.exit(main())
