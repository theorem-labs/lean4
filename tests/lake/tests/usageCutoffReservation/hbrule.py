#!/usr/bin/env python3
"""c-heartbeats' rule (LINUX-4034's c-heartbeats) as `tests/elab/usageHeartbeatExact.lean` states it (`rows`, `stable`,
`fails`, `differing`), over `.hbreport` files that a Lake test kept: `DIR/N.hbreport` is the Nth compile of a side.

  hbrule.py selftest
      `differing` on made-up compiles, as usageHeartbeatExact's first check: it must report a constant and a noisy shift
      and not a transient one.
  hbrule.py judge OFF ON N [KEY...]
      With no KEY (each side has 3 compiles): `COMPARED n`, the commands the same in each side's compiles; for each
      `--shifted=KEY` argument, `SHIFTED<TAB>KEY<TAB>off<TAB>on` (each value `-` where that side's compiles are not all
      the same); then `PENDING<TAB>KEY` for each command that is the same in each side's compiles but differs between
      them. With KEYs (the pending commands; each side has N compiles, 12 or 24): `DIFFER<TAB>KEY<TAB>text` for each
      that fails, where its sides are constant or N is 24, and `PENDING<TAB>KEY` for each that fails as a noisy command
      at 12, to be judged on 24 compiles a side.
"""
import os
import sys


def rows(path):
    """The rows of one `.hbreport`, by `line:column name`: the heartbeats used at the command's tightest check."""
    lines = [l for l in open(path).read().split('\n') if l != '']
    m = {}
    for l in lines[1:]:
        f = l.split('\t')
        if len(f) == 5:
            m[f'{f[0]} {f[1]}'] = int(f[2])
    return m


def stable(runs):
    """The rows that are the same in each of `runs`, with their value."""
    if not runs:
        return {}
    r, rs = runs[0], runs[1:]
    return {k: v for k, v in r.items() if all(x.get(k) == v for x in rs)}


def twice_median(xs):
    s = sorted(xs)
    n = len(s)
    return s[n // 2 - 1] + s[n // 2] if n % 2 == 0 else 2 * s[n // 2]


def fails(xs, ys):
    """Whether a command fails from its values with recording off, `xs`, and in the other setting, `ys`: an exact
    command if the two values differ, a noisy one if the medians differ by more than its bound."""
    if all(x == xs[0] for x in xs) and all(y == ys[0] for y in ys):
        return xs[0] != ys[0]
    spread = max(max(xs), 0) - min(xs)
    return abs(twice_median(ys) - twice_median(xs)) > 2 * max(2 * spread, 1)


def vals(zs):
    return str(zs[0]) if all(z == zs[0] for z in zs) else '[' + ', '.join(map(str, zs)) + ']'


def first_keys(as_, bs):
    """The commands the same in each side's compiles that differ between the sides."""
    x, y = stable(as_), stable(bs)
    return [k for k, v in x.items() if k in y and y[k] != v]


def judge(as_, bs, ks, n, side='on'):
    """One round of `differing` at `n` compiles a side: the commands of `ks` that fail, each with its text, and those
    left for the next round."""
    out, over = [], []
    for k in ks:
        xs = [r[k] for r in as_ if k in r]
        ys = [r[k] for r in bs if k in r]
        exact = all(x == xs[0] for x in xs) and all(y == ys[0] for y in ys)
        if fails(xs, ys):
            if exact or n == 24:
                out.append((k, f'{k}: {vals(xs)} off, {vals(ys)} {side}'))
            else:
                over.append(k)
    return out, over


def differing(side, a, b, as_, bs):
    ks = first_keys(as_, bs)
    out = []
    for n in (12, 24):
        if not ks:
            break
        while len(as_) < n:
            as_.append(a(len(as_)))
        while len(bs) < n:
            bs.append(b(len(bs)))
        o, ks = judge(as_, bs, ks, n, side)
        out += o
    return out


def selftest():
    def one(f):
        return lambda i: {'1:0 c': f(i)}

    def reported(f, g):
        as_ = [one(f)(i) for i in range(3)]
        bs = [one(g)(i) for i in range(3)]
        return bool(differing('on', one(f), one(g), as_, bs))

    steady = reported(lambda _: 100, lambda _: 105)
    noisy = reported(lambda i: 100 if i < 3 else 100 + i % 2, lambda i: 104 if i < 3 else 104 + i % 2)
    transient = reported(lambda _: 100, lambda i: 105 if i < 3 else 100)
    ok = steady and noisy and not transient
    print(f'the judgement reports a constant and a noisy shift but not a transient one: {str(ok).lower()}')
    return ok


def side(d, n):
    return [rows(os.path.join(d, f'{i}.hbreport')) for i in range(1, n + 1)]


def main(argv):
    if argv[1:] == ['selftest']:
        return 0 if selftest() else 1
    if len(argv) < 5 or argv[1] != 'judge':
        print(__doc__, file=sys.stderr)
        return 2
    off, on, n = argv[2], argv[3], int(argv[4])
    shifted = [a[len('--shifted='):] for a in argv[5:] if a.startswith('--shifted=')]
    keys = [a for a in argv[5:] if not a.startswith('--shifted=')]
    as_, bs = side(off, n), side(on, n)
    if n == 3 and not keys:
        x, y = stable(as_), stable(bs)
        print(f'COMPARED {sum(1 for k in x if k in y)}')
        for k in shifted:
            print(f'SHIFTED\t{k}\t{x.get(k, "-")}\t{y.get(k, "-")}')
        for k in first_keys(as_, bs):
            print(f'PENDING\t{k}')
        return 0
    out, over = judge(as_, bs, keys, n)
    for k, text in out:
        print(f'DIFFER\t{k}\t{text}')
    for k in over:
        print(f'PENDING\t{k}')
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))
