"""Independent build, binary-layout and source evidence audit for RO3EXJ."""
import argparse
from collections import Counter, defaultdict
import bisect
import json
import os
from pathlib import Path
import re
import struct
import sys


def read_json(path):
    return json.loads(Path(path).read_text())


def symbol_table(path):
    out = defaultdict(list)
    rx = re.compile(r'^\s*(.*?)\s*=\s*([^\s:]+):(0x[0-9a-fA-F]+);\s*(?://\s*(.*))?$')
    for n, line in enumerate(Path(path).read_text(errors='replace').splitlines(), 1):
        m = rx.match(line)
        if not m:
            continue
        name, section, address, comment = m.groups()
        comment = comment or ''
        kind = re.search(r'\btype:(\w+)', comment)
        size = re.search(r'\bsize:(0x[0-9a-fA-F]+|\d+)', comment)
        out[name].append({'section': section.rstrip(':'), 'address': int(address, 16),
                          'size': int(size[1], 0) if size else 0,
                          'kind': kind[1] if kind else '', 'line': n})
    if not out:
        raise ValueError(f'No original symbols parsed from {path}')
    return out


def finding(rule, unit, detail, gate=False, location=None):
    return {'rule': rule, 'unit': unit, 'detail': detail, 'gate': gate,
            'location': location or unit}


def functions(report, symbols):
    out = defaultdict(list)
    for unit in report['units']:
        for f in unit.get('functions', []):
            size = int(f['size'])
            entries = [x for x in symbols.get(f['name'], []) if x['kind'] == 'function'
                       and x['size'] == size]
            # Original address survives TU splits and symbol renaming. Fall
            # back to name+size only where original identity is unavailable.
            identity = (('address', entries[0]['section'], entries[0]['address'], size)
                        if len(entries) == 1 else ('name', f['name'], size))
            out[identity].append({'name': f['name'], 'unit': unit['name'], 'size': size,
                                  'match': f.get('fuzzy_match_percent'),
                                  'location': unit.get('metadata', {}).get('source_path') or unit['name']})
    if not out:
        raise ValueError('objdiff report contains no function entries')
    return out


def matching(current, baseline, symbols, old_symbols):
    old, new = functions(baseline, old_symbols), functions(current, symbols)
    findings = []
    matched = 0
    for key, group in old.items():
        if not any(f['match'] == 100 for f in group):
            continue
        matched += 1
        now = new.get(key, [])
        if len(group) != 1 or len(now) > 1:
            findings.append(finding('MATCH_IDENTITY_AMBIGUOUS', group[0]['unit'],
                                    {'identity': key, 'baseline': group, 'current': now}, True))
        elif not now or now[0]['match'] != 100:
            findings.append(finding('MATCH_REGRESSION', group[0]['unit'],
                                    {'identity': key, 'baseline': group[0], 'current': now},
                                    True, (now or group)[0]['location']))
    if matched == 0:
        raise ValueError('Matching baseline has no 100% functions')
    return findings, {'baseline_matched_functions': matched,
                      'current_matched_functions': sum(f['match'] == 100 for v in new.values() for f in v)}


def ninja_tokens(s):
    # Writer escapes literal spaces, dollars and colons. No variable
    # expansion is needed for generated object inputs in this project.
    return [re.sub(r'\$([ $:])', r'\1', x) for x in re.findall(r'(?:\$[ $:]|[^\s])+', s)]


def ninja_edges(path):
    s = re.sub(r'\$\r?\n[ \t]*', '', Path(path).read_text())
    edges = {}
    for line in s.splitlines():
        if not line.startswith('build '):
            continue
        # The first unescaped colon separates outputs from the rule.
        m = re.match(r'build ((?:\$[ $:]|[^:])*):\s+(\S+)(?:\s+(.*))?$', line)
        if not m:
            continue
        outputs = ninja_tokens(m[1])
        inputs = ninja_tokens(m[3] or '')
        actual = []
        for x in inputs:
            if x in ('|', '||', '|@'):
                break
            actual.append(x)
        for x in outputs:
            if x == '|':
                break
            edges[x] = (m[2], actual)
    if not edges:
        raise ValueError('No generated Ninja build edges found')
    return edges


def link_leaves(edges, output):
    if output not in edges or edges[output][0] != 'link':
        raise ValueError(f'Missing generated link edge for {output}')
    leaves = set()
    def walk(path, ancestors):
        if path in ancestors:
            raise ValueError('Cyclic merge-object dependency')
        edge = edges.get(path)
        if edge and edge[0] == 'merge_objects':
            for child in edge[1]:
                walk(child, ancestors | {path})
        else:
            leaves.add(os.path.normpath(path))
    for path in edges[output][1]:
        walk(path, set())
    return leaves


def fallback_audit(report, objdiff, edges, output):
    leaves = link_leaves(edges, output)
    by_name = {u['name']: u for u in report['units']}
    findings, counts = [], Counter()
    for u in objdiff['units']:
        if not u['name'].startswith('main/'):
            continue
        meta = u.get('metadata', {})
        base = os.path.normpath(u['base_path']) if u.get('base_path') else None
        target = os.path.normpath(u['target_path']) if u.get('target_path') else None
        status = 'source' if base in leaves else 'original' if target in leaves else 'unresolved'
        counts[status] += 1
        loc = meta.get('source_path') or u['name']
        if meta.get('complete') is True and (status != 'source' or base == target):
            findings.append(finding('CLAIMED_COMPLETE_FALLBACK', u['name'],
                                    {'link_selection': status, 'base_path': base, 'target_path': target}, True, loc))
        r = by_name.get(u['name'])
        if meta.get('complete') is True and r:
            m = r.get('measures', {})
            if int(m.get('total_code', 0)) > 0 and m.get('matched_code_percent', 0) < 100:
                findings.append(finding('CLAIMED_COMPLETE_UNMATCHED', u['name'],
                                        {'matched_code_percent': m.get('matched_code_percent', 0)}, True, loc))
        if status == 'original' and r and int(r.get('measures', {}).get('total_code', 0)) > 0 and r['measures'].get('matched_code_percent') == 100:
            findings.append(finding('MATCHED_CODE_STILL_FALLBACK', u['name'],
                                    {'source': base, 'original': target, 'note': 'data/relocations may still differ'}, False, loc))
        if status == 'unresolved' and not meta.get('auto_generated'):
            findings.append(finding('LINK_SELECTION_UNKNOWN', u['name'],
                                    {'base_path': base, 'target_path': target}, False, loc))
    if not counts or not counts['source'] and not counts['original']:
        raise ValueError('No objdiff units reconciled with actual linker graph')
    return findings, dict(counts)


class Dol:
    def __init__(self, path):
        self.data = Path(path).read_bytes()
        if len(self.data) < 0x100:
            raise ValueError('Truncated DOL header')
        self.sections = []
        for i in range(18):
            offset, addr, size = (struct.unpack_from('>I', self.data, base + i*4)[0]
                                  for base in (0, 0x48, 0x90))
            if size:
                if offset < 0x100 or offset + size > len(self.data):
                    raise ValueError('Invalid DOL section bounds')
                self.sections.append((addr, addr + size, offset, i < 7))
        self.bss, self.bss_size = struct.unpack_from('>II', self.data, 0xd8)
        if not self.sections:
            raise ValueError('DOL has no mapped sections')

    def read(self, addr, size):
        for lo, hi, off, _ in self.sections:
            if lo <= addr and addr + size <= hi:
                return self.data[off + addr-lo:off + addr-lo+size]
        return None

    def code(self, addr):
        return any(text and lo <= addr < hi for lo,hi,_,text in self.sections)

    def mapped(self, start, end):
        ranges = sorted([(a,b) for a,b,_,_ in self.sections] +
                        [(self.bss,self.bss + self.bss_size)])
        upto = start
        for a,b in ranges:
            if a <= upto < b:
                upto = b
            if upto >= end:
                return True
        return False


def split_table(path):
    out = defaultdict(list)
    unit = None
    for n,line in enumerate(Path(path).read_text(errors='replace').splitlines(),1):
        if line and not line[0].isspace() and line.strip().endswith(':'):
            unit = line.strip()[:-1]
        m = re.search(r'^\s*(\S+)\s+.*?\bstart:(0x[\da-fA-F]+)\s+end:(0x[\da-fA-F]+)', line)
        if m and unit and unit != 'Sections':
            out[m[1]].append({'unit': unit, 'start': int(m[2],16), 'end': int(m[3],16),
                              'line': n})
    if not out:
        raise ValueError('No TU ranges parsed')
    return out


def boundaries(splits, symbols, dol, split_path):
    findings = []
    for section, ranges in splits.items():
        ordered = sorted(ranges, key=lambda r: (r['start'],r['end']))
        starts = [r['start'] for r in ordered]
        previous = None
        for r in ordered:
            loc = f'{split_path}:{r["line"]}'
            if r['end'] < r['start'] or (r['end'] > r['start'] and not dol.mapped(r['start'], r['end'])):
                findings.append(finding('TU_INVALID_RANGE', r['unit'], dict(r, section=section), True, loc))
            if previous and r['start'] < previous['end'] and r['end'] > r['start']:
                findings.append(finding('TU_OVERLAP', r['unit'],
                                        {'section': section, 'first': previous, 'second': r}, True, loc))
            if previous and r['start'] > previous['end']:
                findings.append(finding('TU_GAP', r['unit'], {'section': section,
                    'start': previous['end'], 'end': r['start']}, False, loc))
            if previous is None or r['end'] > previous['end']:
                previous = r
        for name, definitions in symbols.items():
            for s in definitions:
                if s['section'] != section or s['kind'] != 'function' or not s['size']:
                    continue
                idx = bisect.bisect_right(starts,s['address']) - 1
                if idx >= 0:
                    r = ordered[idx]
                    if r['start'] <= s['address'] < r['end'] < s['address'] + s['size']:
                        findings.append(finding('TU_FUNCTION_SPLIT', r['unit'],
                                                {'symbol': name, 'original': s, 'range': r}, True,
                                                f'{split_path}:{r["line"]}'))
    return findings


def signed(x,bits):
    return x - (1 << bits) if x & (1 << (bits-1)) else x


def original_stack(dol, sym, callee=None, parameter=None):
    raw = dol.read(sym['address'], sym['size'])
    if not raw or len(raw) % 4:
        return {}
    words = list(struct.unpack(f'>{len(raw)//4}I', raw))
    frames, accesses, calls = [], [], []
    for i,w in enumerate(words):
        op, rd, ra, imm = w >> 26, (w >> 21)&31, (w >> 16)&31, signed(w & 0xffff,16)
        pc = sym['address'] + 4*i
        if op == 37 and rd == ra == 1 and imm < 0:
            frames.append({'address': pc, 'bytes': -imm})
        if ra == 1 and 32 <= op <= 55:
            accesses.append({'address': pc, 'opcode': op, 'register': rd, 'offset': imm})
        # BL immediate, no inference about indirect dispatch or arbitrary
        # register liveness. Only record immediately preceding addi r3,r1,N.
        if op == 18 and w & 1:
            disp = signed(w & 0x03fffffc, 26)
            target = disp if w & 2 else pc + disp
            if target == callee:
                call = {'address': pc, 'target': target}
                if i and parameter == 0:
                    p = words[i-1]
                    if p >> 26 == 14 and (p >> 21)&31 == 3 and (p >> 16)&31 == 1:
                        call['immediate_r3_stack_offset'] = signed(p & 0xffff,16)
                calls.append(call)
    return {'frame_allocations': frames, 'stack_relative_accesses': accesses[:128],
            'stack_relative_access_count': len(accesses), 'direct_calls_to_callee': calls}


def layout_and_stack(abi, source, symbols, dol, assertions):
    findings = []
    if 'record_inventory' not in abi or 'global_inventory' not in source or assertions.get('schema') != 1:
        raise ValueError('Missing layout inventory or invalid assertion registry')
    # Binary object extents are useful evidence, but can include padding or
    # aliases; don't assume every symbol is a single C object of that size.
    for key, entries in source.get('global_inventory', {}).items():
        if not key.startswith('C:'):
            continue
        defs = [s for s in symbols.get(key[2:],[]) if s['kind']=='object' and s['size']>0]
        if len(defs) != 1:
            continue
        for g in entries:
            if g['size'] > 0 and g['size'] != defs[0]['size']:
                findings.append(finding('GLOBAL_BINARY_EXTENT', key,
                    {'declaration': g, 'original_symbol': defs[0]}, False,g['location']))
    for key, variants in abi.get('record_candidates', {}).items():
        findings.append(finding('LAYOUT_VARIANTS', key,
                                {'variants': variants}, False))
        if any(json.loads(layout)[4] for layout in variants):
            findings.append(finding('VTABLE_DECL_VARIANTS', key, {'variants': variants}, False))
    inventory = abi.get('record_inventory', {})
    for entry in assertions.get('records', []):
        key = entry['usr']
        variants = [v for v in inventory.get(key, []) if any(
            loc.startswith(entry.get('location_prefix','')) for loc in v['exact_locations'])]
        if not variants:
            findings.append(finding('VERIFIED_LAYOUT_MISSING', key, entry, True))
        for v in variants:
            size,align,fields,_,_ = v['layout']
            offsets = {f[0]: f[2] for f in fields}
            if ('size' in entry and size != entry['size'] or
                'align' in entry and align != entry['align'] or
                any(offsets.get(k) != value*8 for k,value in entry.get('field_offsets',{}).items())):
                findings.append(finding('VERIFIED_LAYOUT_MISMATCH', key,
                                        {'expected':entry,'observed':v}, True,
                                        v['exact_locations'][0]))
    for f in source.get('findings', []):
        if f['rule'] != 'MEM001' or f['detail'].get('kind') != 'object':
            continue
        names = symbols.get(f['function'].removeprefix('C:'), [])
        defs = [s for s in names if s['kind']=='function' and s['size']>0]
        if len(defs) != 1:
            continue
        d = f['detail']
        targets = symbols.get(d.get('callee','').removeprefix('C:'), [])
        target = targets[0]['address'] if len(targets)==1 else None
        evidence = original_stack(dol, defs[0], target, d.get('parameter'))
        findings.append(finding('STACK_OBJECT_EVIDENCE', f['function'],
                   {'source_finding':f,'original_function':defs[0],'original_stack':evidence},
                   False,f['location']))
    vtables = {}
    for name, defs in symbols.items():
        if not (name.startswith('__vt__') or name.startswith('_ZTV')):
            continue
        for s in defs:
            if s['size'] <= 0 or s['size'] % 4:
                continue
            raw = dol.read(s['address'],min(s['size'],1024))
            if raw is None:
                continue
            slots = [{'offset':i*4,'word':w,'points_into_code':dol.code(w)}
                     for i,w in enumerate(struct.unpack(f'>{len(raw)//4}I',raw))]
            vtables[name] = dict(s,entries=slots,truncated=s['size']>1024)
    for f in source.get('findings',[]):
        if f['rule']=='VT001':
            findings.append(finding('VTABLE_INTEGER_DISPATCH',f['function'],f,False,f['location']))
    return findings,vtables


def header_audit(source):
    if 'header_inventory' not in source:
        raise ValueError('Missing header inventory')
    local = defaultdict(list)
    for d in source.get('local_external_declarations',[]):
        local[d['symbol']].append(d)
    headers = source.get('header_inventory',{})
    out = []
    for key,ds in local.items():
        files = sorted({d['location'].rsplit(':',1)[0] for d in ds})
        owners = headers.get(key,[])
        variants = {d.get('type') for d in ds + owners if d.get('type')}
        if owners and len(variants) > 1:
            out.append(finding('HEADER_TYPE_VARIANTS',key,
                {'declarations':ds,'header_candidates':owners},False,ds[0]['location']))
        if len(files) < 2:
            continue
        if not owners:
            out.append(finding('HEADER_OWNER_MISSING',key,
                {'implementation_files':files,'declarations':ds},False,ds[0]['location']))
        else:
            out.append(finding('HEADER_LOCAL_REDECLARATIONS',key,
                {'implementation_files':files,'declarations':ds,'header_candidates':owners},
                False,ds[0]['location']))
    for key,owners in headers.items():
        if len({d['type'] for d in owners}) > 1:
            out.append(finding('HEADER_DECLARATION_VARIANTS',key,{'header_candidates':owners},False,owners[0]['location']))
    return out


def coverage_audit(abi, source, objdiff=None):
    out=[]
    for name,report in [('ABI',abi),('SOURCE',source)]:
        if not report.get('unit_status'):
            raise ValueError(f'{name} analysis coverage missing')
        parsed_files = {u.split('@',1)[0] for u in report['unit_status']}
        if objdiff is not None:
            expected = {u.get('metadata',{}).get('source_path') for u in objdiff['units']}
            expected = {os.path.normpath(p) for p in expected if p and Path(p).suffix.lower() in
                        ('.c','.cc','.cp','.cpp','.cxx','.c++')}
            for path in sorted(expected-parsed_files):
                out.append(finding('COVERAGE_MISSING_TU',path,{'audit':name},True,path))
        for unit,status in report['unit_status'].items():
            if status != 'exact_mode':
                # mixed_cpp_fallback parsed cleanly as C++; the analyzer contract is to flag, never gate it.
                out.append(finding('COVERAGE_INCOMPLETE',unit,
                    {'audit':name,'status':status,'diagnostics':report.get('parse_failures',{}).get(unit,[])},
                    status == 'failed',unit))
    return out


def main():
    p=argparse.ArgumentParser(description=__doc__)
    for name in ('report','baseline-report','symbols','baseline-symbols','splits','dol','objdiff','ninja','elf','abi','source','assertions'):
        p.add_argument('--'+name,required=True)
    p.add_argument('--previous-report')
    p.add_argument('--previous-symbols')
    p.add_argument('--output',default='integrity-report.json')
    p.add_argument('--strict',action='store_true')
    a=p.parse_args()
    findings=[]; stats={}; vtables={}; failures=[]
    def run(label,fn):
        try:
            return fn()
        except (OSError,ValueError,KeyError,TypeError,struct.error) as e:
            failures.append(f'{label}: {e}')
            findings.append(finding('AUDIT_INPUT_ERROR',label,{'error':str(e)},True))
            return None
    # Each group runs independently so an absent input does not hide others.
    r=run('matching',lambda:matching(read_json(a.report),read_json(a.baseline_report),symbol_table(a.symbols),symbol_table(a.baseline_symbols)))
    if r: findings.extend(r[0]);stats['matching']=r[1]
    if a.previous_report or a.previous_symbols:
        r=run('previous matching',lambda:matching(read_json(a.report),read_json(a.previous_report),symbol_table(a.symbols),symbol_table(a.previous_symbols)))
        if r:
            # Same original identity can appear in both references.
            existing = {(f['rule'],tuple(f['detail']['identity'])) for f in findings if 'identity' in f['detail']}
            findings.extend(f for f in r[0] if (f['rule'],tuple(f['detail']['identity'])) not in existing)
            stats['previous_matching']=r[1]
    r=run('fallback',lambda:fallback_audit(read_json(a.report),read_json(a.objdiff),ninja_edges(a.ninja),a.elf))
    if r: findings.extend(r[0]);stats['link_selection']=r[1]
    r=run('boundaries',lambda:boundaries(split_table(a.splits),symbol_table(a.symbols),Dol(a.dol),a.splits))
    if r is not None: findings.extend(r)
    r=run('layout/stack/vtable',lambda:layout_and_stack(read_json(a.abi),read_json(a.source),symbol_table(a.symbols),Dol(a.dol),read_json(a.assertions)))
    if r: findings.extend(r[0]);vtables=r[1]
    r=run('headers',lambda:header_audit(read_json(a.source)))
    if r is not None: findings.extend(r)
    r=run('coverage',lambda:coverage_audit(read_json(a.abi),read_json(a.source),read_json(a.objdiff)))
    if r is not None: findings.extend(r)
    counts=Counter(f['rule'] for f in findings)
    blockers=Counter(f['rule'] for f in findings if f['gate'])
    result={'schema':1,'statistics':stats,'counts':dict(counts),'blockers':dict(blockers),
            'input_errors':failures,'findings':findings,'original_vtables':vtables}
    Path(a.output).write_text(json.dumps(result,indent=2,sort_keys=True)+'\n')
    msg=f'Integrity findings: {dict(counts)}\nBlocking: {dict(blockers)}\nStatistics: {stats}'
    print(msg)
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'],'a') as f:
            f.write('### Integrity audit\n\n```\n'+msg+'\n```\n')
    return int(a.strict and bool(blockers))


if __name__=='__main__':
    sys.exit(main())
