"""Target-model synthetic tests; no original game executable required."""
from pathlib import Path
import tempfile
import unittest
from source_check import inspect, aggregate, compare, strict_blockers


class SourceAuditTest(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)

    def unit(self, name, source, language='c'):
        p = self.root / name
        p.write_text(source)
        return {'directory': str(self.root), 'file': str(p),
                'arguments': ['clang', '--target=powerpc-eabi', '--language=' + language,
                '--std=' + ('c99' if language == 'c' else 'c++98'), '-c', str(p),
                '-o', str(p.with_suffix('.o'))]}

    def report(self, *units):
        r = aggregate(inspect(e) for e in units)
        self.assertEqual(r['units'], len(units))
        return r

    def test_cross_tu_memset_overflow(self):
        a = self.unit('callee.c', 'extern void *memset(void *, int, unsigned long); void *init(void *p) { memset(p,0,0xc); return p; }')
        b = self.unit('caller.c', 'extern void *init(void *); void foo(void) { unsigned int a; init(&a); }')
        r = self.report(a, b)
        self.assertEqual(r['coverage'], {'exact_mode': 2})
        f = next(f for f in r['findings'] if f['rule'] == 'MEM001')
        self.assertEqual((f['detail']['size'], f['detail']['bytes'], f['gate']), (4, 12, True))
        self.assertIn('callee.c:', f['evidence'])
        self.assertEqual(sum(compare(r, r)['new_findings'].values()), 0)
        safe = self.unit('caller.c', 'extern void *init(void *); void foo(void) { unsigned int a[3]; init(a); }')
        old = self.report(a, safe)
        self.assertEqual(old['gate_candidates'], {})
        self.assertEqual(sum(compare(r, old)['new_findings'].values()), 1)

    def test_strict_gate_never_grandfathers(self):
        a = self.unit('a.c', 'extern void *memset(void *,int,unsigned long); void f(void){int x;memset(&x,0,12);}')
        report = self.report(a)
        report['regression'] = compare(report, report)
        self.assertEqual(report['regression']['new_findings'], {})
        self.assertEqual(strict_blockers(report)['high_confidence_findings'], 1)
        clean = self.report(self.unit('a.c', 'void f(void) {}'))
        clean['regression'] = compare(clean, clean)
        self.assertFalse(any(strict_blockers(clean).values()))

    def test_direct_memcpy_bounds_and_safe_one_past(self):
        a = self.unit('a.c', 'extern void *memcpy(void *,const void *,unsigned long); void f(void) { char p[4], q[8]; memcpy(p,q,8); char *end=p+4; }')
        r = self.report(a)
        self.assertEqual(r['counts'], {'MEM001': 1})
        self.assertEqual(r['findings'][0]['detail']['mode'], 'write')

    def test_global_pointer_offset(self):
        a = self.unit('a.c', 'extern float x; extern void logmsg(const char *); void f(void) { logmsg((char *)&x - 0x2974 + 0xcb); }')
        r = self.report(a)
        self.assertTrue(r['gate_candidates'])
        self.assertTrue(all(f['rule'] == 'MEM004' for f in r['findings']))

    def test_global_type_and_local_externs(self):
        a = self.unit('a.c', 'extern int x; extern int cb; extern int f(int); int g(int n){ return f(n)+x+cb; }')
        b = self.unit('b.cpp', 'extern "C" { extern void *x; extern void (*cb)(int); }', 'c++')
        r = self.report(a, b)
        self.assertEqual(r['counts']['GLOBAL001'], 2)
        self.assertEqual(len(r['global_conflicts']), 2)
        self.assertIn('C:f', [x['symbol'] for x in r['local_external_declarations']])

    def test_portability_not_gate(self):
        a = self.unit('a.c', 'unsigned int f(void *p){return (unsigned int)p;} void g(int *p){ ((void (*)(void))(*p+8))(); }')
        r = self.report(a)
        self.assertEqual(r['counts']['PORT001'], 1)
        self.assertEqual(r['counts']['PORT002'], 1)
        self.assertEqual(r['counts']['VT001'], 1)
        self.assertEqual(r['gate_candidates'], {})

    def test_conditional_summary_report_only(self):
        a = self.unit('a.c', 'extern void *memset(void *,int,unsigned long); void init(void *p,int cond){if(cond) memset(p,0,12);}')
        b = self.unit('b.c', 'extern void init(void *,int); void f(void){int x;init(&x,0);}')
        r = self.report(a, b)
        self.assertEqual(r['counts']['MEM001'], 1)
        self.assertEqual(r['gate_candidates'], {})

    def test_typed_stores(self):
        a = self.unit('a.c', 'struct S{int a,b,c;}; void write(struct S *p){p->a=1;p->b=2;p->c=3;}')
        b = self.unit('b.c', 'extern void write(void *); void f(void){int x;write(&x);}')
        r = self.report(a, b)
        self.assertEqual(r['counts']['MEM001'], 2)
        self.assertEqual(sum(r['gate_candidates'].values()), 2)

    def test_reassigned_pointer_no_summary(self):
        a = self.unit('a.c', 'extern void *memset(void *,int,unsigned long); char buf[12]; void init(void *p){p=buf;memset(p,0,12);}')
        b = self.unit('b.c', 'extern void init(void *); void f(void){int x;init(&x);}')
        r = self.report(a, b)
        self.assertEqual(r['gate_candidates'], {})

    def test_fallback_quarantined(self):
        a = self.unit('a.c', '#pragma cplusplus on\nclass X {}; extern "C" void *memset(void *,int,unsigned long); extern "C" void f(){int x;memset(&x,0,12);}')
        r = self.report(a)
        self.assertEqual(r['coverage'], {'mixed_cpp_fallback': 1})
        self.assertEqual(r['counts']['MEM001'], 1)
        self.assertEqual(r['gate_candidates'], {})

    def test_literal_null_access(self):
        a = self.unit('a.c', 'extern void *memset(void *,int,unsigned long); void f(void){*(int*)0=2; memset((void*)0,0,4);}')
        r = self.report(a)
        self.assertEqual(r['counts']['MEM002'], 2)
        self.assertEqual(sum(r['gate_candidates'].values()), 2)

    def test_cpp_function_pointer_cast(self):
        a = self.unit('a.cpp', 'void f(int *p){((void (*)(int))(*p+8))(0);}', 'c++')
        r = self.report(a)
        self.assertEqual(r['counts']['VT001'], 1)
        self.assertEqual(r['gate_candidates'], {})

    def test_direct_return_out_of_bounds(self):
        a = self.unit('a.c', 'int f(void){int a[2];return a[2];}')
        r = self.report(a)
        self.assertEqual(r['counts']['MEM001'], 1)

    def test_alignment_candidate(self):
        a = self.unit('a.c', 'void f(void){int a[2];*(int*)((char*)&a+1)=0;}')
        r = self.report(a)
        self.assertEqual(r['counts']['ALIGN001'], 1)
        self.assertEqual(r['gate_candidates'], {})

    def test_cast_size_not_guessed(self):
        a = self.unit('a.c', 'extern void *memset(void *,int,unsigned long); void f(void){int x;memset(&x,0,(unsigned char)256);}')
        r = self.report(a)
        self.assertEqual(r['gate_candidates'], {})

    def test_header_declarations(self):
        (self.root / 'include').mkdir()
        (self.root / 'include' / 'api.h').write_text('extern void *x;')
        a = self.unit('a.c', '#include "include/api.h"\nvoid f(void){}')
        b = self.unit('b.c', 'extern int x;')
        r = self.report(a,b)
        self.assertEqual(r['counts']['GLOBAL001'], 1)
        self.assertEqual(len(r['local_external_declarations']), 1)
        self.assertIn('C:x', r['header_inventory'])
        self.assertEqual(len(r['global_inventory']['C:x']), 2)

    def test_cpp_member_body(self):
        a = self.unit('a.cpp', 'struct A{void f(){int x; *(int*)((char*)&x+8)=1;}};', 'c++')
        r = self.report(a)
        self.assertIn('MEM004', r['counts'])

    def test_parse_failure(self):
        a = self.unit('a.c', 'void f(void) {}')
        old = self.report(a)
        a = self.unit('a.c', 'bad C!!!')
        r = self.report(a)
        self.assertEqual(compare(r,old)['coverage_regressions'], ['a.c'])

    def test_different_pointer_pointees_report_only(self):
        a = self.unit('a.c', 'extern int *x;')
        b = self.unit('b.c', 'extern float *x;')
        r = self.report(a,b)
        self.assertIn('C:x', r['global_conflicts'])
        self.assertEqual(r['gate_candidates'], {})


if __name__ == '__main__':
    unittest.main()
