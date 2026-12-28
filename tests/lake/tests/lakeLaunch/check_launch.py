#!/usr/bin/env python3
"""Byte parity of `lake-launch --messages` with `lean_messages.py`, its environment, the compiler it requires, its static
linking, and a planted fault for each row.

Each parity row runs the same PROGRAM and arguments twice in one directory: once under the reference
`lean_messages.py` and once under the launcher. The exit code, standard output, MESSAGES and DIGESTS (or their
absence) must be byte-identical, no temporary file may be left beside them, and the row's own expectation (such as
exit 137 and no DIGESTS for a SIGKILL) must hold, so that two equally wrong runs do not pass. Each mutant is the
launcher's source with one planted fault; it must fail at least one of the rows it names.
"""

import argparse
import contextlib
import hashlib
import os
import re
import shutil
import struct
import subprocess
import sys
import threading
from pathlib import Path

HERE = Path(__file__).resolve().parent
PLAIN = 'def plainValue : Nat := 42\n#eval plainValue\n'
MODULE = 'module\n\npublic def moduleValue : Nat := 7\n'
BAD = 'def badValue : Nat := "not a number"\n'


class Row:
    def __init__(self, name, program, args, expect, cwd=None, files=None):
        self.name, self.program, self.args, self.expect, self.cwd = name, program, args, expect, cwd
        self.files = files or {}


def rows(lean, fake):
    olean = ['-o', 'out/M.olean', '-i', 'out/M.ilean', '-c', 'out/M.c']
    return [
        Row('lean-plain', lean, ['./Plain.lean'] + olean, {'rc': 0, 'kinds': {'olean', 'ilean', 'c', 'messages'}},
            files={'Plain.lean': PLAIN}),
        Row('lean-module', lean, ['./Mod.lean'] + olean,
            {'rc': 0, 'kinds': {'olean', 'ilean', 'c', 'messages', 'olean_server', 'olean_private', 'ir_sig', 'ir'}},
            files={'Mod.lean': MODULE}),
        Row('lean-error', lean, ['./Bad.lean'] + olean, {'rc': 1, 'digests': False}, files={'Bad.lean': BAD}),
        Row('ok', fake, ['ok'] + olean, {'rc': 0, 'kinds': {'olean', 'ilean', 'c', 'messages'}}),
        Row('beside', fake, ['beside'] + olean,
            {'rc': 0, 'kinds': {'olean', 'ilean', 'c', 'messages', 'olean_server', 'olean_private', 'ir_sig', 'ir'}}),
        Row('binary', fake, ['binary'] + olean,
            {'rc': 0, 'stdoutHas': [b'\x00\x01\x02', b'\x80\x81', b'\xff\xfe', b'\xc0\x80']}),
        Row('large', fake, ['large'] + olean, {'rc': 0, 'minMessages': 40 << 20}),
        Row('kill', fake, ['kill'] + olean, {'rc': 137, 'digests': False}),
        Row('term', fake, ['term'] + olean, {'rc': 143, 'digests': False}),
        Row('missing-output', fake, ['missing'] + olean, {'rc': 1, 'digests': False, 'messages': True}),
        Row('exit1', fake, ['exit1'] + olean, {'rc': 1, 'digests': False}),
        Row('exit78', fake, ['exit78'] + olean, {'rc': 78, 'digests': False}),
        Row('first-flag', fake, ['ok', '-o', 'out/A.olean', '-o', 'out/B.olean', '-c'],
            {'rc': 0, 'kinds': {'olean', 'messages'}}),
        Row('not-olean', fake, ['beside', '-o', 'out/M.bin'], {'rc': 0, 'kinds': {'olean', 'messages'}}),
        Row('cwd', fake, ['beside', '-o', 'out/M.olean', '-c', 'out/M.c'],
            {'rc': 0, 'kinds': {'olean', 'c', 'messages', 'olean_server', 'olean_private', 'ir_sig', 'ir'}},
            cwd='sub'),
        Row('cannot-start', './missing-program', ['-o', 'out/M.olean'],
            {'rc': 1, 'digests': False, 'messages': False}),
        Row('not-executable', './plain-file', ['-o', 'out/M.olean'], {'rc': 1, 'digests': False, 'messages': False},
            files={'plain-file': 'not a program\n'}),
    ]


def prepare(work, row):
    if work.exists():
        shutil.rmtree(work)
    for d in ('lib/pkg', 'out', 'sub/out'):
        (work / d).mkdir(parents=True)
    for name, text in row.files.items():
        (work / name).write_text(text)


def collect(work, rc, out, err):
    m, d = work / 'lib/pkg/M.messages', work / 'lib/pkg/M.digests.json'
    return {
        'rc': rc, 'stdout': out, 'stderr': err,
        'messages': m.read_bytes() if m.exists() else None,
        'digests': d.read_bytes() if d.exists() else None,
        'temporary': sorted(p.name for p in (work / 'lib/pkg').iterdir() if p.name.startswith('.')),
    }


def run(cmd, work, env):
    p = subprocess.run(cmd, cwd=work, env=env, stdin=subprocess.DEVNULL, capture_output=True, timeout=600)
    return p.returncode, p.stdout, p.stderr


def run_row(row, launcher, reference, work, path):
    """Runs `row` under the reference and the launcher; returns a list of differences (empty: the row passes)."""
    env = {'PATH': path, 'LC_ALL': 'C.UTF-8'}
    tail = (['--cwd', row.cwd] if row.cwd else [])
    results = {}
    for side in ('reference', 'launcher'):
        prepare(work, row)
        if side == 'reference':
            cmd = [sys.executable, '-I', str(reference), 'lib/pkg/M.messages', 'lib/pkg/M.digests.json'] + tail + \
                [row.program] + row.args
            run_env = env
        else:
            cmd = [str(launcher)] + ['%s=%s' % kv for kv in sorted(env.items())] + \
                ['--messages', 'lib/pkg/M.messages', 'lib/pkg/M.digests.json', '--hashes', 'lib/pkg/M.hashes'] + \
                tail + ['--', row.program] + row.args
            run_env = dict(os.environ, LAKE_LAUNCH_INHERITED='must not reach PROGRAM')
        results[side] = collect(work, *run(cmd, work, run_env))
    ref, got = results['reference'], results['launcher']
    diffs = []
    for key in ('rc', 'stdout', 'messages', 'digests'):
        if ref[key] != got[key]:
            diffs.append('%s differs: reference %s, launcher %s' % (key, show(ref[key]), show(got[key])))
    for side, r in results.items():
        if r['temporary']:
            diffs.append('%s left temporary files %s' % (side, r['temporary']))
    e = row.expect
    if ref['rc'] != e['rc']:
        diffs.append('the reference exited %s, not %s: the row does not test its case (stderr %s)' %
                     (ref['rc'], e['rc'], show(ref['stderr'])))
    if 'digests' in e and (ref['digests'] is not None) != e['digests']:
        diffs.append('the reference %s DIGESTS' % ('wrote no' if e['digests'] else 'wrote'))
    if 'messages' in e and (ref['messages'] is not None) != e['messages']:
        diffs.append('the reference %s MESSAGES' % ('wrote no' if e['messages'] else 'wrote'))
    if 'kinds' in e and ref['digests'] is not None:
        kinds = sorted(k.decode() for k in re.findall(rb'"([a-z_]+)":"', ref['digests']))
        if kinds != sorted(e['kinds']):
            diffs.append('the reference recorded kinds %s, not %s' % (kinds, sorted(e['kinds'])))
    if 'minMessages' in e and len(ref['messages'] or b'') < e['minMessages']:
        diffs.append('the reference MESSAGES is smaller than %d bytes' % e['minMessages'])
    if any(b not in ref['stdout'] for b in e.get('stdoutHas', [])):
        diffs.append('the reference stdout lacks the bytes the row needs')
    return diffs


def show(value):
    if isinstance(value, bytes):
        return '%d bytes %r' % (len(value), value[:120])
    return repr(value)


def names(env0):
    """The variable names of `env -0` output (values stay out of the log: an inherited one can be a credential)."""
    if env0 is None:
        return None
    return [entry.split(b'=', 1)[0].decode('utf-8', 'replace') for entry in env0.split(b'\0') if entry]


def env_rows(launcher, work):
    """PROGRAM sees exactly the given variables, in order, with and without --messages; the inherited one is gone."""
    env_program = shutil.which('env')
    given = ['A=1', 'B=x=y', 'EMPTY=']
    want = b''.join(v.encode() + b'\0' for v in given)
    run_env = dict(os.environ, LAKE_LAUNCH_INHERITED='must not reach PROGRAM')
    out = {}
    prepare(work, Row('env', None, [], {}))
    rc, stdout, err = run([str(launcher)] + given + ['--', env_program, '-0'], work, run_env)
    out['env-exec'] = [] if (rc, stdout) == (0, want) else ['exit %s, variables %s, want %s' % (rc, names(stdout), given)]
    rc, stdout, err = run([str(launcher)] + given + ['--messages', 'lib/pkg/M.messages', 'lib/pkg/M.digests.json',
                                                    '--', env_program, '-0'], work, run_env)
    m = work / 'lib/pkg/M.messages'
    got = m.read_bytes() if m.exists() else None
    out['env-messages'] = [] if (rc, stdout, got) == (0, want, want) else \
        ['exit %s, variables on stdout %s, in MESSAGES %s, want %s' % (rc, names(stdout), names(got), given)]
    usage = []
    for args, code in (([], 2), (['NOEQUALS', '--', env_program], 2), (['A=1', env_program], 2),
                       (['=x', '--', env_program], 2), (['--other=x', '--', env_program], 2),
                       (['--require-compiler', '--', env_program], 2), (['A=1', '--', str(work / 'absent')], 127),
                       (['--messages', 'lib/pkg/M.messages', '--'], 2)):
        rc, _, _ = run([str(launcher)] + args, work, run_env)
        if rc != code:
            usage.append('%s exited %s, not %s' % (args, rc, code))
    out['command-line'] = usage
    return out


DIGEST = '0123456789abcdef' * 4
COMPILER_ROWS = ['compiler-same', 'compiler-other', 'compiler-leanir', 'compiler-unknown', 'compiler-argument']


def compiler_rows(launcher, work):
    """`--require-compiler`: PROGRAM runs under the toolchain that has the digest, and under no other (exit 79, nothing
    written), with and without --messages, whatever the program of the toolchain's `bin` is called."""
    fake, message = str(HERE / 'fake_lean.sh'), ['--messages', 'lib/pkg/M.messages', 'lib/pkg/M.digests.json']

    def ran(want, have, name='lean', program=None, messages=True):
        """The exit code, whether PROGRAM wrote its output, whether MESSAGES or DIGESTS is there, and standard error."""
        prepare(work, Row('compiler', None, [], {}))
        for d in ('tc/bin', 'tc/lib/lean'):
            (work / d).mkdir(parents=True)
        shutil.copy(fake, work / 'tc/bin' / name)
        shutil.copy(fake, work / name)
        if have is not None:
            (work / 'tc/lib/lean/compiler-digest').write_text(have)
        rc, _, err = run([str(launcher), 'PATH=/usr/bin:/bin', '--require-compiler', want] + (message if messages else []) +
                         ['--', str(work / (program or 'tc/bin/' + name)), 'ok', '-o', 'out/M.olean'], work, dict(os.environ))
        return rc, (work / 'out/M.olean').exists(), any((work / 'lib/pkg').iterdir()), err.decode('utf-8', 'replace')

    out, other = {}, DIGEST[:-1] + '0'
    out['compiler-same'] = [
        '%r, messages %s: %s' % (have, m, got) for have in (DIGEST, DIGEST + '\n') for m in (True, False)
        for got in [ran(DIGEST, have, messages=m)] if got[:3] != (0, True, m)]
    refused = {
        'compiler-other': [dict(have=other, messages=m) for m in (True, False)],
        'compiler-leanir': [dict(have=other, name='leanir')],
        'compiler-unknown': [dict(have=None), dict(have=''), dict(have=DIGEST + '\n\n'), dict(have=DIGEST[:40]),
                             dict(have=DIGEST, program='lean')],
    }
    for row, cases in refused.items():
        out[row] = ['%s: %s' % (case, got) for case in cases for got in [ran(DIGEST, **case)]
                    if got[:3] != (79, False, False) or DIGEST not in got[3]]
    out['compiler-other'] += ['the message does not name the digest found: %s' % got[3]
                              for got in [ran(DIGEST, other)] if other not in got[3]]
    out['compiler-argument'] = [
        '%r exited %s, not 2' % (want, got[0]) for want in ('', DIGEST[:-1], DIGEST + '0', DIGEST.upper())
        for got in [ran(want, DIGEST)] if got[0] != 2]
    return out


LEAN_HASHES = """def main (args : List String) : IO Unit := do
  for rel in args do
    IO.println s!"{rel}\\t{hash (\u2190 IO.FS.readBinFile (System.FilePath.mk rel))}"
"""


def hash_rows(launcher, lean, work):
    """HASHES against Lean's own `hash` of the same bytes, and against their SHA-256 and size: for contents of each
    length around the function's block and the launcher's first read, for a module that Lean compiled, and for a FIFO,
    whose size no `stat` gives, so that the launcher reads it in pieces."""
    if work.exists():
        shutil.rmtree(work)
    (work / 'out').mkdir(parents=True)
    names = ['out/M.' + ext for ext in ('olean', 'ilean', 'c', 'olean.server', 'olean.private', 'ir.sig', 'ir')]
    argv = ['-o', names[0], '-i', names[1], '-c', names[2]]
    launch = [str(launcher), '--messages', 'm', 'd', '--hashes', 'h', '--']
    env = {'PATH': os.environ.get('PATH', '/usr/bin:/bin')}

    def check(contents):
        """`contents`: the bytes of each output, by name, as they were when the launcher read them."""
        diffs = []
        lines = (work / 'h').read_text().split('\n')
        got = [line.split('\t') for line in lines[1:-1]]
        if lines[0] != 'lake-hashes 1' or lines[-1] != '' or sorted(g[0] for g in got) != sorted(contents):
            return ['HASHES is not one line for each output: %r' % lines]
        (work / 'Hash.lean').write_text(LEAN_HASHES)
        for name, data in contents.items():
            (work / name).unlink()
            (work / name).write_bytes(data)
        rc, out, err = run([lean, '--run', 'Hash.lean'] + list(contents), work, env)
        want = dict(line.split('\t') for line in out.decode().splitlines())
        if rc != 0 or sorted(want) != sorted(contents):
            return ['Lean did not hash the files (exit %d): %s' % (rc, show(err))]
        for name, digest, value in got:
            data = contents[name]
            if digest != '%s/%d' % (hashlib.sha256(data).hexdigest(), len(data)):
                diffs.append('%s of %d bytes: digest %s' % (name, len(data), digest))
            if value != want[name]:
                diffs.append('%s of %d bytes: hash %s, and Lean says %s' % (name, len(data), value, want[name]))
        return diffs

    out = {'hashes': [], 'hashes-module': [], 'hashes-grown': [], 'hashes-failed': []}
    sizes = list(range(0, 18)) + [63, 64, 65, 4095, 4096, 4097, 65535, 65536, 65537, (1 << 20) + 3, (5 << 20) + 8]
    for at in range(0, len(sizes), len(names)):
        contents = {name: bytes((i * 31 + size) % 251 for i in range(size)) for name, size in zip(names, sizes[at:])}
        for name in names:
            (work / name).unlink(missing_ok=True)
        for name, data in contents.items():
            (work / name).write_bytes(data)
        flags = [a for name, flag in zip(names, ('-o', '-i', '-c')) if name in contents for a in (flag, name)]
        rc, _, err = run(launch + ['/bin/true'] + flags, work, env)
        out['hashes'] += check(contents) if rc == 0 else ['exited %d: %s' % (rc, show(err))]
    (work / 'Mod.lean').write_text(MODULE)
    for name in names:
        (work / name).unlink(missing_ok=True)
    rc, _, err = run([str(launcher), 'PATH=' + env['PATH']] + launch[1:] + [lean, './Mod.lean'] + argv, work, env)
    out['hashes-module'] = check({name: (work / name).read_bytes() for name in names}) if rc == 0 else \
        ['exited %d: %s' % (rc, show(err))]
    piped = bytes(i % 253 for i in range(300001))
    (work / names[0]).unlink(missing_ok=True)
    os.mkfifo(work / names[0])

    def feed():
        # A launcher that stops reading early closes the FIFO; the row then finds what it missed
        with contextlib.suppress(BrokenPipeError), open(work / names[0], 'wb') as h:
            h.write(piped)

    for name in names[3:]:
        (work / name).unlink(missing_ok=True)
    for name in names[1:3]:
        (work / name).write_bytes(b'beside the FIFO')
    feeder = threading.Thread(target=feed, daemon=True)
    feeder.start()
    rc, _, err = run(launch + ['/bin/true'] + argv, work, env)
    feeder.join(5)
    out['hashes-grown'] = check({names[0]: piped, **{n: (work / n).read_bytes() for n in names[1:3]}}) if rc == 0 else \
        ['exited %d: %s' % (rc, show(err))]
    (work / 'h').unlink()
    rc, _, _ = run(launch + ['/bin/false'] + argv, work, env)
    if rc != 1 or (work / 'h').exists():
        out['hashes-failed'].append('exit %d, HASHES %s' % (rc, 'written' if (work / 'h').exists() else 'absent'))
    return out


def static_row(launcher):
    """`file` says statically linked, `ldd` says not dynamic, and the ELF has no PT_INTERP."""
    diffs = []
    for tool in ('file', 'ldd'):
        if not shutil.which(tool):
            diffs.append('UNKNOWN: %s is not installed, so the static check could not run' % tool)
    if not diffs:
        f = subprocess.run(['file', str(launcher)], capture_output=True, text=True).stdout
        if 'statically linked' not in f:
            diffs.append('file says: %s' % f.strip())
        l = subprocess.run(['ldd', str(launcher)], capture_output=True, text=True)
        if 'not a dynamic executable' not in l.stdout + l.stderr:
            diffs.append('ldd says: %s' % (l.stdout + l.stderr).strip())
    data = Path(launcher).read_bytes()
    if data[:4] != b'\x7fELF' or data[4] != 2:
        diffs.append('not a 64-bit ELF file')
    else:
        phoff, = struct.unpack_from('<Q', data, 0x20)
        phentsize, phnum = struct.unpack_from('<HH', data, 0x36)
        types = [struct.unpack_from('<I', data, phoff + i * phentsize)[0] for i in range(phnum)]
        if 3 in types:
            diffs.append('the ELF has a PT_INTERP program header')
    return diffs


# One planted fault each, as (name, exact text, replacement, rows that must catch it, compile flags).
MUTANTS = [
    ('environment-inherited', 'execve(argv[0], argv, envp);', 'execve(argv[0], argv, environ);',
     ['env-messages'], None),
    ('exec-environment-inherited', 'execve(cmd[0], cmd, envp);', 'execve(cmd[0], cmd, environ);',
     ['env-exec'], None),
    ('kinds-reversed', 'return strcmp(((const output *)a)->kind, ((const output *)b)->kind);',
     'return -strcmp(((const output *)a)->kind, ((const output *)b)->kind);', ['ok', 'lean-plain'], None),
    ('digests-newline', "record[used++] = '}';", "record[used++] = '}';\n  record[used++] = '\\n';",
     ['ok', 'beside', 'lean-module'], None),
    ('signal-number', '128 + WTERMSIG(wstatus)', 'WTERMSIG(wstatus)', ['kill', 'term'], None),
    ('stdout-stops-at-nul', 'if (write_all(1, buf, (size_t)n) != 0) {',
     'if (write_all(1, buf, strnlen(buf, (size_t)n)) != 0) {', ['binary'], None),
    ('stdout-first-chunk', 'if (write_all(1, buf, (size_t)n) != 0) {',
     'if (write_all(1, buf, (size_t)n) == 0) break;\n    {', ['large'], None),
    ('unreadable-output-skipped', 'if (hash_file(outs[i].path, &f) != 0) return on_error;',
     'if (hash_file(outs[i].path, &f) != 0) continue;', ['missing-output'], None),
    ('hash-other-seed', 'uint64_t h = 11 ^', 'uint64_t h = 12 ^', ['hashes', 'hashes-module'], None),
    ('hash-drops-tail', 'size_t left = len & 7;', 'size_t left = (len & 7) > 1 ? (len & 7) - 1 : (len & 7);',
     ['hashes'], None),
    ('hash-reads-once', 'if (n == 0) break;\n    size += (size_t)n;', 'size += (size_t)n;\n    break;',
     ['hashes-grown'], None),
    ('hashes-on-failure', 'if (status != 0) return status;', 'if (status != 0) hashes && write_file(hashes, "", 0);',
     ['hashes-failed'], None),
    ('cwd-ignored', "if (!cwd || !*cwd || path[0] == '/') return strdup(path);", 'return strdup(path);', ['cwd'],
     None),
    ('unstarted-succeeds', 'fail(strerror(exec_errno), argv[0]);\n    return 1;',
     'fail(strerror(exec_errno), argv[0]);\n    return 0;', ['cannot-start', 'not-executable'], None),
    ('ir-sig-dropped', '{"ir_sig", ".ir.sig"}', '{"ir_sig", ".ir.sig.absent"}', ['beside', 'cwd'], None),
    ('exit-78-remapped', 'int on_error =', 'if (status == 78) status = 1;\n  int on_error =', ['exit78'], None),
    ('every-flag', '        n++;\n        break;', '        n++;', ['first-flag'], None),
    ('c-kind-renamed', '{"-c", "c"}', '{"-c", "cc"}', ['lean-plain', 'lean-module', 'ok'], None),
    ('no-stdout-copy', 'if (copy_to_stdout(messages) != 0) return on_error;', '', ['ok', 'lean-plain'], None),
    ('digests-on-failure', 'if (status != 0) return status;', '', ['lean-error', 'exit1'], None),
    ('compiler-not-compared', 'if (memcmp(got, want, DIGEST_HEX) != 0) {', 'if (0) {', ['compiler-other'], None),
    ('compiler-stamp-only', 'if (memcmp(got, want, DIGEST_HEX) != 0) {', 'if (memcmp(got, want, 40) != 0) {',
     ['compiler-other'], None),
    ('compiler-of-lean-only', '  if (compiler) {', '  if (compiler && !strstr(cmd[0], "/leanir")) {', ['compiler-leanir'],
     None),
    ('compiler-unknown-passes', 'strerror(e), want);\n    return OTHER_COMPILER;', 'strerror(e), want);\n    return 0;',
     ['compiler-unknown'], None),
    ('compiler-exit-1', '#define OTHER_COMPILER 79', '#define OTHER_COMPILER 1', ['compiler-other'], None),
    ('option-as-variable', " || argv[i][0] == '-'", '', ['command-line'], None),
    ('dynamic', None, None, ['static'], ['-O2']),
]


def build(cc, source, dest, flags):
    p = subprocess.run([cc] + (flags or ['-static', '-O2']) + ['-o', str(dest), str(source)],
                       capture_output=True, text=True)
    if p.returncode != 0:
        raise RuntimeError('compiling %s failed: %s' % (source, p.stderr[-2000:]))


def main():
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument('--launcher', default=os.environ.get('LAKE_REMOTE_EXEC_STATIC_LAUNCHER'))
    p.add_argument('--source', required=True, help='lake-launch.c, for the mutants')
    p.add_argument('--cc', default=os.environ.get('CC', 'cc'))
    p.add_argument('--lean', required=True)
    p.add_argument('--work', required=True)
    p.add_argument('--rows', help='comma-separated row names (default: every row)')
    p.add_argument('--mutants', help="comma-separated mutant names, or 'none' (default: every mutant)")
    args = p.parse_args()
    if not args.launcher:
        raise SystemExit('pass --launcher or set LAKE_REMOTE_EXEC_STATIC_LAUNCHER')
    work = Path(args.work).resolve()
    work.mkdir(parents=True, exist_ok=True)
    fake = str(HERE / 'fake_lean.sh')
    reference = HERE / 'lean_messages.py'
    path = os.environ.get('PATH', '/usr/bin:/bin')
    all_rows = rows(args.lean, fake)
    by_name = {r.name: r for r in all_rows}

    def evaluate(launcher, names):
        res = {}
        env_res = compiler_res = hash_res = None
        for name in names:
            if name in by_name:
                res[name] = run_row(by_name[name], launcher, reference, work / 'row', path)
            elif name == 'static':
                res[name] = static_row(launcher)
            elif name in COMPILER_ROWS:
                if compiler_res is None:
                    compiler_res = compiler_rows(launcher, work / 'compiler')
                res[name] = compiler_res[name]
            elif name.startswith('hashes'):
                if hash_res is None:
                    hash_res = hash_rows(launcher, args.lean, work / 'hashes')
                res[name] = hash_res[name]
            else:
                if env_res is None:
                    env_res = env_rows(launcher, work / 'env')
                res[name] = env_res[name]
        return res

    names = [r.name for r in all_rows] + ['env-exec', 'env-messages', 'command-line'] + COMPILER_ROWS + \
        ['static', 'hashes', 'hashes-module', 'hashes-grown', 'hashes-failed']
    selected = args.rows.split(',') if args.rows else names
    passed, failed = set(), False
    for name, diffs in evaluate(Path(args.launcher).resolve(), selected).items():
        print('row %s: %s' % (name, 'pass' if not diffs else 'FAIL'))
        for d in diffs:
            print('  ' + d)
        failed = failed or bool(diffs)
        if not diffs:
            passed.add(name)
    wanted = None if not args.mutants else set(args.mutants.split(','))
    source = Path(args.source).read_text()
    for mname, old, new, targets, flags in MUTANTS:
        if wanted is not None and mname not in wanted:
            continue
        # A row that fails on the real launcher would also "catch" every mutant.
        usable = [t for t in targets if t in passed]
        if not usable:
            print('mutant %s: FAIL: none of its rows %s passed here, so none can show the fault' % (mname, targets))
            failed = True
            continue
        mdir = work / 'mutants' / mname
        mdir.mkdir(parents=True, exist_ok=True)
        if old is not None and source.count(old) != 1:
            print('mutant %s: FAIL: its text occurs %d times in the source, not once' % (mname, source.count(old)))
            failed = True
            continue
        (mdir / 'lake-launch.c').write_text(source.replace(old, new) if old is not None else source)
        try:
            build(args.cc, mdir / 'lake-launch.c', mdir / 'lake-launch', flags)
        except RuntimeError as e:
            print('mutant %s: FAIL: %s' % (mname, e))
            failed = True
            continue
        res = evaluate(mdir / 'lake-launch', usable)
        caught = [t for t in usable if any(not d.startswith('the reference') for d in res[t])]
        print('mutant %s: %s' % (mname, ('caught by ' + ', '.join(caught)) if caught else 'FAIL: no row caught it'))
        if caught:
            print('  ' + res[caught[0]][0][:300])
        failed = failed or not caught
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
