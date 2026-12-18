import json
from pathlib import Path
import tempfile
import unittest

from clopus_report import STAGES, abi_items, annotation, build_diagnostics, collect, load, markdown, shape


class ClopusReportTest(unittest.TestCase):
    def abi(self):
        a = {'return': 'word', 'args': ['word'], 'variadic': False,
             'exact_units': ['a.c'], 'locations': ['a.c:4'], 'definitions': ['a.c:4']}
        b = {'return': 'fp:4', 'args': ['word'], 'variadic': False,
             'exact_units': ['b.c'], 'locations': ['b.c:5'], 'definitions': []}
        return {'gate_candidates': [json.dumps(['C:f', *sorted((shape(a),shape(b)))])],
                'signature_candidates': {'C:f': {'variants': {'int(int)': a, 'float(int)': b},
                    'pairs': [{'left': 'int(int)', 'right': 'float(int)', 'severity': 'P0',
                               'reasons': ['different return register class or width']}]}}}

    def test_abi_group_and_exact_evidence(self):
        result = abi_items(self.abi())
        self.assertEqual(len(result), 1)
        self.assertEqual(result[0]['symbol'], 'C:f')
        self.assertEqual(result[0]['blocking_shape_pairs'], 1)
        self.assertEqual(result[0]['location'], 'a.c:4')
        self.assertEqual(len(result[0]['pairs']), 1)

    def test_gate_failure_and_memory_evidence(self):
        stages = {k: 'success' for k,_ in STAGES}
        stages['source_gate'] = 'failure'
        f = {'rule': 'MEM001', 'function': 'C:g', 'location': 'c.c:8', 'gate': True,
             'detail': {'mode': 'write', 'bytes': 12, 'size': 4, 'offset': 0, 'name': 'x'},
             'evidence': 'd.c:2'}
        r = collect(stages, self.abi(), {'findings': [f], 'gate_candidates': {'key': 1}}, [], [])
        self.assertEqual(r['status'], 'failure')
        self.assertEqual(r['counts']['source_blocking_occurrences'], 1)
        self.assertIn('12 bytes', markdown(r))
        self.assertIn('d.c:2', markdown(r))

    def test_clean_and_missing_reports(self):
        stages = {k: 'success' for k,_ in STAGES}
        self.assertEqual(collect(stages, {}, {}, [], [])['status'], 'success')
        self.assertEqual(collect(stages, {}, {}, ['missing'], [])['status'], 'incomplete')
        stages['mwcc_build'] = 'failure'
        self.assertEqual(collect(stages, {}, {}, ['missing'], ['fatal error: x'])['status'], 'failure')
        self.assertIn('fatal error: x', markdown(collect(stages, {}, {}, ['missing'], ['fatal error: x'])))

    def test_annotation_escapes(self):
        msg = annotation('a:b,c', 'one\ntwo%','src/a.c:10')
        self.assertIn('title=a%3Ab%2Cc', msg)
        self.assertIn('file=src/a.c,line=10', msg)
        self.assertIn('one%0Atwo%25', msg)

    def test_build_log_extract(self):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / 'log'
            p.write_text('normal\nFAILED: test.o\nfile.c:4: error: expected a token\nninja: build stopped\n')
            self.assertEqual(len(build_diagnostics(p)), 3)
            self.assertIsNotNone(load(p)[1])
            self.assertIsNotNone(load(p.with_name('missing'))[1])


if __name__ == '__main__':
    unittest.main()
