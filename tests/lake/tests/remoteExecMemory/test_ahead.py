"""Tests of ahead.py, the fan case's reading of modules that have their `run` answer and no row, on made-up logs."""
import json, os, subprocess, sys, tempfile, unittest

import ahead

HERE = os.path.dirname(os.path.abspath(__file__))


def run(target, t):
    return json.dumps({"answer": "run", "target": target, "result": {"exitCode": 0}, "t": t})


def row(target, start_ms, wall_ms, kind="lean"):
    return json.dumps({"kind": kind, "target": target, "startMs": start_ms, "wallMs": wall_ms})


class Peak(unittest.TestCase):
    def test_answers_that_pile_up_before_any_row(self):
        fake = [run(f"Mx.M{i}", 100.0 + i / 1000) for i in range(5)]
        log = [row(f"Mx.M{i}", 100_000, 10 + i) for i in range(5)]
        self.assertEqual(ahead.peak(ahead.answers(fake), ahead.rows(log)), (5, 5))

    def test_each_row_before_the_next_answer(self):
        fake = [run(f"Mx.M{i}", 100.0 + i) for i in range(5)]
        log = [row(f"Mx.M{i}", 100_000 + 1000 * i, 500) for i in range(5)]
        self.assertEqual(ahead.peak(ahead.answers(fake), ahead.rows(log)), (1, 5))

    def test_a_row_at_the_instant_of_an_answer_counts_first(self):
        fake = [run("Mx.M0", 100.0), run("Mx.M1", 100.5)]
        log = [row("Mx.M0", 100_000, 500), row("Mx.M1", 100_500, 100)]
        self.assertEqual(ahead.peak(ahead.answers(fake), ahead.rows(log)), (1, 2))

    def test_other_requests_rows_and_repeats_do_not_count(self):
        fake = [json.dumps({"method": "hello", "t": 99.0}), run("Mx.M0", 100.0),
                json.dumps({"method": "materialize", "params": {"target": "Mx.M0"}, "t": 100.1}),
                json.dumps({"method": "run", "params": {"target": "Mx.M1"}, "t": 99.0}),
                json.dumps({"answer": "run", "target": "Mx.M2", "result": {"exitCode": 1}, "t": 100.0}),
                run("Mx.M0", 105.0), run("Mx.M1", 100.2)]
        log = [row("Mx.M0", 100_000, 50), row("Mx.M1", 100_000, 900), row("Mx.M1:c.o", 100_000, 9000, kind="c")]
        self.assertEqual(ahead.answers(fake), {"Mx.M0": 100_000.0, "Mx.M1": 100_200.0})
        self.assertEqual(ahead.peak(ahead.answers(fake), ahead.rows(log)), (1, 2))

    def test_a_module_without_a_row_is_left_out(self):
        fake = [run("Mx.M0", 100.0), run("Mx.M1", 100.0)]
        log = [row("Mx.M0", 100_000, 10)]
        self.assertEqual(ahead.peak(ahead.answers(fake), ahead.rows(log)), (1, 1))

    def test_the_command_prints_its_counts(self):
        with tempfile.TemporaryDirectory() as d:
            with open(os.path.join(d, "fake.jsonl"), "w") as f:
                f.write("\n".join([run("Mx.M0", 100.0), run("Mx.M1", 100.0), run("Mx.M2", 100.0)]) + "\n")
            with open(os.path.join(d, "remote.jsonl"), "w") as f:
                f.write("\n".join([row("Mx.M0", 100_000, 10), row("Mx.M1", 100_000, 20)]) + "\n")
            out = subprocess.run([sys.executable, os.path.join(HERE, "ahead.py"), os.path.join(d, "fake.jsonl"),
                                  os.path.join(d, "remote.jsonl")], capture_output=True, text=True, check=True)
        self.assertEqual(json.loads(out.stdout), {"ahead": 2, "answered": 3, "rows": 2, "both": 2})


if __name__ == "__main__":
    unittest.main()
