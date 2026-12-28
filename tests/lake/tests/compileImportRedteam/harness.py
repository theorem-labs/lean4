#!/usr/bin/env python3
"""Import identity operation matrix; run only through the fast-loop Lake test runner."""
import json
import os
from pathlib import Path
import shutil
import subprocess
import time
import re

ROOT = Path.cwd()
WORK = ROOT / 'work'
WORK.mkdir(exist_ok=True)
LAKE = os.environ['LAKE']
OUT = Path('.lake/build/lib/lean/T')
SELECT = set(os.environ.get('CASES', '').split())
CONTROL = os.environ.get('IDENTITY_CONTROL', '') == '1'
SHARD = os.environ.get('IDENTITY_SHARD', '')
ROWS = []


def run(cmd, cwd=None, env=None, log=None):
    p = subprocess.run(cmd, cwd=cwd, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    if log:
        Path(log).write_text(p.stdout)
    return p


def await_file(path, proc):
    deadline = time.monotonic() + 90
    while not path.exists():
        if proc.poll() is not None:
            raise RuntimeError(f'build ended with {proc.returncode} before {path}')
        if time.monotonic() > deadline:
            raise RuntimeError(f'hold did not fire: {path}')
        time.sleep(.01)


def tree(path):
    (path / 'T').mkdir(parents=True)
    (path / 'lakefile.toml').write_text('name = "t"\n[[lean_lib]]\nname = "T"\n')
    (path / 'T/A.lean').write_text('def a : Nat := 1\n')
    (path / 'T/B.lean').write_text('import T.A\ndef b : Nat := a + 1\n')
    (path / 'T/C.lean').write_text('import T.B\ndef c : Nat := b + 1\n')


def environment(d, cache):
    env = dict(os.environ)
    env.update(LAKE_CACHE_DIR=str(d / 'cache'), LAKE_ARTIFACT_CACHE='false' if cache == 'off' else 'true',
               LAKE_RESTORE_ARTIFACTS='true' if cache == 'restore' else 'false')
    for key in ('LD_PRELOAD', 'LAKE_TEST_HOLD_AFTER', 'LAKE_TEST_HOLD_DIR', 'LAKE_REMOTE_EXEC', 'LAKE_REMOTE_CACHE'):
        env.pop(key, None)
    return env


def stat(path):
    s = path.stat()
    return dict(dev=s.st_dev, ino=s.st_ino, size=s.st_size, mtime=s.st_mtime_ns, ctime=s.st_ctime_ns,
                mode=s.st_mode, links=s.st_nlink)


def variant(original, large=False):
    b = bytearray(original)
    if b[38] != 0 or b[39] != 0:
        raise RuntimeError('no unused byte after .olean version string')
    b[39] = 1
    if large:
        b += bytes(4096)
    return b


def mutate(path, op, d):
    before = stat(path)
    old = path.read_bytes()
    v = (d / 'semantic.olean').read_bytes() if op == 'semantic' else variant(old, op == 'size')
    src = d / 'variant.olean'
    src.write_bytes(v)
    os.utime(src, ns=(before['mtime'], before['mtime']))
    if op == 'touch':
        os.utime(path, ns=(before['mtime'], before['mtime']))
    elif op == 'chmod':
        os.chmod(path, before['mode'] & 0o777)
    elif op == 'churn':
        os.link(path, d / 'other-tree.link')
        (d / 'other-tree.link').unlink()
    elif op == 'rename':
        os.replace(src, path)
    elif op == 'hardlink':
        path.unlink()
        os.link(src, path)
    elif op == 'cp-p':
        os.chmod(path, before['mode'] | 0o200)
        subprocess.run(['cp', '-p', str(src), str(path)], check=True)
    elif op in ('cp', 'putback', 'size', 'semantic'):
        os.chmod(path, before['mode'] | 0o200)
        if op == 'cp':
            subprocess.run(['cp', str(src), str(path)], check=True)
        else:
            # O_TRUNC on the existing object, then bytes written back to that same object.
            path.write_bytes(v)
            if op != 'semantic':
                os.utime(path, ns=(before['mtime'], before['mtime']))
        os.chmod(path, before['mode'] & 0o777)
    else:
        raise RuntimeError(op)
    after = stat(path)
    return dict(op=op, before=before, after=after, different=path.read_bytes() != old)

def semantic_failure(text):
    # Lake names the source `T/C.lean` or, with its package-relative `./` spelling, `./T/C.lean`: the same location
    matches = re.findall(
        r'^error: (?:\./)?(T/C\.lean:\d+:\d+: Tactic `decide` proved that the proposition)\n([^\n]*)\nis false$',
        text, re.MULTILINE)
    if len(matches) != 1:
        return None
    location, proposition = matches[0]
    return [location, ' '.join(proposition.split()), 'is false']


def cold_semantic(d, x):
    fresh = d / 'cold-source'
    tree(fresh)
    for src in (x / 'T').glob('*.lean'):
        shutil.copyfile(src, fresh / 'T' / src.name)
    # a cache and usage store of its own, so that the control compiles from source and keeps nothing of x's
    return run([LAKE, 'build', '-v', 'T.C'], fresh, environment(d / 'cold-env', 'off'), d / 'cold.log')



REFUSAL = re.compile(r"^error: T\.C: another process replaced the import '([^']*)' after Lake hashed it, and three runs in "
                     r'this build did not read the file it hashed; build it again$', re.M)


def unrestored_next(row, d, x, b, cache, more_env={}):
    """Builds T.C again with the import as the case left it. A build that ends well has the import that its key names."""
    later = run([LAKE, 'build', '-v', 'T.C'], x, {**environment(d, cache), **more_env}, d / 'unrestored-next.log')
    row['unrestored_next_rc'] = later.returncode
    row['unrestored_next_log'] = later.stdout
    if later.returncode:
        row['unrestored_next_verdict'] = 'NO GAP (build refused)'
        return later
    key2 = Path(str(b) + '.hash').read_text().strip()
    paths2 = list((d / 'cache').rglob(key2 + '.olean')) if cache == 'direct' else [b]
    if len(paths2) != 1:
        raise RuntimeError('next build has no unique import artifact')
    actual2 = run(['lean', '--run', str(ROOT / 'Hash.lean'), str(paths2[0])], ROOT, environment(d, cache))
    if actual2.returncode:
        raise RuntimeError('next build hash oracle failed')
    reads2 = json.loads((x / OUT / 'C.reads.json').read_text())
    row['unrestored_next_module_trace'] = json.loads((x / OUT / 'C.trace').read_text())
    row.update(unrestored_next_key=key2, unrestored_next_actual=actual2.stdout.strip(),
               unrestored_next_known=reads2['known'])
    row['unrestored_next_verdict'] = 'GAP' if reads2['known'] and key2 != actual2.stdout.strip() else 'NO GAP'
    return later


def relinked_next(row, d, x, b, cache, original):
    """The builds after one in which another program changed the import's cache entry while Lake linked it: T.C again as
    it is, then after an edit of its source. The import must have the bytes of its first compile, and each `.olean`
    entry of the Lake cache the bytes that its name says."""
    if 'unrestored_next_verdict' not in row:
        unrestored_next(row, d, x, b, cache)
    wrong = [] if b.read_bytes() == original else ['the next build left the import with other bytes']
    with (x / 'T/C.lean').open('a') as f:
        f.write('def edited : Nat := 1\n')
    edited = run([LAKE, 'build', '-v', 'T.C'], x, environment(d, cache), d / 'edited-next.log')
    row.update(edited_next_rc=edited.returncode, edited_next_log=edited.stdout)
    if row['operation'] == 'semantic':
        ends = [semantic_failure(row['unrestored_next_log']), semantic_failure(edited.stdout)]
        if ends != [row['cold_failure_signature']] * 2:
            wrong.append('a later build does not refuse T.C as a fresh one does')
    elif row['unrestored_next_rc'] or edited.returncode or not re.search(r'\bBuilt T\.C(?:\s|\(|$)', edited.stdout):
        wrong.append('a later build failed, or did not compile the edited T.C')
    if b.read_bytes() != original:
        wrong.append('the build after the edit left the import with other bytes')
    entries = sorted((d / 'cache' / 'artifacts').rglob('*.olean'))
    row['cache_entries_read'] = len(entries)
    for entry in entries:
        h = run(['lean', '--run', str(ROOT / 'Hash.lean'), str(entry)], ROOT, environment(d, cache))
        if h.returncode:
            raise RuntimeError('cache entry hash oracle failed')
        if h.stdout.strip() != entry.name.split('.')[0]:
            wrong.append(f'the Lake cache holds {entry.name} with other bytes')
    if not entries:
        raise RuntimeError('the Lake cache has no .olean entry to read')
    if wrong:
        row.update(verdict='GAP', gap_reason='; '.join(wrong))


def judge_refusal(row, d, x, b, cache, more_env):
    """The verdict of a case whose build Lake refused, since T.C did not read the import that its key holds. T.C was never
    built before, so the refused build must leave no output of it, and the next build must compile it, or fail as a fresh
    build of the same sources does (`semantic`), or be refused again."""
    row.update(verdict='NO GAP', classification='protected',
               disposition='the build failed and named the import; it published nothing of T.C')
    left = [n for n in ('C.olean', 'C.trace', 'C.reads.json') if (x / OUT / n).exists()]
    if left:
        row.update(verdict='GAP', gap_reason=f'the refused build left {left}')
        return
    later = unrestored_next(row, d, x, b, cache, more_env)
    if later.returncode:
        if REFUSAL.search(later.stdout):
            return
        if row['operation'] == 'semantic' and semantic_failure(later.stdout) == row['cold_failure_signature']:
            return
        raise RuntimeError('the build after the refused one failed: ' + later.stdout[-2000:])
    if row['operation'] == 'semantic':
        row.update(verdict='GAP', gap_reason='the build after the refused one succeeds, and a fresh source build fails')
    elif not re.search(r'\bBuilt T\.C(?:\s|\(|$)', later.stdout):
        row.update(verdict='GAP', gap_reason='the build after the refused one took outputs of T.C that no build made')


def emit(row):
    ROWS.append(row)
    (WORK / ('results-' + (SHARD or 'selected') + '.json')).write_text(json.dumps(ROWS, indent=2) + '\n')
    print('IDENTITY-RESULT ' + json.dumps(row, sort_keys=True), flush=True)


def case(name, timing, op, cache):
    if SELECT and name not in SELECT:
        return
    if SHARD and SHARD != cache:
        return
    d = WORK / name
    d.mkdir()
    x = d / 'x'
    tree(x)
    dependency = name.startswith('dep-')
    if dependency:
        tree(d / 'dep')
        (x / 'T/A.lean').unlink()
        (x / 'T/B.lean').unlink()
        (x / 'lakefile.toml').write_text('name = "app"\n[[require]]\nname = "t"\npath = "../dep"\n[[lean_lib]]\nname = "Consumer"\nroots = ["T.C"]\n')
    imported_tree = d / 'dep' if dependency else x
    env = environment(d, cache)
    if name.startswith('coarse-'):
        env.update(LD_PRELOAD=str(WORK / 'gate.so'), IDENTITY_COARSE_SUFFIX='T/B.olean',
                   LAKE_LEAN_ENV='LD_PRELOAD,IDENTITY_COARSE_SUFFIX')
    row = dict(name=name, timing=timing, operation=op, cache=cache, control=CONTROL)
    proc = None
    handle = None
    gate = d / 'gate'
    hold = d / 'hold'
    hold.mkdir()
    (hold / 'T.C.hold').touch()
    preopen, start_lean = hold / 'T.C.started', hold / 'T.C.go'
    try:
        if op == 'semantic':
            y = d / 'semantic-source'
            tree(y)
            (y / 'T/B.lean').write_text('import T.A\ndef b : Nat := 7\n')
            other = run([LAKE, 'build', 'T.B'], y, environment(d, 'off'), d / 'semantic-build.log')
            if other.returncode:
                raise RuntimeError('alternate semantic import failed: ' + other.stdout)
            (d / 'semantic.olean').write_bytes((y / OUT / 'B.olean').read_bytes())
            (x / 'T/C.lean').write_text('import T.B\ntheorem c_ok : b = 7 := by decide\n')
        seed = run([LAKE, 'build', 'T.B'], x, env, d / 'seed.log')
        if seed.returncode:
            raise RuntimeError('seed failed: ' + seed.stdout[-2000:])
        b = imported_tree / OUT / 'B.olean'
        original = b.read_bytes()
        (d / 'original.olean').write_bytes(original)
        original_hash = Path(str(b) + '.hash').read_text().strip()
        entries = list((d / 'cache').rglob(original_hash + '.olean')) if cache != 'off' else []
        if cache != 'off' and len(entries) != 1:
            raise RuntimeError(f'expected one cache artifact for B, got {entries}')
        entry = entries[0] if entries else None
        target = entry if cache == 'direct' else b
        row.update(original_hash=original_hash, original_stat=stat(target), import_path=str(target))
        restore_bytes = original
        def write_victim(path):
            if name.startswith('shared-'):
                y = d / 'y'
                tree(y)
                writer = run([LAKE, 'build', 'T.B'], y, environment(d, 'restore'), d / 'writer.log')
                if writer.returncode:
                    raise RuntimeError('second tree failed: ' + writer.stdout)
                other = y / OUT / 'B.olean'
                row['writer_path'] = str(other)
                row['shared_inode'] = os.path.samefile(path, other)
                if not row['shared_inode']:
                    raise RuntimeError('second tree did not restore the shared cache object')
                path = other
            return mutate(path, op, d)
        if timing == 'idle':
            row['mutation'] = write_victim(target)
        elif timing.startswith('publish') or timing.startswith('save'):
            (x / 'T/B.lean').write_text('import T.A\ndef b : Nat := a + 2\n')
        elif timing in ('restore', 'copy-restore'):
            b.unlink()
        elif timing == 'relink':
            copy = d / 'local-copy'
            shutil.copy2(b, copy)
            os.replace(copy, b)
        env['LAKE_TEST_HOLD_DIR'] = str(hold)
        if timing in ('open', 'bounce'):
            suffix = target.name if cache == 'direct' else 'T/B.olean'
            env['LAKE_TEST_HOLD_AFTER'] = suffix + '=' + str(gate)
            if timing == 'bounce':
                with (x / 'T/C.lean').open('a') as f:
                    f.write('#eval show IO Unit from do discard ((← IO.appPath).withFileName "lake-test-hold-redteam").pathExists\n')
                env['LAKE_TEST_HOLD_AFTER'] += ';lake-test-hold-redteam=' + str(d / 'loaded')
            waiting, release = Path(str(gate) + '.waiting'), gate
        elif timing in ('publish-before', 'publish-after', 'save-chmod', 'save-link', 'save-link-after', 'restore', 'relink', 'copy-restore'):
            env.update(LD_PRELOAD=str(WORK / 'gate.so'), IDENTITY_GATE=str(gate), IDENTITY_GATE_NTH='1')
            # Not for a restore whose write puts the size and the modification time back: Lake sees it only while it is
            # recent (`Lake.entryIntact`). After a relink Lake reads the entry again
            if timing in ('restore', 'relink') and (timing, op) != ('restore', 'putback'):
                env.update(IDENTITY_PAUSE_MS='200')
            if timing.startswith('publish'):
                env.update(IDENTITY_GATE_OP='rename', IDENTITY_GATE_SUFFIX='T/B.olean',
                           IDENTITY_GATE_AFTER='1' if timing == 'publish-after' else '0')
            elif timing == 'save-chmod':
                env.update(IDENTITY_GATE_OP='chmod', IDENTITY_GATE_SUFFIX='T/B.olean', IDENTITY_GATE_AFTER='0')
            elif timing.startswith('save-link'):
                env.update(IDENTITY_GATE_OP='link-from', IDENTITY_GATE_SUFFIX='T/B.olean',
                           IDENTITY_GATE_AFTER='1' if timing == 'save-link-after' else '0')
            elif timing == 'copy-restore':
                env.update(IDENTITY_GATE_OP='chmod', IDENTITY_GATE_SUFFIX='T/B.olean', IDENTITY_GATE_AFTER='0',
                           IDENTITY_FORCE_COPY='1')
            elif timing == 'restore':
                env.update(IDENTITY_GATE_OP='link', IDENTITY_GATE_SUFFIX='T/B.olean', IDENTITY_GATE_AFTER='0')
            else:
                env.update(IDENTITY_GATE_OP='rename', IDENTITY_GATE_SUFFIX='T/B.olean', IDENTITY_GATE_AFTER='0')
            waiting, release = Path(str(gate) + '.ready'), Path(str(gate) + '.go')
        handle = (d / 'race.log').open('w')
        proc = subprocess.Popen([LAKE, 'build', '-v', 'T.C'], cwd=x, env=env, stdout=handle, stderr=subprocess.STDOUT)
        if timing not in ('idle', 'before', 'open', 'bounce'):
            await_file(waiting, proc)
            row['gate'] = waiting.read_text()
            if timing == 'publish-before':
                staged = [p for p in (x / '.lake').rglob('B.olean') if p != b]
                if len(staged) != 1:
                    raise RuntimeError(f'expected one staged B.olean, got {staged}')
                victim = staged[0]
            elif timing == 'restore':
                victim = entry
            elif timing == 'relink':
                victim, = b.parent.glob('B.olean.*.relink')  # a private name, which ends so
            else:
                victim = b
            restore_bytes = victim.read_bytes()
            row['mutation'] = mutate(victim, op, d)
            release.touch()
        await_file(preopen, proc)
        # The key's digest comes from the .hash consumed or just written by production Lake.
        keyed_hash = Path(str(b) + '.hash').read_text().strip()
        if cache == 'direct':
            possible = list((d / 'cache').rglob(keyed_hash + '.olean'))
            if len(possible) != 1:
                raise RuntimeError(f'no unique handed entry: {possible}')
            target = possible[0]
        else:
            target = b
        row['keyed_hash'] = keyed_hash
        row['preopen_stat'] = stat(target)
        if timing == 'before':
            row['mutation'] = write_victim(target)
        if timing in ('open', 'bounce'):
            if timing == 'bounce':
                os.link(target, d / 'churn.link')
                (d / 'churn.link').unlink()
            start_lean.touch()
            await_file(waiting, proc)
            row['gate'] = waiting.read_text()
            row['mutation'] = mutate(target, op, d)
        actual = run(['lean', '--run', str(ROOT / 'Hash.lean'), str(target)], ROOT, environment(d, cache))
        if actual.returncode:
            raise RuntimeError('hash oracle failed: ' + actual.stdout)
        row['actual_hash'] = actual.stdout.strip()
        row['mismatch'] = row['keyed_hash'] != row['actual_hash']
        if CONTROL and op not in ('touch', 'chmod', 'churn') and not row['mismatch']:
            # A safe restore may have undone the tested mutation. Still exercise this row's oracle:
            # after binding the key, inject valid other bytes while production identity checks are disabled.
            injected = bytearray((d / 'semantic.olean').read_bytes() if op == 'semantic' else target.read_bytes())
            os.chmod(target, 0o644)
            target.write_bytes(injected)
            control_hash = run(['lean', '--run', str(ROOT / 'Hash.lean'), str(target)], ROOT, environment(d, cache))
            if control_hash.returncode:
                raise RuntimeError('positive-control hash failed')
            if control_hash.stdout.strip() == keyed_hash:
                injected[39] ^= 1
                target.write_bytes(injected)
                control_hash = run(['lean', '--run', str(ROOT / 'Hash.lean'), str(target)], ROOT, environment(d, cache))
            if control_hash.returncode or control_hash.stdout.strip() == keyed_hash:
                raise RuntimeError('positive-control injection did not make a mismatching import')
            row['positive_control_injection'] = True
            row['actual_hash'] = control_hash.stdout.strip()
            row['mismatch'] = True
        row['preload_stat'] = stat(target)
        if timing in ('open', 'bounce'):
            release.touch()
            if timing == 'bounce':
                await_file(d / 'loaded.waiting', proc)
                os.chmod(target, 0o644)
                target.write_bytes(original)
                os.utime(target, ns=(row['original_stat']['mtime'], row['original_stat']['mtime']))
                row['putback_stat'] = stat(target)
                (d / 'loaded').touch()
        else:
            start_lean.touch()
        rc = proc.wait(timeout=90)
        handle.close()
        handle = None
        row['compile_rc'] = rc
        race = (d / 'race.log').read_text()
        row['race_log'] = race
        if 'IDENTITY_PAUSE_MS' in env and f"PAUSE {env['IDENTITY_PAUSE_MS']} ms after " not in race:
            raise RuntimeError('Lake did not wait after the operation that the gate held')
        # T.B compiled from source, or kept from the usage store (which restores the entry's bytes, checked)
        row['built_import_from_source'] = bool(re.search(r'\b(Built T\.B(?:\s|\(|$)|Kept T\.B \()', race))
        if op == 'semantic':
            cold = cold_semantic(d, x)
            row['cold_rc'] = cold.returncode
            row['cold_log'] = cold.stdout
            row['cold_failure_signature'] = semantic_failure(cold.stdout)
            if not cold.returncode or row['cold_failure_signature'] != [
                    'T/C.lean:2:27: Tactic `decide` proved that the proposition', 'b = 7', 'is false']:
                raise RuntimeError('fresh source control did not fail at the required proposition in T/C.lean')
        refused = REFUSAL.findall(race)
        if rc and refused:
            if refused != [str(target)] or not row['mismatch']:
                raise RuntimeError(f'refused for {refused}, but the import is {target} (mismatch: {row["mismatch"]})')
            judge_refusal(row, d, x, b, cache, {k: env[k] for k in ('LD_PRELOAD', 'IDENTITY_COARSE_SUFFIX', 'LAKE_LEAN_ENV')
                                                if name.startswith('coarse-')})
            if timing == 'relink':
                relinked_next(row, d, x, b, cache, original)
            emit(row)
            return
        if op == 'semantic':
            if rc:
                row['race_failure_signature'] = semantic_failure(race)
                row['cold_failure_matches'] = row['race_failure_signature'] == row['cold_failure_signature']
                if not (row['cold_failure_matches'] and row['built_import_from_source'] and not row['mismatch']):
                    raise RuntimeError('failed compile did not show a repaired import and the fresh-control diagnostic')
                row['verdict'] = 'NO GAP'
                row['classification'] = 'protected'
                row['disposition'] = 'import rebuilt from source; importer rejected exactly as fresh control'
                if timing == 'relink':
                    relinked_next(row, d, x, b, cache, original)
                emit(row)
                return
        elif rc:
            raise RuntimeError('compile failed: ' + race[-2000:])
        row['module_trace'] = json.loads((x / OUT / 'C.trace').read_text())
        reads = json.loads((x / OUT / 'C.reads.json').read_text())
        row['reads'] = reads
        row['usage_store_files'] = sum(1 for p in (d / 'cache' / 'usage').rglob('*') if p.is_file())
        row['bytes_changed'] = row['mutation']['different']
        expected_mutation = op not in ('touch', 'chmod', 'churn')
        if expected_mutation != row['bytes_changed']:
            raise RuntimeError('mutation failed to change the expected bytes')
        row['verdict'] = 'GAP' if row['mismatch'] and reads['known'] else 'NO GAP'
        if not expected_mutation and not reads['known']:
            row['precision'] = 'LOST KEY'
        if op == 'semantic' and cache == 'off' and timing == 'idle':
            row['semantic_stale_success'] = True
            row['verdict'] = 'GAP'
            row['gap_reason'] = 'at-rest import was not repaired: successful build differs from fresh source build'
            repeated = run([LAKE, 'build', '-v', 'T.C'], x, environment(d, cache), d / 'unrepaired-next.log')
            row['unrepaired_next_rc'] = repeated.returncode
            row['unrepaired_next_log'] = repeated.stdout
        if name.startswith('own-output-') and not row['built_import_from_source']:
            row['verdict'] = 'GAP'
            row['own_output_replayed'] = True
        if name.startswith('promise-'):
            unrestored_next(row, d, x, b, cache)
        if timing == 'relink':
            relinked_next(row, d, x, b, cache, original)
        if (reads['known'] and row['mismatch']) or op == 'semantic':
            os.chmod(b, 0o644)
            b.write_bytes(restore_bytes)
            next_env = environment(d, cache)
            if name.startswith('coarse-'):
                next_env.update({k: env[k] for k in ('LD_PRELOAD', 'IDENTITY_COARSE_SUFFIX', 'LAKE_LEAN_ENV')})
            next_build = run([LAKE, 'build', '-v', 'T.C'], x, next_env, d / 'next.log')
            row['next_rc'] = next_build.returncode
            row['next_compiled_c'] = 'Built T.C' in next_build.stdout
            row['next_log'] = next_build.stdout
            if op == 'semantic':
                row['restored_next_failure_signature'] = semantic_failure(next_build.stdout)
        row['classification'] = 'boundary' if timing in ('open', 'bounce') and row['mismatch'] else 'implementation' if row['verdict'] == 'GAP' else 'protected'
    except Exception as e:
        row['verdict'] = 'INVALID'
        row['error'] = str(e)
        if (d / 'race.log').exists():
            row['race_log'] = (d / 'race.log').read_text()
    finally:
        if proc and proc.poll() is None:
            for p in (Path(str(gate) + '.go'), gate, start_lean, d / 'loaded'):
                p.touch()
            try:
                proc.wait(timeout=5)
            except subprocess.TimeoutExpired:
                proc.kill()
                proc.wait()
        if handle:
            handle.close()
    emit(row)


def own_same_case():
    name = 'own-output-same-semantics-off'
    if (SELECT and name not in SELECT) or (SHARD and SHARD != 'off'):
        return
    d = WORK / name
    d.mkdir()
    x = d / 'x'
    tree(x)
    env = environment(d, 'off')
    row = dict(name=name, timing='own-output-idle', operation='putback', cache='off',
               control=CONTROL, target='T.B')
    try:
        seed = run([LAKE, 'build', 'T.B'], x, env, d / 'seed.log')
        if seed.returncode:
            raise RuntimeError('own-output seed failed: ' + seed.stdout)
        b = x / OUT / 'B.olean'
        row['original_stat'] = stat(b)
        row['original_hash'] = Path(str(b) + '.hash').read_text().strip()
        row['mutation'] = mutate(b, 'putback', d)
        replay = run([LAKE, 'build', '-v', 'T.B'], x, env, d / 'race.log')
        row['compile_rc'] = replay.returncode
        row['race_log'] = replay.stdout
        if replay.returncode:
            raise RuntimeError('same-semantics own-output build failed: ' + replay.stdout)
        # compiled, or kept from the usage store with the entry's bytes: either way not the rewritten bytes replayed
        row['compiled_output'] = bool(re.search(r'\b(Built T\.B(?:\s|\(|$)|Kept T\.B \()', replay.stdout))
        row['verdict'] = 'NO GAP' if row['compiled_output'] else 'GAP'
        row['classification'] = 'protected' if row['compiled_output'] else 'implementation'
        row['gap_reason'] = '' if row['compiled_output'] else 'rewritten own output was replayed, not compiled'
        fresh = d / 'cold-source'
        tree(fresh)
        cold = run([LAKE, 'build', '-v', 'T.B'], fresh, environment(d / 'cold-env', 'off'), d / 'cold.log')
        row['cold_rc'] = cold.returncode
        row['cold_log'] = cold.stdout
        row['cold_compiled_output'] = bool(re.search(r'\bBuilt T\.B(?:\s|\(|$)', cold.stdout))
        if cold.returncode or not row['cold_compiled_output']:
            raise RuntimeError('fresh own-output control did not compile successfully')
    except Exception as e:
        row['verdict'] = 'INVALID'
        row['error'] = str(e)
    emit(row)


ops = ('cp', 'cp-p', 'putback', 'rename', 'hardlink', 'size', 'touch', 'chmod', 'churn')
for cache in ('off', 'restore', 'direct'):
    for timing in ('idle', 'before', 'open'):
        for op in ops:
            # Atomic replacement after open changes the pathname, not the opened object: no mismatching bytes.
            if timing == 'open' and op in ('rename', 'hardlink'):
                continue
            case(f'{timing}-{op}-{cache}', timing, op, cache)
    case(f'bounce-putback-{cache}', 'bounce', 'putback', cache)
    for timing in ('publish-before', 'publish-after', 'save-chmod', 'save-link', 'save-link-after', 'restore', 'relink'):
        if cache == 'off' and timing not in ('publish-before', 'publish-after'):
            continue
        if cache == 'direct' and timing in ('restore', 'relink'):
            continue
        case(f'{timing}-{cache}', timing, 'putback', cache)
        if timing.startswith('publish') or timing == 'save-chmod':
            case(f'{timing}-cp-{cache}', timing, 'cp', cache)
    for timing in ('idle', 'before', 'publish-before', 'publish-after'):
        case(f'semantic-{timing}-{cache}', timing, 'semantic', cache)
    if cache != 'off':
        for timing in ('save-chmod', 'save-link', 'restore', 'relink'):
            if cache == 'restore' or timing.startswith('save'):
                case(f'semantic-{timing}-{cache}', timing, 'semantic', cache)
    for timing in ('idle', 'before'):
        for op in ('putback', 'rename', 'size', 'churn'):
            if cache != 'off':
                case(f'shared-{timing}-{op}-{cache}', timing, op, cache)
            case(f'dep-{timing}-{op}-{cache}', timing, op, cache)
    for op in ('cp', 'rename', 'size'):
        case(f'promise-before-{op}-{cache}', 'before', op, cache)
    if cache != 'direct':
        case(f'coarse-before-putback-{cache}', 'before', 'putback', cache)
    if cache == 'restore':
        for timing in ('restore', 'relink', 'save-link', 'save-link-after'):
            for op in ('rename', 'size'):
                case(f'{timing}-{op}-{cache}', timing, op, cache)
        for op in ('cp', 'putback', 'size', 'semantic'):
            case(f'copy-restore-{op}-{cache}', 'copy-restore', op, cache)
    if cache == 'off':
        case('own-output-semantic-off', 'idle', 'semantic', cache)
        own_same_case()
if not ROWS:
    raise SystemExit('INVALID: no cases selected')
print('IDENTITY-SUMMARY ' + json.dumps({v: sum(r['verdict'] == v for r in ROWS) for v in ('GAP', 'NO GAP', 'INVALID')}), flush=True)
raise SystemExit(any(r['verdict'] != 'NO GAP' for r in ROWS))
