import contextlib
import io
import json
from pathlib import Path
import tempfile
import unittest

from decisions import compare, decisions, digests, kept, question_bytes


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

    def test_kept_suffix(self):
        def check(rows):
            with tempfile.TemporaryDirectory() as tmp:
                log = Path(tmp) / "decisions.jsonl"
                log.write_text("\n".join(map(json.dumps, rows)))
                with contextlib.redirect_stdout(io.StringIO()):
                    kept(log, 5, 2)
        keep = [row(i) | {"verdict": "keep", "questions": 7} for i in range(5)]
        check([row(2), keep[3], keep[4]])
        for rows in ([row(2), keep[3], row(4, "const m3_0 sig")], [row(2), keep[3]], [keep[3], keep[4]],
                     [row(1), row(2), keep[3], keep[4]], [keep[2], keep[3], keep[4]], []):
            with self.assertRaisesRegex(ValueError, "another verdict"):
                check(rows)
        with self.assertRaisesRegex(ValueError, "kept with no question"):
            check([row(2), keep[3] | {"questions": 0}, keep[4]])

    def test_outputs_are_a_fresh_builds(self):
        def tree(root, texts):
            for i, text in enumerate(texts):
                for file in (f"lib/lean/Mx/M{i}.olean", f"lib/lean/Mx/M{i}.ilean", f"ir/Mx/M{i}.c"):
                    path = root / ".lake/build" / file
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text(text)
            return root
        def check(before, now, fresh):
            with tempfile.TemporaryDirectory() as tmp, contextlib.redirect_stdout(io.StringIO()):
                old = digests(tree(Path(tmp) / "before", before), 3)
                compare(tree(Path(tmp) / "now", now), tree(Path(tmp) / "fresh", fresh), old, 3, 1)
        check("abc", "aBc", "aBc")
        with self.assertRaisesRegex(ValueError, "3 of 9 outputs are not those of a fresh build"):
            check("abc", "aBc", "aBC")
        with self.assertRaisesRegex(ValueError, "changed the outputs of"):
            check("abc", "aBC", "aBC")
        with self.assertRaisesRegex(ValueError, "changed the outputs of"):
            check("abc", "abc", "abc")
        with self.assertRaises(OSError):
            check("abc", "aB", "aBc")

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
