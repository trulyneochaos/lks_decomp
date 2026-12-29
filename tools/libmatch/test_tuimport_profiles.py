"""Regression tests for compiler profile discovery (no MWCC required)."""
import ast
from collections import defaultdict
from pathlib import Path
import unittest

# Isolate the pure helper from the importer's optional ELF dependencies.
source = Path(__file__).with_name("tuimport.py").read_text()
node = next(n for n in ast.parse(source).body
            if isinstance(n, ast.FunctionDef) and n.name == "existing_flag_profiles")
namespace = {"ast": ast, "defaultdict": defaultdict}
exec(compile(ast.Module(body=[node], type_ignores=[]), "tuimport.py", "exec"), namespace)
profiles = namespace["existing_flag_profiles"]


class ProfileTests(unittest.TestCase):
    def test_reuse(self):
        self.assertEqual(profiles('cflags_ref_a = ["-O4,p", "-lang=c"]\nObject(Matching, "a.c", cflags=cflags_ref_a)'),
                         {("-O4,p", "-lang=c"): "cflags_ref_a"})

    def test_order_and_repetition(self):
        self.assertEqual(len(profiles('cflags_ref_a = ["a", "b"]\ncflags_ref_b = ["b", "a"]\ncflags_ref_c = ["a", "a", "b"]')), 3)

    def test_identical_profiles(self):
        self.assertEqual(profiles('cflags_ref_a = ["a"]\ncflags_ref_b = ["a"]'), {("a",): "cflags_ref_a"})

    def test_mutation_and_reassignment(self):
        for tail in ('cflags_ref_a.append("b")', 'cflags_ref_a = ["b"]',
                     'cflags_ref_a[0] = "b"', 'alias = cflags_ref_a'):
            with self.subTest(tail=tail):
                self.assertEqual(profiles('cflags_ref_a = ["a"]\n' + tail), {})

    def test_nonliteral(self):
        self.assertEqual(profiles('cflags_ref_a = base + ["a"]'), {})


if __name__ == "__main__":
    unittest.main()
