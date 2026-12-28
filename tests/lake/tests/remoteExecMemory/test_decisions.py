import contextlib
import io
import json
from pathlib import Path
import tempfile
import unittest

from decisions import decisions, question_bytes


def row(i, question=None):
    return {"record": "decision", "module": f"Mx.M{i}", "verdict": "compile",
            "rule": "question" if question else "no-entry", "questions": int(question is not None),
            "question": question}


class ChainEvidence(unittest.TestCase):
    def check(self, rows, count, start):
        with tempfile.TemporaryDirectory() as tmp:
            log = Path(tmp) / "decisions.jsonl"
            log.write_text("\n".join(map(json.dumps, rows)))
            with contextlib.redirect_stdout(io.StringIO()):
                decisions(log, count, start)

    def test_cold_and_warm_control(self):
        self.check([row(i) for i in range(4)], 4, 0)
        self.check([row(2), row(3, "const m2_0 def")], 4, 2)

    def test_absent_decisions_cannot_pass_the_cold_check(self):
        with self.assertRaisesRegex(ValueError, "missing decisions"):
            self.check([], 4, 0)

    def test_unrelated_question_cannot_pass_the_warm_check(self):
        with self.assertRaisesRegex(ValueError, "changed predecessor"):
            self.check([row(2), row(3, "const m0_0 def")], 4, 2)

    def test_contribution_census_rejects_a_missing_module(self):
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            records = tree / ".lake/build/lib/lean/Mx"
            records.mkdir(parents=True)
            (records / "M0.qcontrib").write_bytes(b"record")
            with self.assertRaisesRegex(ValueError, "expected 2 nonempty records"):
                question_bytes(tree, 2)
            (records / "M1.qcontrib").write_bytes(b"other record")
            data = io.StringIO()
            with contextlib.redirect_stdout(data):
                question_bytes(tree, 2)
            self.assertEqual(data.getvalue(), "18\n")
