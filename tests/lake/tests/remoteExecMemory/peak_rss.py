#!/usr/bin/env python3
"""peak_rss.py CMD [ARG...]: runs CMD as its child and, once the child has exited, prints one JSON line with the
child's highest anonymous memory and thread count, read from /proc every 50 ms, and its wall time:

  peak_anon_kib  the child's highest anonymous memory in KiB, by `reading`
  peak_threads   the highest `Threads:` of /proc/<pid>/status
  wall_s         the seconds from the child's start to its exit
  exit           the child's exit code (128 + N for a child that signal N ended), which is also this script's
  reading        `RssAnon`: the `RssAnon:` line of /proc/<pid>/status, where the kernel gives it; `smaps`: else
                 (gVisor), the sum of `Anonymous:` over the mappings of /proc/<pid>/smaps; null if no sample read
                 the child's memory
  samples        how many samples read the child's memory

The child's standard output goes to this script's standard error, as does the child's standard error, so this
script's standard output holds only the JSON line.
"""
import json, subprocess, sys, time

INTERVAL_S = 0.05


def status_fields(text):
    """The fields of a /proc/<pid>/status file: each `Name:` line's value, stripped."""
    fields = {}
    for line in text.splitlines():
        name, sep, value = line.partition(":")
        if sep:
            fields[name] = value.strip()
    return fields


def kib(value):
    """The KiB of a /proc value such as `1234 kB`."""
    number, unit = value.split()
    if unit != "kB":
        raise ValueError(f"not in kB: {value!r}")
    return int(number)


def smaps_anonymous_kib(text):
    """The sum of the `Anonymous:` lines of a /proc/<pid>/smaps file, in KiB."""
    return sum(kib(line.partition(":")[2]) for line in text.splitlines() if line.startswith("Anonymous:"))


def sample(status_text, read_smaps):
    """One sample of a process, from the text of its status file: `(anon_kib, threads, reading)`. `read_smaps` gives
    the text of its smaps file, which is read only when the status has no `RssAnon:`. A status with no `VmRSS:` (a
    process that has exited and holds no memory) gives None for `anon_kib` and `reading`."""
    fields = status_fields(status_text)
    threads = int(fields["Threads"]) if "Threads" in fields else None
    if "RssAnon" in fields:
        return kib(fields["RssAnon"]), threads, "RssAnon"
    if "VmRSS" in fields:
        return smaps_anonymous_kib(read_smaps()), threads, "smaps"
    return None, threads, None


def measure(argv):
    """Runs `argv` and samples it until it exits: the object that the script prints."""
    peak_anon = peak_threads = samples = 0
    reading = None
    start = time.monotonic()
    child = subprocess.Popen(argv, stdout=sys.stderr.fileno())
    proc = f"/proc/{child.pid}"

    def read_smaps():
        with open(f"{proc}/smaps") as f:
            return f.read()

    while True:
        try:
            with open(f"{proc}/status") as f:
                anon, threads, how = sample(f.read(), read_smaps)
        except OSError:  # the child ended during the sample
            anon = threads = how = None
        if threads is not None:
            peak_threads = max(peak_threads, threads)
        if anon is not None:
            peak_anon = max(peak_anon, anon)
            samples += 1
            reading = reading or how
        try:
            code = child.wait(timeout=INTERVAL_S)
            break
        except subprocess.TimeoutExpired:
            pass
    return {"peak_anon_kib": peak_anon, "peak_threads": peak_threads, "wall_s": round(time.monotonic() - start, 3),
            "exit": code if code >= 0 else 128 - code, "reading": reading, "samples": samples}


def main():
    if len(sys.argv) < 2:
        sys.stderr.write(f"usage: {sys.argv[0]} CMD [ARG...]\n")
        return 2
    res = measure(sys.argv[1:])
    print(json.dumps(res), flush=True)
    return res["exit"]


if __name__ == "__main__":
    sys.exit(main())
