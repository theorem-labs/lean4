#!/usr/bin/env python3
"""long_names.py gen: prints names of ASCII and multi-byte characters (2, 3 and 4 bytes in UTF-8) whose sizes are
around the limit of a temporary file's name, one per line.

long_names.py check NAMES OUT: each line of OUT is the temporary path that `uniqueTmpPath` returned for that line of
NAMES in the directory `d`. A name and its suffix that fit in 240 bytes stay whole; otherwise the name keeps its
longest start, in whole characters, that fits before the suffix. Fails unless some names stayed whole, some were cut,
and some were cut where the limit falls inside a character."""
import re
import sys

LIMIT = 240


def gen():
    for ch in ('a', '\u00e9', '\u20ac', '\U0001d4ab'):
        width = len(ch.encode())
        for ascii_start in range(4):
            for count in range((190 - ascii_start) // width, (240 - ascii_start) // width + 1):
                print('a' * ascii_start + ch * count)


def check(names_file, out_file):
    names = open(names_file, 'rb').read().decode('utf-8').split('\n')[:-1]
    outs = open(out_file, 'rb').read().decode('utf-8').split('\n')[:-1]  # a broken character fails here
    if len(names) != len(outs):
        print(f'BAD: {len(names)} names, {len(outs)} paths')
        return 1
    whole = cut = inside = bad = 0
    for name, out in zip(names, outs):
        m = re.fullmatch(r'd/(.*)(\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp)', out, re.S)
        if not m:
            print(f'BAD form: {out[:80]!r}')
            bad += 1
            continue
        kept, suffix = m.groups()
        budget = LIMIT - len(suffix.encode())
        if len(name.encode()) <= budget:
            want = name
            whole += 1
        else:
            want = ''
            for c in name:
                if len((want + c).encode()) > budget:
                    break
                want += c
            cut += 1
            inside += len(want.encode()) < budget
        if kept != want or len((kept + suffix).encode()) > LIMIT:
            print(f'BAD: name of {len(name.encode())} bytes, suffix of {len(suffix.encode())}: kept '
                  f'{len(kept.encode())} bytes, want {len(want.encode())}')
            bad += 1
    print(f'names={len(names)} whole={whole} cut={cut} cut-inside-a-character={inside} bad={bad}')
    return 1 if bad or not (whole and cut and inside) else 0


if __name__ == '__main__':
    if sys.argv[1:] == ['gen']:
        gen()
    else:
        sys.exit(check(sys.argv[2], sys.argv[3]))
