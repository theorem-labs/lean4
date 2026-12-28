"""Tests of peak_rss.py: its readings of /proc files captured on gVisor and on a Linux kernel, and its run of a child on
this machine.

gvisor-proc-status.txt and gvisor-proc-smaps.txt were captured in an issue pod (Linux 4.19.0-gvisor) from a Python
process that held a 64 MiB bytearray. gVisor's status has no `RssAnon:`, so the sum of `Anonymous:` in smaps is the
reading there. real-proc-status.txt is `cat /proc/self/status` on Linux 6.12.113+; its `RssAnon:` is the reading.
"""
import json, os, subprocess, sys, unittest

import peak_rss

HERE = os.path.dirname(os.path.abspath(__file__))
PEAK_RSS = os.path.join(HERE, "peak_rss.py")


def fixture(name):
    with open(os.path.join(HERE, name)) as f:
        return f.read()


class GVisorFiles(unittest.TestCase):
    def test_status_has_threads_and_vmrss_but_no_rss_anon(self):
        fields = peak_rss.status_fields(fixture("gvisor-proc-status.txt"))
        self.assertNotIn("RssAnon", fields)
        self.assertEqual(fields["Threads"], "1")
        self.assertEqual(peak_rss.kib(fields["VmRSS"]), 82372)

    def test_smaps_anonymous_sum(self):
        self.assertEqual(peak_rss.smaps_anonymous_kib(fixture("gvisor-proc-smaps.txt")), 71776)

    def test_sample_reads_smaps_where_status_has_no_rss_anon(self):
        self.assertEqual(peak_rss.sample(fixture("gvisor-proc-status.txt"), lambda: fixture("gvisor-proc-smaps.txt")),
                         (71776, 1, "smaps"))

    def test_status_without_memory_lines_reads_no_smaps(self):
        # The status of a process that has exited keeps `Threads:` but has no `Vm*` lines
        status = "".join(l for l in fixture("gvisor-proc-status.txt").splitlines(True) if not l.startswith("Vm"))
        self.assertEqual(peak_rss.sample(status, lambda: self.fail("read smaps")), (None, 1, None))


class LinuxFiles(unittest.TestCase):
    def test_sample_reads_rss_anon_and_no_smaps(self):
        self.assertEqual(peak_rss.sample(fixture("real-proc-status.txt"), lambda: self.fail("read smaps")),
                         (1380, 1, "RssAnon"))


@unittest.skipUnless(os.path.isfile("/proc/self/status"), "peak_rss.py reads /proc")
class Run(unittest.TestCase):
    def run_peak(self, code):
        p = subprocess.run([sys.executable, PEAK_RSS, sys.executable, "-c", code], capture_output=True, text=True,
                           timeout=60)
        lines = p.stdout.splitlines()
        self.assertEqual(len(lines), 1, p.stdout + p.stderr)
        return p, json.loads(lines[0])

    def test_child_memory_threads_wall_and_output(self):
        # 64 MiB written, then held for 0.5 s with a second thread
        p, res = self.run_peak("import threading, time; b = bytearray(b'\\1') * (64 << 20); "
                               "t = threading.Thread(target=time.sleep, args=(0.5,)); t.start(); "
                               "print('from the child'); t.join()")
        with open("/proc/self/status") as f:
            reading = "RssAnon" if "RssAnon:" in f.read() else "smaps"
        self.assertEqual((p.returncode, res["exit"]), (0, 0), p.stderr)
        self.assertEqual(res["reading"], reading)
        self.assertGreaterEqual(res["peak_anon_kib"], 64 << 10)
        self.assertGreaterEqual(res["peak_threads"], 2)
        self.assertGreaterEqual(res["wall_s"], 0.5)
        self.assertGreaterEqual(res["samples"], 2)
        self.assertIn("from the child", p.stderr)

    def test_exit_code_and_signal(self):
        p, res = self.run_peak("import sys; sys.exit(3)")
        self.assertEqual((p.returncode, res["exit"]), (3, 3))
        p, res = self.run_peak("import os, signal; os.kill(os.getpid(), signal.SIGTERM)")
        self.assertEqual((p.returncode, res["exit"]), (128 + 15, 128 + 15))


if __name__ == "__main__":
    unittest.main()
