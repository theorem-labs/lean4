# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""The proxies that the stand-in started (`../remoteExec/fake_reproxy.py`), from its log and from their directories."""

import contextlib
import json
import os
from pathlib import Path
import signal
import sys
import time


def entries(log):
    return [json.loads(line) for line in Path(log).read_text().splitlines()] if Path(log).exists() else []


def below(log, base):
    """The `bootstrap` calls for proxies under the directory `base`."""
    return [e for e in entries(log) if e['socket'].startswith(f'{base}/')]


def directories(base):
    return sorted(p.parent for p in Path(base).glob('*/*/r.pid'))


def alive(directory):
    """The process of the proxy in `directory`, if it is there and is that proxy."""
    try:
        pid = int((directory / 'r.pid').read_text())
        env = Path(f'/proc/{pid}/environ').read_text().split('\0')
    except (OSError, ValueError):
        return None
    return pid if f'RBE_server_address=unix://{directory}/r' in env else None


def count(log, base):
    calls = [e['call'] for e in below(log, base)]
    print(f"{calls.count('start')} started, {calls.count('shutdown')} shut down, "
          f"{sum(alive(d) is not None for d in directories(base))} alive")


def lost(log, base):
    """The calls that found no proxy, or lost it."""
    print(*(e['target'] for e in below(log, base) if e['call'] == 'lost'))


def refused(log, base):
    """The calls whose token the service refused, by the proxy's place in the order of the starts."""
    calls = below(log, base)
    starts = [e['socket'] for e in calls if e['call'] == 'start']
    print(*sorted(f"{starts.index(e['socket']) + 1}:{e['target']}" for e in calls if e['call'] == 'refused'))


def age(log, base, seconds):
    """Waits until the latest proxy is `seconds` old."""
    [*_, start] = (e for e in below(log, base) if e['call'] == 'start')
    left = start['t'] + float(seconds) - time.time()
    print('in time' if left > 0 else f'{-left:.1f} s late')
    time.sleep(max(0, left))


def shutdowns(log):
    print(sum(e['call'] == 'shutdown' for e in entries(log)))


def current(base):
    """The directory of the proxy that new calls go to, where there is one configuration."""
    [name] = Path(base).glob('*/current')
    print(name.parent / name.read_text())


def pid(directory):
    print(alive(Path(directory)) or 'gone')


def sessions(log, base, session):
    """Whether each start had a session of its own, and none of the caller's descriptors (3 reads this list)."""
    for e in below(log, base):
        print('own session' if e['session'] != int(session) else "the caller's session",
              'no descriptors' if not set(e['fds']) - {0, 1, 2, 3} else e['fds'], e['cwd'].startswith(base))


def flags(log, base):
    """What the starts told reproxy of its logs."""
    for e in below(log, base):
        print(sorted(k for k in e['env'] if 'log' in k), e['env']['RBE_log_dir'] == os.path.dirname(e['socket']))


def names(log, base, *wanted):
    """Which of the variables `wanted` each start had."""
    for e in below(log, base):
        print(*(n for n in wanted if n in e['names']))


def go_starts(log, base):
    """The settings of Go's runtime that each start had."""
    for e in below(log, base):
        if e['call'] == 'start':
            print(*(f'{k}={v}' for k, v in sorted(e['go'].items())))


def go_calls(requests):
    """The same of the calls of a build, each set once, and how many of their actions got one of the settings."""
    calls = [e['params'] for e in entries(requests) if e.get('method') == 'run']
    print(*sorted({' '.join(f'{k}={v}' for k, v in sorted(c['clientGo'].items())) for c in calls} or ['UNKNOWN: no call']), sep='\n')
    print(sum(any(k.startswith('GO') for k in c['env']) or any('GOGC=' in a or 'GOMAXPROCS=' in a or 'GOMEMLIMIT=' in a
                                                              for a in c['argv']) for c in calls), 'actions')


def end(base):
    for directory in directories(base):
        if process := alive(directory):
            # A proxy can be gone before the second signal. A stopped one ends only with it
            with contextlib.suppress(ProcessLookupError):
                os.kill(process, signal.SIGTERM)
                os.kill(process, signal.SIGCONT)


def roots(*logs):
    """How many execution roots the calls had, and how many calls there were."""
    seen = [e['staging']['root'] for log in logs for e in entries(log) if e.get('method') == 'run']
    print(f'{len(set(seen))} roots, {len(seen)} calls')


def own_start(log):
    """The latest start of a proxy that a build has for itself."""
    return [e for e in entries(log) if e['socket'].startswith('/tmp/lake-re.')][-1]


def own_names(log, *wanted):
    """Which of the variables `wanted` that proxy had."""
    print(*(n for n in wanted if n in own_start(log)['names']))


def own_gone(log):
    """That the latest build with a proxy of its own left nothing of it."""
    start = own_start(log)
    home = Path(start['socket']).parent.parent
    print(start['call'], 'left' if home.exists() else 'gone')


if __name__ == '__main__':
    globals()[sys.argv[1]](*sys.argv[2:])
