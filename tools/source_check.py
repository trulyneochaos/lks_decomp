"""Conservative source-semantic audit for reconstructed Wii C/C++.
This is not a full symbolic executor or MWCC ABI model.
"""
import argparse
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
import json
import os
from pathlib import Path
import re

from clang import cindex as cx
from abi_check import command, relative, FUNCTIONS

F, T = cx.CursorKind, cx.TypeKind
SCHEMA = 1
CASTS = {F.CSTYLE_CAST_EXPR, F.CXX_REINTERPRET_CAST_EXPR, F.CXX_STATIC_CAST_EXPR,
         F.CXX_CONST_CAST_EXPR, F.CXX_FUNCTIONAL_CAST_EXPR}
WRAPPERS = CASTS | {F.UNEXPOSED_EXPR, F.PAREN_EXPR}
INTS = {T.CHAR_U, T.CHAR_S, T.UCHAR, T.SCHAR, T.USHORT, T.SHORT, T.UINT, T.INT, T.ULONG,
        T.LONG, T.ULONGLONG, T.LONGLONG, T.WCHAR, T.BOOL}
ARRAYS = {T.CONSTANTARRAY, T.INCOMPLETEARRAY, T.VARIABLEARRAY}
CONTROL = {F.IF_STMT, F.SWITCH_STMT, F.FOR_STMT, F.WHILE_STMT, F.DO_STMT,
           F.CXX_FOR_RANGE_STMT, F.CONDITIONAL_OPERATOR, F.GOTO_STMT, F.CXX_TRY_STMT,
           F.COMPOUND_ASSIGNMENT_OPERATOR, F.CXX_THROW_EXPR}
MEMCALLS = {'memset': ((0, 'write'),), 'memcpy': ((0, 'write'), (1, 'read')),
            'memmove': ((0, 'write'), (1, 'read'))}


def children(c):
    cs = list(c.get_children())
    # Clang C++ casts may include TYPE_REF or PARM_DECL cursors describing
    # the destination type, e.g. casts to a function pointer.
    return [ch for ch in cs if ch.kind.is_expression()] if c.kind in CASTS else cs


def strip(c):
    while c.kind in WRAPPERS:
        cs = children(c)
        if len(cs) != 1:
            break
        c = cs[0]
    return c


def op(c, cs):
    # Restrict to source tokens at the operator, never guess from text inside
    # nested operands. Macro expansions without coherent extents are skipped.
    if len(cs) == 2:
        ts = [t.spelling for t in c.get_tokens()
              if cs[0].extent.end.offset <= t.location.offset < cs[1].extent.start.offset]
    elif len(cs) == 1:
        ts = [t.spelling for t in c.get_tokens()
              if t.location.offset < cs[0].extent.start.offset]
    else:
        return ''
    return ts[0] if len(ts) == 1 else ''


def number(c):
    # Only simple literal constants: intentionally don't guess symbolic,
    # signed-overflow, or target-dependent integer expressions.
    while c.kind in (F.UNEXPOSED_EXPR, F.PAREN_EXPR):
        cs = children(c)
        if len(cs) != 1:
            return None
        c = cs[0]
    if c.kind == F.INTEGER_LITERAL:
        ts = [t.spelling for t in c.get_tokens()]
        if len(ts) != 1:
            return None
        s = re.sub(r'[uUlL]+$', '', ts[0])
        try:
            return int(s, 8 if re.fullmatch(r'0[0-7]+', s) else 16 if s.lower().startswith('0x') else 10)
        except ValueError:
            return None
    if c.kind == F.UNARY_OPERATOR:
        cs = children(c)
        if len(cs) == 1 and op(c, cs) in ('-', '+'):
            n = number(cs[0])
            return None if n is None else -n if op(c, cs) == '-' else n
    return None


def null_pointer(c):
    if c.type.get_canonical().kind != T.POINTER:
        return False
    while c.kind in WRAPPERS:
        cs = children(c)
        if len(cs) != 1:
            return False
        c = cs[0]
    return number(c) == 0


def symbol(c, unit):
    if not c or not c.spelling:
        return None
    name = c.mangled_name or c.spelling
    if c.linkage == cx.LinkageKind.EXTERNAL:
        return ('C:' if name == c.spelling else 'C++:') + name
    if c.linkage in (cx.LinkageKind.INTERNAL, cx.LinkageKind.UNIQUE_EXTERNAL):
        return unit + ':' + name
    return None


def type_class(typ):
    t = typ.get_canonical()
    if t.kind == T.POINTER:
        return 'function_pointer' if t.get_pointee().kind in (T.FUNCTIONPROTO, T.FUNCTIONNOPROTO) else 'pointer'
    if t.kind in INTS or t.kind == T.ENUM:
        return 'integer'
    if t.kind in (T.FLOAT, T.DOUBLE, T.LONGDOUBLE):
        return 'float'
    if t.kind in ARRAYS:
        return 'array'
    return 'other'


def type_name(t, root):
    return t.get_canonical().spelling.replace(str(root) + '/', '')


def loc(c, root):
    return relative(c.location.file.name, root) + ':' + str(c.location.line)


def is_call(c):
    return c.kind == F.CALL_EXPR and c.referenced and c.referenced.kind == F.FUNCTION_DECL


class Function:
    def __init__(self, cur, root, unit, status):
        self.root, self.unit, self.status = root, unit, status
        self.cur = cur
        self.key = symbol(cur, unit) or unit + ':' + cur.spelling
        self.params = {p.get_usr(): i for i, p in enumerate(cur.get_arguments())}
        self.findings, self.calls, self.effects = [], [], []
        self.unsafe_params = set()
        self.straight = True
        self.lang = 'c'

    def object(self, c):
        """Origin for a declared object, not a guess based on a pointer type."""
        r = c.referenced
        if not r or r.kind != F.VAR_DECL:
            return None
        n = r.type.get_size()
        if n <= 0:
            return None
        return {'kind': 'object', 'name': r.spelling, 'size': n, 'offset': 0, 'align': r.type.get_align()}

    def shifted(self, p, delta):
        if p is None or delta is None:
            return None
        return dict(p, offset=p['offset'] + delta)

    def pointer(self, c):
        # Preserve object origins through pointer casts, never through integer
        # casts (a pointer->integer->pointer round trip is not tracked).
        if c.kind in WRAPPERS:
            cs = children(c)
            if len(cs) != 1:
                return None
            if c.kind in CASTS and (c.type.get_canonical().kind != T.POINTER or
                   cs[0].type.get_canonical().kind not in ({T.POINTER} | ARRAYS)):
                return None
            return self.pointer(cs[0])
        if c.kind == F.DECL_REF_EXPR:
            r = c.referenced
            if r and r.kind == F.PARM_DECL and r.type.get_canonical().kind == T.POINTER:
                i = self.params.get(r.get_usr())
                if i is not None:
                    return {'kind': 'param', 'name': r.spelling, 'index': i, 'offset': 0}
            if c.type.get_canonical().kind in ARRAYS:
                return self.object(c)
        cs = children(c)
        if c.kind == F.UNARY_OPERATOR and op(c, cs) == '&':
            return self.lvalue(cs[0])
        if c.kind == F.BINARY_OPERATOR and len(cs) == 2 and c.type.get_canonical().kind == T.POINTER:
            o = op(c, cs)
            a, b = cs
            if o not in ('+', '-'):
                return None
            if o == '+' and a.type.get_canonical().kind != T.POINTER:
                a, b = b, a
            pt = a.type.get_canonical()
            if pt.kind != T.POINTER:
                return None
            scale, n = pt.get_pointee().get_size(), number(b)
            if scale <= 0 or n is None:
                return None
            return self.shifted(self.pointer(a), scale * n * (-1 if o == '-' else 1))
        return None

    def lvalue(self, c):
        c = strip(c)
        if c.kind == F.DECL_REF_EXPR:
            return self.object(c)
        cs = children(c)
        if c.kind == F.UNARY_OPERATOR and op(c, cs) == '*':
            return self.pointer(cs[0])
        if c.kind == F.ARRAY_SUBSCRIPT_EXPR and len(cs) == 2:
            n, scale = number(cs[1]), c.type.get_size()
            return self.shifted(self.pointer(cs[0]), n * scale if n is not None and scale > 0 else None)
        if c.kind == F.MEMBER_REF_EXPR and len(cs) == 1:
            r = c.referenced
            if not r or r.kind != F.FIELD_DECL or r.is_bitfield():
                return None
            off = r.get_field_offsetof()
            if off < 0 or off % 8:
                return None
            base = cs[0]
            p = self.pointer(base) if base.type.get_canonical().kind == T.POINTER else self.lvalue(base)
            # For a known concrete member, use its own bounds for address-of;
            # parameter-derived members keep relative offsets for call summaries.
            if (p and p['kind'] == 'object' and r.type.get_size() > 0
                    and 0 <= p['offset'] + off // 8
                    and p['offset'] + off // 8 + r.type.get_size() <= p['size']):
                return {'kind': 'object', 'name': p['name'] + '.' + r.spelling,
                        'size': r.type.get_size(), 'offset': 0, 'align': 0}
            return self.shifted(p, off // 8)
        return None

    def finding(self, rule, c, detail, gate=False):
        self.findings.append({'rule': rule, 'function': self.key, 'location': loc(c, self.root),
                              'unit': self.unit, 'detail': detail,
                              'gate': gate and self.status == 'exact_mode'})

    def access(self, p, count, mode, c, alignment=0):
        if not p or count is None or count <= 0:
            return
        if p['kind'] == 'param':
            self.effects.append({'parameter': p['index'], 'offset': p['offset'], 'bytes': count,
                                 'mode': mode, 'location': loc(c, self.root)})
        elif p['offset'] < 0 or p['offset'] + count > p['size']:
            self.finding('MEM001', c, dict(p, bytes=count, mode=mode), True)
        elif alignment > 1 and p.get('align', 0) >= alignment and p['align'] % alignment == 0 and p['offset'] % alignment:
            self.finding('ALIGN001', c, dict(p, required_alignment=alignment, mode=mode))

    def walk(self, c):
        if c != self.cur and c.kind in FUNCTIONS:
            return
        cs = children(c)
        if c.kind in CONTROL:
            self.straight = False
        if c.kind == F.UNARY_OPERATOR:
            o = op(c, cs)
            if len(cs) == 1:
                r = strip(cs[0]).referenced
                if r and r.kind == F.PARM_DECL and o in ('&', '++', '--'):
                    self.unsafe_params.add(self.params.get(r.get_usr()))
                # Postfix operator isn't returned by op(); detect conservatively.
                if r and r.kind == F.PARM_DECL and any(t.spelling in ('++', '--') for t in c.get_tokens()):
                    self.unsafe_params.add(self.params.get(r.get_usr()))
        if c.kind in (F.BINARY_OPERATOR, F.COMPOUND_ASSIGNMENT_OPERATOR) and len(cs) == 2:
            o = op(c, cs)
            if o in ('&&', '||'):
                self.straight = False
            if o == '=' or c.kind == F.COMPOUND_ASSIGNMENT_OPERATOR:
                lhs = strip(cs[0])
                r = lhs.referenced
                if lhs.kind == F.DECL_REF_EXPR and r and r.kind == F.PARM_DECL:
                    self.unsafe_params.add(self.params.get(r.get_usr()))
                if lhs.kind in (F.MEMBER_REF_EXPR, F.ARRAY_SUBSCRIPT_EXPR, F.UNARY_OPERATOR):
                    self.access(self.lvalue(lhs), lhs.type.get_size(), 'write', c, lhs.type.get_align())
                    ls = children(lhs)
                    if lhs.kind == F.UNARY_OPERATOR and op(lhs, ls) == '*' and null_pointer(ls[0]):
                        self.finding('MEM002', c, {'mode': 'write', 'operand': 'literal null'}, True)
            if o in ('+', '-') and c.type.get_canonical().kind == T.POINTER:
                p = self.pointer(c)
                if p and p['kind'] == 'object' and not 0 <= p['offset'] <= p['size']:
                    self.finding('MEM004', c, p, True)
        if c.kind == F.RETURN_STMT and len(cs) == 1:
            expr = strip(cs[0])
            if expr.kind in (F.MEMBER_REF_EXPR, F.ARRAY_SUBSCRIPT_EXPR, F.UNARY_OPERATOR):
                es = children(expr)
                if expr.kind == F.UNARY_OPERATOR and op(expr, es) == '*' and null_pointer(es[0]):
                    self.finding('MEM002', c, {'mode': 'read', 'operand': 'literal null'}, True)
                if expr.type.get_canonical().kind not in ARRAYS and (expr.kind != F.UNARY_OPERATOR or op(expr, es) == '*'):
                    self.access(self.lvalue(expr), expr.type.get_size(), 'read', c, expr.type.get_align())
        if c.kind in CASTS and len(cs) == 1:
            out, src = c.type.get_canonical(), cs[0].type.get_canonical()
            if out.kind in INTS and out.get_size() <= 4 and src.kind == T.POINTER:
                self.finding('PORT001', c, {'from': src.spelling, 'to': out.spelling})
            if out.kind == T.POINTER and src.kind in INTS and src.get_size() <= 4 and number(cs[0]) != 0:
                self.finding('PORT002', c, {'from': src.spelling, 'to': out.spelling})
                if type_class(out) == 'function_pointer':
                    self.finding('VT001', c, {'expression': ' '.join(t.spelling for t in c.get_tokens())[:240]})
        if c.kind == F.CALL_EXPR:
            # Indirect calls may mutate a pointer via references in C++.
            if self.lang == 'c++':
                self.straight = False
            if is_call(c):
                r = c.referenced
                k = symbol(r, self.unit)
                args = list(c.get_arguments())
                if k and k.startswith('C:') and r.spelling in MEMCALLS and len(args) == 3:
                    n = number(args[2])
                    for idx, mode in MEMCALLS[r.spelling]:
                        self.access(self.pointer(args[idx]), n, mode, c)
                        if n is not None and n > 0 and null_pointer(args[idx]):
                            self.finding('MEM002', c, {'mode': mode, 'callee': k, 'bytes': n}, True)
                elif k:
                    known = [(i, p) for i, a in enumerate(args) if (p := self.pointer(a)) and p['kind'] == 'object']
                    if known:
                        self.calls.append({'callee': k, 'args': known, 'function': self.key,
                                           'location': loc(c, self.root), 'unit': self.unit,
                                           'status': self.status})
        for child in cs:
            self.walk(child)

    def result(self):
        self.walk(self.cur)
        effects = [e for e in self.effects if e['parameter'] not in self.unsafe_params]
        return (self.findings, self.calls,
                {'symbol': self.key, 'location': loc(self.cur, self.root), 'status': self.status,
                 'straight_line': self.straight, 'effects': effects})


def inspect(entry):
    root, path = Path(entry['directory']).resolve(), Path(entry['file']).resolve()
    unit = entry.get('audit_unit', relative(path, root))
    status = 'exact_mode'
    args, language = command(entry)
    try:
        idx = cx.Index.create()
        tu = idx.parse(str(path), args=args)
        errors = [str(d).replace(str(root) + '/', '') for d in tu.diagnostics if d.severity >= 3]
        if errors and language == 'c' and re.search(r'^\s*#\s*pragma\s+cplusplus\s+on\b', path.read_text(errors='replace'), re.M):
            retry, _ = command(entry, cpp_retry=True)
            alt = idx.parse(str(path), args=retry)
            if not any(d.severity >= 3 for d in alt.diagnostics):
                tu, errors, status, language = alt, [], 'mixed_cpp_fallback', 'c++'
        if errors:
            return {'unit': unit, 'status': 'failed', 'errors': errors}
        findings, calls, effects, globals_, declarations, defined = [], [], [], [], [], set()
        header_declarations = []
        paths = {}
        main_rel = relative(path, root)
        def visit(c):
            file = c.location.file
            name = file.name if file else ''
            if name not in paths:
                paths[name] = relative(name, root) if name else ''
            rel = paths[name]
            main = rel == main_rel
            project_header = rel.startswith(('include/', 'src/')) and Path(rel).suffix.lower() in ('.h', '.hpp', '.hh', '.hxx')
            wrappers = (F.TRANSLATION_UNIT, F.LINKAGE_SPEC, F.NAMESPACE, F.UNEXPOSED_DECL)
            if project_header and c.kind in (F.FUNCTION_DECL, F.VAR_DECL) and c.linkage == cx.LinkageKind.EXTERNAL:
                header_declarations.append({"symbol": symbol(c, unit), "type": type_name(c.type, root), "location": loc(c, root), "status": status})
            if not main and not (project_header and c.kind == F.VAR_DECL):
                if c.kind in wrappers:
                    for ch in c.get_children():
                        visit(ch)
                return
            if c.kind in FUNCTIONS:
                k = symbol(c, unit)
                if c.is_definition():
                    defined.add(k)
                    a = Function(c, root, unit, status)
                    a.lang = language
                    f, ca, e = a.result()
                    findings.extend(f)
                    calls.extend(ca)
                    if k:
                        effects.append(e)
                elif c.kind == F.FUNCTION_DECL and k and c.linkage == cx.LinkageKind.EXTERNAL:
                    declarations.append({'symbol': k, 'location': loc(c, root), 'kind': 'function', 'type': type_name(c.type, root), 'status': status})
                return
            if c.kind == F.VAR_DECL and c.linkage == cx.LinkageKind.EXTERNAL:
                # Avoid function-local variables and static data members.
                parent = c.semantic_parent
                if parent and parent.kind in (F.TRANSLATION_UNIT, F.NAMESPACE, F.LINKAGE_SPEC):
                    k = symbol(c, unit)
                    globals_.append({'symbol': k, 'type': type_name(c.type, root), 'class': type_class(c.type),
                                     'size': c.type.get_size(), 'location': loc(c, root), 'status': status})
                    if main and c.is_definition():
                        defined.add(k)
                    if main and not c.is_definition() and c.storage_class == cx.StorageClass.EXTERN:
                        declarations.append({'symbol': k, 'location': loc(c, root), 'kind': 'global', 'type': type_name(c.type, root), 'status': status})
            for ch in c.get_children():
                visit(ch)
        visit(tu.cursor)
        return {'unit': unit, 'status': status, 'findings': findings, 'calls': calls, 'effects': effects,
                'globals': globals_, 'header_declarations': header_declarations, 'local_declarations': [d for d in declarations if d['symbol'] not in defined]}
    except (cx.TranslationUnitLoadError, OSError) as exc:
        return {'unit': unit, 'status': 'failed', 'errors': [str(exc).replace(str(root) + '/', '')]}


def aggregate(results):
    coverage, failures, effects, calls, findings, declarations = {}, {}, defaultdict(list), [], [], []
    globals_ = defaultdict(list)
    headers = defaultdict(dict)
    for item in results:
        unit, status = item['unit'], item['status']
        if unit in coverage:
            raise ValueError('Duplicate TU: ' + unit)
        coverage[unit] = status
        if status == 'failed':
            failures[unit] = item['errors']
            continue
        findings.extend(item['findings'])
        calls.extend(item['calls'])
        declarations.extend(item['local_declarations'])
        for e in item['effects']:
            effects[e['symbol']].append(e)
        for h in item.get('header_declarations', []):
            headers[h['symbol']][(h['location'],h['type'],h['status'])] = h
        for g in item['globals']:
            globals_[g['symbol']].append(g)
    for call in calls:
        defs = effects.get(call['callee'], [])
        # No guessed resolution of conflicting definitions or overloaded symbols.
        if len(defs) != 1:
            continue
        definition = defs[0]
        for index, p in call['args']:
            for e in definition['effects']:
                if e['parameter'] != index:
                    continue
                start = p['offset'] + e['offset']
                if start < 0 or start + e['bytes'] > p['size']:
                    findings.append({'rule': 'MEM001', 'function': call['function'], 'unit': call['unit'],
                        'location': call['location'], 'detail': dict(p, callee=call['callee'],
                            parameter=index, access_offset=start, bytes=e['bytes'], mode=e['mode']),
                        'evidence': e['location'],
                        'gate': bool(definition['straight_line'] and definition['status'] == call['status'] == 'exact_mode')})
    global_conflicts = {}
    for k, variants in globals_.items():
        if not k or len({v['type'] for v in variants}) < 2:
            continue
        variants = sorted({(v['location'], v['type'], v['status']): v for v in variants}.values(),
                          key=lambda v: (v['location'], v['type'], v['status']))
        global_conflicts[k] = variants
        classes = {v['class'] for v in variants if v['status'] == 'exact_mode'}
        ptr = classes & {'pointer', 'function_pointer'}
        if k.startswith('C:') and ptr and (classes & {'integer', 'float'} or len(ptr) == 2):
            findings.append({'rule': 'GLOBAL001', 'function': k, 'unit': '', 'location': variants[0]['location'],
                             'detail': {'classes': sorted(classes)}, 'gate': True})
    def fingerprint(f):
        return json.dumps([f['rule'], f['function'], f['detail']], sort_keys=True)
    # Deduplicate repeated AST evidence at the same location (e.g. alternative
    # compilation configurations), retain separate occurrences for reporting.
    unique = {}
    for f in findings:
        key = (fingerprint(f), f['location'])
        old = unique.get(key)
        if old is None or f['gate'] and not old['gate']:
            unique[key] = f
    findings = sorted(unique.values(), key=lambda f: (f['rule'], f['function'], f['location'], fingerprint(f)))
    return {'schema': SCHEMA, 'units': len(coverage), 'coverage': dict(Counter(coverage.values())),
            'unit_status': coverage, 'parse_failures': failures,
            'findings': findings, 'counts': dict(Counter(f['rule'] for f in findings)),
            'gate_candidates': dict(Counter(fingerprint(f) for f in findings if f['gate'])),
            'global_conflicts': global_conflicts,
            'global_inventory': {k: sorted({(v['location'],v['type'],v['status']):v for v in vs}.values(),key=lambda v:(v['location'],v['type'],v['status'])) for k,vs in globals_.items() if k},
            'header_inventory': {k: [v for _,v in sorted(vs.items())] for k,vs in headers.items() if k},
            'local_external_declarations': sorted(declarations, key=lambda d: (d['symbol'], d['location']))}


def compare(report, baseline):
    if report.get('schema') != SCHEMA or baseline.get('schema') != SCHEMA or not baseline.get('coverage', {}).get('exact_mode'):
        raise ValueError('Invalid source baseline; generate using same checker')
    old, new = Counter(baseline['gate_candidates']), Counter(report['gate_candidates'])
    return {'new_findings': dict(new - old),
            'coverage_regressions': sorted(k for k,v in baseline['unit_status'].items()
                                         if v == 'exact_mode' and k in report['unit_status'] and report['unit_status'][k] != 'exact_mode'),
            'new_unparsed_units': sorted(k for k,v in report['unit_status'].items()
                                         if k not in baseline['unit_status'] and v != 'exact_mode'),
            'removed_units': sorted(set(baseline['unit_status']) - set(report['unit_status']))}


def strict_blockers(report):
    """Current debt is blocking, regardless of whether the baseline contains it."""
    regression = report.get('regression', {})
    return {'high_confidence_findings': sum(report['gate_candidates'].values()),
            'coverage_regressions': len(regression.get('coverage_regressions', [])),
            'new_unparsed_units': len(regression.get('new_unparsed_units', []))}


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--database', default='compile_commands.json')
    p.add_argument('--output', default='source-report.json')
    p.add_argument('--baseline')
    p.add_argument('--strict', action='store_true', help='reject all high-confidence gate candidates and coverage regressions')
    p.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 1))
    opts = p.parse_args()
    if opts.strict and not opts.baseline or opts.jobs < 1:
        p.error('--strict requires --baseline; --jobs must be positive')
    entries = json.loads(Path(opts.database).read_text())
    directories = {e['directory'] for e in entries}
    if len(directories) != 1:
        p.error('Expected a nonempty single-directory compilation database')
    output = Path(opts.output).resolve()
    baseline = json.loads(Path(opts.baseline).read_text()) if opts.baseline else None
    os.chdir(directories.pop())
    counts = Counter(str(Path(e['file']).resolve()) for e in entries)
    for e in entries:
        if counts[str(Path(e['file']).resolve())] > 1:
            e['audit_unit'] = relative(e['file'], e['directory']) + '@' + relative(e['output'], e['directory'])
    cx.Index.create()
    with ProcessPoolExecutor(max_workers=opts.jobs) as pool:
        report = aggregate(pool.map(inspect, entries, chunksize=8))
    if not report['coverage'].get('exact_mode'):
        raise SystemExit('Source audit parsed zero units in configured language')
    if baseline is not None:
        report['regression'] = compare(report, baseline)
    report['strict_blockers'] = strict_blockers(report)
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(report, indent=2, sort_keys=True) + '\n')
    message = '\n'.join([f"Coverage: {report['coverage']}", f"Memory/portability findings: {report['counts']}",
        f"Global conflicts: {len(report['global_conflicts'])}; local external declarations: {len(report['local_external_declarations'])}",
        f"Gate candidates: {sum(report['gate_candidates'].values())}"])
    if baseline is not None:
        message += '\n' + '; '.join(f'{k}: {sum(v.values()) if isinstance(v, dict) else len(v)}' for k,v in report['regression'].items())
    message += '\nZero-debt blockers: ' + str(report['strict_blockers'])
    print(message)
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'], 'a') as f:
            f.write('### Clang source-semantic candidate audit\n\n```\n' + message + '\n```\n')
    if opts.strict and any(report['strict_blockers'].values()):
        raise SystemExit(1)


if __name__ == '__main__':
    main()
