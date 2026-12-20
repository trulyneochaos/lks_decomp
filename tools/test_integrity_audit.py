import json
import struct
import tempfile
import unittest
from pathlib import Path
from integrity_audit import *

class IntegrityTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.symbols = self.write('symbols.txt', 'f = .text:0x80001000; // type:function size:0x10\ng = .text:0x80001020; // type:function size:0x4\n')
        data = bytearray(0x140)
        for off, v in [(0,0x100),(0x48,0x80001000),(0x90,0x40),
                       (0x100,0x9421ffe0),(0x104,0x38610008),(0x108,0x48000019),(0x10c,0x4e800020)]:
            struct.pack_into('>I',data,off,v)
        (self.root / 'main.dol').write_bytes(data)
        self.dol = Dol(self.root / 'main.dol')

    def write(self,name,text):
        p = self.root / name
        p.write_text(text)
        return p

    def report(self, name='f', percent=100, complete=True):
        return {'units':[{'name':'main/a','metadata':{'complete':complete,'source_path':'src/a.c'},
                          'measures':{'total_code':'16','matched_code_percent':percent},
                          'functions':[{'name':name,'size':'16','fuzzy_match_percent':percent}]}]}

    def test_match_renamed_and_regressed(self):
        syms=symbol_table(self.symbols)
        renamed=symbol_table(self.write('renamed.txt', 'h = .text:0x80001000; // type:function size:0x10\n'))
        self.assertEqual(syms['f'][0]['section'], '.text')
        self.assertEqual(matching(self.report('h'),self.report(),renamed,syms)[0],[])
        self.assertEqual(matching(self.report('h',99),self.report(),renamed,syms)[0][0]['rule'],'MATCH_REGRESSION')

    def test_fallback_complete(self):
        ninja=self.write('build.ninja','build out.elf: link merged.o\nbuild merged.o: merge_objects old.o\n')
        obj={'units':[{'name':'main/a','metadata':{'complete':True},'base_path':'new.o','target_path':'old.o'}]}
        f,counts=fallback_audit(self.report(),obj,ninja_edges(ninja),'out.elf')
        self.assertEqual(counts,{'original':1})
        self.assertTrue(any(x['rule']=='CLAIMED_COMPLETE_FALLBACK' and x['gate'] for x in f))

    def test_boundaries_and_stack(self):
        splits=self.write('splits.txt','Sections:\n  .text type:code\na.c:\n  .text start:0x80001000 end:0x80001008\nb.c:\n  .text start:0x80001004 end:0x80001030\n')
        syms=symbol_table(self.symbols)
        f=boundaries(split_table(splits),syms,self.dol,splits)
        self.assertIn('TU_OVERLAP',{x['rule'] for x in f})
        self.assertIn('TU_FUNCTION_SPLIT',{x['rule'] for x in f})
        ev=original_stack(self.dol,syms['f'][0],0x80001020,0)
        self.assertEqual(ev['frame_allocations'][0]['bytes'],32)
        self.assertEqual(ev['direct_calls_to_callee'][0]['immediate_r3_stack_offset'],8)

    def test_layout_headers_and_coverage(self):
        abi={'record_inventory':{'c:@S@X':[{'layout':[4,4,[['a','int',0,None]],[],[]],
                                            'exact_locations':['src/a.c:1']}]},
             'unit_status':{'a.c':'failed'}}
        source={'global_inventory':{},'header_inventory':{},'unit_status':{'a.c':'exact_mode'},
                'local_external_declarations':[{'symbol':'C:f','location':'src/a.c:2'},
                                               {'symbol':'C:f','location':'src/b.c:2'}]}
        assertions={'schema':1,'records':[{'usr':'c:@S@X','size':8}]}
        f,_=layout_and_stack(abi,source,symbol_table(self.symbols),self.dol,assertions)
        self.assertEqual(f[0]['rule'],'VERIFIED_LAYOUT_MISMATCH')
        self.assertTrue(f[0]['gate'])
        self.assertEqual(header_audit(source)[0]['rule'],'HEADER_OWNER_MISSING')
        self.assertEqual(coverage_audit(abi,source)[0]['rule'],'COVERAGE_INCOMPLETE')
        self.assertTrue(coverage_audit(abi,source)[0]['gate'])
        mixed=dict(abi,unit_status={'a.c':'mixed_cpp_fallback'})
        self.assertFalse(coverage_audit(mixed,source)[0]['gate'])

if __name__ == '__main__':
    unittest.main()
