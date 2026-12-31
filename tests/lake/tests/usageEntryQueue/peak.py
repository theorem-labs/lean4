"""peak.py OUT CMD...: runs CMD with its output in OUT, and prints the most memory that Lake's own process held while it
ran (`VmHWM` of `/proc/<pid>/status`, in KiB): of CMD's process if it is `lake`, else of the first process under it that
is. Prints UNKNOWN when no `lake` process was read. Exits with CMD's exit code."""
import os
import subprocess
import sys
import time


def comm(pid):
    try:
        with open(f"/proc/{pid}/comm") as f:
            return f.read().strip()
    except OSError:
        return None


def parent(pid):
    try:
        with open(f"/proc/{pid}/stat") as f:
            return int(f.read().rsplit(")", 1)[1].split()[1])
    except (OSError, ValueError, IndexError):
        return None


def lake_under(root):
    if comm(root) == "lake":
        return root
    for name in os.listdir("/proc"):
        if not name.isdigit() or comm(int(name)) != "lake":
            continue
        pid = p = int(name)
        while p and p != 1:
            p = parent(p)
            if p == root:
                return pid
    return None


def hwm(pid):
    try:
        with open(f"/proc/{pid}/status") as f:
            for line in f:
                if line.startswith("VmHWM:"):
                    return int(line.split()[1])
    except OSError:
        pass
    return None


def main():
    out, cmd = sys.argv[1], sys.argv[2:]
    peak = None
    lake = None
    with open(out, "w") as log:
        proc = subprocess.Popen(cmd, stdout=log, stderr=subprocess.STDOUT)
        while True:
            if lake is None:
                lake = lake_under(proc.pid)
            if lake is not None:
                v = hwm(lake)
                if v is not None:
                    peak = v if peak is None else max(peak, v)
            if proc.poll() is not None:
                break
            time.sleep(0.05)
    print(peak if peak is not None else "UNKNOWN")
    sys.exit(proc.returncode)


main()
