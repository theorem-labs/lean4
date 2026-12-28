#!/usr/bin/env python3
"""Changes one byte of the shared library at the path given in place, where the loader reads nothing (a section name in
the section-header string table, `e_shstrndx`), through the same inode with the same size, and puts its access and
modification times back to the nanosecond; checks that the inode, size and modification time are those of before."""
import os, struct, sys

path = sys.argv[1]
before = os.stat(path)
with open(path, "rb") as f:
    head = f.read(64)
assert head[:4] == b"\x7fELF" and head[4] == 2 and head[5] == 1, "a little-endian ELF64 file"
shoff, = struct.unpack_from("<Q", head, 0x28)
shentsize, shnum, shstrndx = struct.unpack_from("<HHH", head, 0x3A)
fd = os.open(path, os.O_RDWR)
try:
    sh = os.pread(fd, shentsize, shoff + shstrndx * shentsize)
    offset, size = struct.unpack_from("<QQ", sh, 0x18)
    assert size > 1, "a section-header string table with a name"
    # The first byte of the first name, after the table's leading NUL
    old = os.pread(fd, 1, offset + 1)
    os.pwrite(fd, bytes([old[0] ^ 0x20]), offset + 1)
finally:
    os.close(fd)
os.utime(path, ns=(before.st_atime_ns, before.st_mtime_ns))
after = os.stat(path)
assert (after.st_ino, after.st_size, after.st_mtime_ns) == (before.st_ino, before.st_size, before.st_mtime_ns)
print(f"changed byte {offset + 1} of {path} in place: inode {after.st_ino}, size {after.st_size}, "
      f"mtime {after.st_mtime_ns} kept")
