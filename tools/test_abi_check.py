"""Synthetic regression tests; no original DOL or MWCC required."""
import os
from pathlib import Path
import tempfile
import unittest
from abi_check import aggregate, classify, command, compare, inspect, strict_blockers
from clang import cindex

if os.environ.get('LIBCLANG_FILE'):
    cindex.Config.set_library_file(os.environ['LIBCLANG_FILE'])


class AuditTest(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)

    def unit(self, name, source, language='c'):
        p = self.root / name
        p.write_text(source)
        return {'directory': str(self.root), 'file': str(p), 'arguments': ['clang', '--target=powerpc-eabi', '--language=' + language, '--std=' + ('c99' if language == 'c' else 'c++98'), '-c', str(p), '-o', str(p.with_suffix('.o'))]}

    def report(self, *units):
        return aggregate(inspect(e) for e in units)

    def test_register_class_conflict_and_gate(self):
        a = self.unit('a.c', 'int fn_80000000(int);')
        b = self.unit('b.c', 'float fn_80000000(int);')
        old = self.report(a)
        new = self.report(a, b)
        self.assertEqual(new['coverage'], {'exact_mode': 2})
        self.assertEqual(len(new['gate_candidates']), 1)
        self.assertEqual(len(compare(new, old)['new_high_risk_pairs']), 1)
        self.assertEqual(compare(new, new)['new_high_risk_pairs'], [])

    def test_strict_gate_never_grandfathers(self):
        a = self.unit('a.c', 'int f(int);')
        b = self.unit('b.c', 'float f(int);')
        report = self.report(a, b)
        report['regression'] = compare(report, report)
        self.assertEqual(report['regression']['new_high_risk_pairs'], [])
        self.assertEqual(strict_blockers(report)['high_risk_pairs'], 1)
        clean = self.report(a)
        clean['regression'] = compare(clean, clean)
        self.assertFalse(any(strict_blockers(clean).values()))

    def test_word_pointer_and_unprototyped(self):
        a = self.unit('a.c', 'void f(void *); void g();')
        b = self.unit('b.c', 'void f(int *); void g(void);')
        report = self.report(a, b)
        self.assertEqual(report['gate_candidates'], [])
        self.assertEqual(report['signature_candidates']['C:f']['pairs'][0]['severity'], 'P2')
        self.assertEqual(report['signature_candidates']['C:g']['pairs'][0]['severity'], 'P3')

    def test_baseline_identifies_shape_not_pointee_spelling(self):
        a = self.unit('a.c', 'int f(void *);')
        b = self.unit('b.c', 'float f(int *);')
        old = self.report(a, b)
        b = self.unit('b.c', 'float f(float *);')
        new = self.report(a, b)
        self.assertEqual(compare(new, old)['new_high_risk_pairs'], [])

    def test_c_and_cpp_zero_arg_prototype(self):
        a = self.unit('a.c', 'void f(void);')
        b = self.unit('b.cpp', 'extern "C" void f();', 'c++')
        self.assertNotIn('C:f', self.report(a, b)['signature_candidates'])

    def test_variadic_and_argument_register_class(self):
        a = self.unit('a.c', 'void f(float); void g(int, ...);')
        b = self.unit('b.c', 'void f(int); void g(int);')
        self.assertEqual(len(self.report(a, b)['gate_candidates']), 2)

    def test_cpp_records_and_inline(self):
        a = self.unit('a.cpp', 'struct Thing { int x; float y; }; inline int f() { return 1; }', 'c++')
        b = self.unit('b.cpp', 'struct Thing { float y; int x; }; inline int f() { return 2; }', 'c++')
        report = self.report(a, b)
        self.assertTrue(report['record_candidates'])
        self.assertTrue(report['record_inventory'])
        self.assertTrue(all(v['exact_locations'] for vs in report['record_inventory'].values() for v in vs))
        self.assertTrue(report['inline_candidates'])
        self.assertEqual(report['gate_candidates'], [])

    def test_coverage_regression(self):
        a = self.unit('a.c', 'void f(void);')
        old = self.report(a)
        a = self.unit('a.c', 'this is not valid C')
        new = self.report(a)
        self.assertEqual(compare(new, old)['coverage_regressions'], ['a.c'])

    def test_mixed_language_quarantined(self):
        a = self.unit('mixed.c', '#pragma cplusplus on\nclass Thing {}; extern "C" float f(int);')
        b = self.unit('b.c', 'int f(int);')
        report = self.report(a, b)
        self.assertEqual(report['unit_status']['mixed.c'], 'mixed_cpp_fallback')
        self.assertEqual(report['gate_candidates'], [])

    def test_ppc_data_model(self):
        a = self.unit('a.c', 'typedef char check_ptr[sizeof(void*) == 4 ? 1 : -1]; typedef char check_long[sizeof(long) == 4 ? 1 : -1];\n#if __BYTE_ORDER__ != __ORDER_BIG_ENDIAN__\n#error wrong byte order\n#endif\nvoid f(void);')
        self.assertEqual(inspect(a)['status'], 'exact_mode')

    def test_language_override(self):
        a = self.unit('a.c', 'class A {};', 'c++')
        self.assertEqual(command(a)[1], 'c++')
        self.assertEqual(inspect(a)['status'], 'exact_mode')


if __name__ == '__main__':
    unittest.main()
