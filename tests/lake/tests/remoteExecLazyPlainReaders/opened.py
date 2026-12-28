"""opened.py OUT DIR... -- CMD...: runs CMD while inotify watches each DIR for opened files; writes the name of each
file opened in a DIR to OUT (sorted, unique) and exits with CMD's exit code."""
import ctypes
import os
import struct
import subprocess
import sys
from pathlib import Path

IN_OPEN = 0x20


def main(out, *rest):
    sep = rest.index('--')
    dirs, cmd = rest[:sep], rest[sep + 1:]
    libc = ctypes.CDLL(None, use_errno=True)
    fd = libc.inotify_init1(os.O_NONBLOCK | os.O_CLOEXEC)
    if fd < 0:
        raise OSError(ctypes.get_errno(), 'inotify_init1')
    for d in dirs:
        if libc.inotify_add_watch(fd, os.fsencode(d), IN_OPEN) < 0:
            raise OSError(ctypes.get_errno(), f'inotify on {d}')
    status = subprocess.call(cmd)
    names = set()
    while True:
        try:
            buf = os.read(fd, 1 << 16)
        except BlockingIOError:
            break
        i = 0
        while i < len(buf):
            _wd, _mask, _cookie, n = struct.unpack_from('iIII', buf, i)
            names.add(buf[i + 16:i + 16 + n].rstrip(b'\0').decode())
            i += 16 + n
    Path(out).write_text(''.join(f'{n}\n' for n in sorted(names) if n))
    return status


if __name__ == '__main__':
    sys.exit(main(*sys.argv[1:]))
