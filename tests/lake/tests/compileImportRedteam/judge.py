#!/usr/bin/env python3
"""judge.py LOG: judges IdentityRedTeam's replay (`harness.py`'s `IDENTITY-RESULT` lines in LOG) against the classes
of `expected.tsv` (report v3's class of each case at f5b06938e65e, the usage cutoff dimension collapsed: the classes
were the same with it off and on). Accepted when every expected case ran and no other did, none is INVALID, every
`Defect` and `NO GAP` case is NO GAP, and a GAP is only in a `Boundary 2` case. A case is GAP when the harness says
GAP, or, for a `promise-*` case, when its next build is GAP; and for the own-output cases of Verification v44's fourth
import-state case (a module's own output rewritten at rest, the artifact cache off, must be compiled, not replayed)
unless `T.B` is Built, or Kept from the usage store (which restores the entry's bytes), in the build that judges it
(its next build, for `promise-*`). Prints a line per class and a line per case that breaks the rule, then
`JUDGE: ACCEPTED` or `JUDGE: REJECTED`; exit 0 only when accepted.

judge.py --self-test LOG: the controls. Runs the judge on copies of LOG with one fault planted each (a Defect case
made GAP; a NO GAP case made INVALID; an own-output case's `T.B` made Replayed; a case dropped; every case dropped)
and exits 0 only when each copy is rejected."""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
OWN = [f'idle-{op}-off' for op in ('cp', 'cp-p', 'putback', 'rename', 'hardlink', 'size')]
OWN += [f'dep-idle-{op}-off' for op in ('putback', 'rename', 'size')]
NEXT = [f'promise-before-{op}-off' for op in ('cp', 'rename', 'size')]


def expected():
    exp = collections.OrderedDict()
    for line in open(os.path.join(HERE, 'expected.tsv')):
        if line.startswith('#') or not line.strip():
            continue
        name, cls = line.rstrip('\n').split('\t')
        exp[name] = cls
    return exp


def rows_of(lines):
    rows = collections.OrderedDict()
    for line in lines:
        if line.startswith('IDENTITY-RESULT '):
            r = json.loads(line.split(' ', 1)[1])
            rows[r['name']] = r
    return rows


def b_status(text):
    s = re.findall(r'\] (Built|Kept|Replayed|Restored|Unpacked) T\.B\b', text or '')
    return s[-1] if s else 'absent'


def result(name, r):
    if r['verdict'] == 'INVALID':
        return 'INVALID', r.get('error', '')[:120]
    if r['verdict'] == 'GAP':
        return 'GAP', r.get('gap_reason', '') or 'harness GAP'
    if r.get('unrestored_next_verdict') == 'GAP':
        return 'GAP', 'next build GAP'
    if name in OWN or name in NEXT:
        field = 'unrestored_next_log' if name in NEXT else 'race_log'
        st = b_status(r.get(field))
        if st not in ('Built', 'Kept'):
            return 'GAP', f'own output: T.B {st}, not Built or Kept'
    return 'NO GAP', ''


def judge(lines, out=print):
    exp, rows = expected(), rows_of(lines)
    if not rows:
        out('UNKNOWN: the log holds no IDENTITY-RESULT line')
        out('JUDGE: REJECTED')
        return False
    bad = []
    counts = collections.OrderedDict((c, collections.Counter()) for c in ('Defect', 'Boundary 2', 'NO GAP'))
    for name in exp:
        if name not in rows:
            bad.append((name, 'did not run'))
    for name, r in rows.items():
        cls = exp.get(name)
        if cls is None:
            bad.append((name, 'not an expected case'))
            continue
        res, why = result(name, r)
        counts.setdefault(cls, collections.Counter())[res] += 1
        if res == 'INVALID' or (res == 'GAP' and cls != 'Boundary 2'):
            bad.append((name, f'{cls} case is {res}: {why}'))
    for cls, c in counts.items():
        out(f"class {cls}: {sum(c.values())} cases, NO GAP {c['NO GAP']}, GAP {c['GAP']}, INVALID {c['INVALID']}")
    for name, why in bad:
        out(f'BREAKS: {name}: {why}')
    out('JUDGE: ' + ('ACCEPTED' if not bad else f'REJECTED ({len(bad)} cases)'))
    return not bad


def plant(lines, name, edit):
    new = []
    for line in lines:
        if line.startswith('IDENTITY-RESULT '):
            r = json.loads(line.split(' ', 1)[1])
            if r['name'] == name:
                r = edit(r)
                if r is None:
                    continue
                line = 'IDENTITY-RESULT ' + json.dumps(r)
        new.append(line)
    return new


def replayed(r):
    return {**r, 'race_log': re.sub(r'\] (Built|Kept) T\.B\b', '] Replayed T.B', r.get('race_log', ''))}


def self_test(lines):
    exp = expected()
    defect = next(n for n, c in exp.items() if c == 'Defect')
    nogap = next(n for n, c in exp.items() if c == 'NO GAP')
    own = OWN[0]
    faults = [
        (f'Defect case {defect} made GAP', plant(lines, defect, lambda r: {**r, 'verdict': 'GAP'})),
        (f'NO GAP case {nogap} made INVALID', plant(lines, nogap, lambda r: {**r, 'verdict': 'INVALID'})),
        (f"own-output case {own}'s T.B made Replayed", plant(lines, own, replayed)),
        (f'case {nogap} dropped', plant(lines, nogap, lambda r: None)),
        ('every case dropped', [l for l in lines if not l.startswith('IDENTITY-RESULT ')]),
    ]
    ok = True
    for label, planted in faults:
        caught = not judge(planted, out=lambda s: None)
        print(f"CONTROL {'caught' if caught else 'MISSED'}: {label}")
        ok &= caught
    print('CONTROLS: ' + ('all caught' if ok else 'a planted fault was accepted'))
    return ok


if __name__ == '__main__':
    if sys.argv[1] == '--self-test':
        sys.exit(0 if self_test(open(sys.argv[2], errors='replace').read().splitlines()) else 1)
    sys.exit(0 if judge(open(sys.argv[1], errors='replace').read().splitlines()) else 1)
