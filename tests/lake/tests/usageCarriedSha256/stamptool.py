#!/usr/bin/env python3
"""Reads or changes a Lake stamp file (`Lake/Build/StampStore.lean`: magic `LKSTAMP1`, count, size, an index of
(key hash, offset) pairs, then records of key length, value length, key and value).

  stamptool.py show FILE                 one line per record: KEY<TAB>VALUE
  stamptool.py forge FILE SUFFIX         the first field of the value of the one record whose key ends with SUFFIX
                                         becomes as many zeros, in place (the index stays valid: no length changes)
"""
import struct
import sys


def records(data):
    magic, n, size = struct.unpack_from("<QQQ", data, 0)
    if magic != 0x31504D4154534B4C or size != len(data):
        sys.exit("UNKNOWN: not a stamp file")
    out = []
    for i in range(n):
        _, off = struct.unpack_from("<QQ", data, 24 + 16 * i)
        klen, vlen = struct.unpack_from("<QQ", data, off)
        k0 = off + 16
        out.append((data[k0:k0 + klen].decode(), k0 + klen, vlen))
    return out


def main(argv):
    if len(argv) < 2:
        sys.exit(f"UNKNOWN: usage: stamptool.py show|forge FILE [SUFFIX] (got {argv})")
    cmd, path = argv[0], argv[1]
    with open(path, "rb") as f:
        data = bytearray(f.read())
    recs = records(data)
    if cmd == "show":
        for key, v0, vlen in recs:
            print(f"{key}\t{data[v0:v0 + vlen].decode()}")
    elif cmd == "forge":
        hits = [r for r in recs if r[0].endswith(argv[2])]
        if len(hits) != 1:
            sys.exit(f"UNKNOWN: {len(hits)} records end with {argv[2]}")
        _, v0, vlen = hits[0]
        first = data[v0:v0 + vlen].split(b" ")[0]
        data[v0:v0 + len(first)] = b"0" * len(first)
        with open(path, "r+b") as f:
            f.write(data)
    else:
        sys.exit(f"UNKNOWN: no command {cmd}")


if __name__ == "__main__":
    main(sys.argv[1:])
