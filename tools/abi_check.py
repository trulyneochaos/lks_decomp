"""Cross-TU type audit for Wii decompilation (Clang analysis, not MWCC ABI proof)."""
import argparse
from collections import defaultdict, Counter
from concurrent.futures import ProcessPoolExecutor
import hashlib
from itertools import combinations
import json
import os
from pathlib import Path
import re
from clang import cindex as cx

SCHEMA = 2
F = cx.CursorKind
T = cx.TypeKind
FUNCTIONS = {F.FUNCTION_DECL, F.CXX_METHOD, F.CONSTRUCTOR, F.DESTRUCTOR, F.CONVERSION_FUNCTION}
RECORDS = {F.STRUCT_DECL, F.CLASS_DECL, F.UNION_DECL}


def command(entry, cpp_retry=False):
    """Translate the generated database without changing any MWCC arguments."""
    args = iter(entry['arguments'][1:])
    result = []
    language = None
    std = None
    path = Path(entry['file']).resolve()
    for arg in args:
        if arg in ('-o', '-MF', '-MT', '-MQ'):
            next(args)
        elif arg in ('-c', '-MMD', '-MD'):
            continue
        elif arg == '-x':
            language = next(args)
        elif arg.startswith('--language='):
            language = arg.split('=', 1)[1]
        elif arg.startswith(('--std=', '-std=')):
            std = arg.split('=', 1)[1]
        elif not arg.startswith('-') and Path(arg).resolve() == path:
            continue
        else:
            result.append(arg)
    language = language or ('c' if path.suffix.lower() == '.c' else 'c++')
    if cpp_retry:
        language, std = 'c++', 'gnu++98'
    elif std in (None, 'c99', 'c++98'):
        std = 'gnu++98' if language == 'c++' else 'gnu99'
    if language == 'c':
        result = [a for a in result if a not in ('-fno-rtti', '-frtti', '-fno-cxx-exceptions', '-fcxx-exceptions')]
        # MWCC accepts C89 implicit declarations; they stay visible as P3 unprototyped calls.
        result.append('-Wno-implicit-function-declaration')
    return result + ['-x', language, '-std=' + std, '-fdeclspec', '-ferror-limit=20'], language


def switches_to_cpp(path, tu):
    """MWCC `#pragma cplusplus on` in the file or any header it includes."""
    return any(re.search(r'^\s*#\s*pragma\s+cplusplus\s+on\b', Path(p).read_text(errors='replace'), re.M)
               for p in [path, *(i.include.name for i in tu.get_includes())])


def relative(path, root):
    return os.path.relpath(path, root).replace(os.sep, '/')


def abi_type(typ):
    """Coarse PPC argument/return class; deliberately not a full ABI lowering."""
    typ = typ.get_canonical()
    k = typ.kind
    if k == T.VOID:
        return 'void'
    if k in (T.POINTER, T.LVALUEREFERENCE, T.RVALUEREFERENCE):
        return 'word'
    if k in (T.FLOAT, T.DOUBLE, T.LONGDOUBLE):
        return 'fp:' + str(typ.get_size())
    if k == T.ENUM:
        return abi_type(typ.get_declaration().enum_type)
    if k in (T.BOOL, T.CHAR_U, T.UCHAR, T.CHAR_S, T.SCHAR, T.USHORT, T.SHORT, T.UINT, T.INT, T.ULONG, T.LONG, T.ULONGLONG, T.LONGLONG, T.WCHAR):
        size = typ.get_size()
        return 'word' if 0 < size <= 4 else 'integer:' + str(size)
    # Aggregate passing/return and vector rules depend on the actual compiler.
    return 'unknown:' + k.name


def function_info(cur):
    typ = cur.type.get_canonical()
    prototype = typ.kind == T.FUNCTIONPROTO
    ret = abi_type(typ.get_result())
    args = [abi_type(a) for a in typ.argument_types()] if prototype else None
    variadic = typ.is_function_variadic() if prototype else None
    return {'signature': typ.spelling, 'return': ret, 'args': args, 'variadic': variadic, 'prototype': prototype}


def classify(a, b):
    """Prioritize risks, never assert that a mismatch proves runtime breakage."""
    def known(s):
        return not s.startswith('unknown:')
    reasons = []
    ra, rb = a['return'], b['return']
    if ra != rb and known(ra) and known(rb) and 'void' not in (ra, rb):
        reasons.append('different return register class or width')
    if a['prototype'] and b['prototype']:
        aa, ab = a['args'], b['args']
        if len(aa) != len(ab):
            reasons.append('different fixed argument count')
        if any(x != y and known(x) and known(y) for x, y in zip(aa, ab)):
            reasons.append('different argument register class or width')
        if a['variadic'] != b['variadic']:
            reasons.append('variadic contract differs')
    if reasons:
        return 'P0', reasons
    if not a['prototype'] or not b['prototype']:
        return 'P3', ['unprototyped declaration; argument contract unknown']
    if ra != rb or any(x != y for x, y in zip(a['args'], b['args'])):
        return 'P1', ['return contract or unsupported aggregate/vector ABI differs']
    return 'P2', ['source types differ; coarse register classes agree']


def tokens_hash(cur):
    # Spelling-level ODR hint, not macro-expanded semantic equivalence.
    tokens = [t.spelling for t in cur.get_tokens() if t.kind != cx.TokenKind.COMMENT]
    return hashlib.sha256(json.dumps(tokens).encode()).hexdigest()


def inspect(entry):
    path = Path(entry['file']).resolve()
    root = Path(entry['directory']).resolve()
    unit = entry.get('audit_unit', relative(path, root))
    args, language = command(entry)
    status = 'exact_mode'
    try:
        idx = cx.Index.create()
        tu = idx.parse(str(path), args=args)
        errors = [str(d).replace(str(root) + '/', '') for d in tu.diagnostics if d.severity >= 3]
        # MWCC can switch C/C++ in a .c via pragma. Clang cannot. Retry only
        # explicitly mixed files, flag every result and never gate on it.
        if errors and language == 'c' and switches_to_cpp(path, tu):
            retry, _ = command(entry, cpp_retry=True)
            alt = idx.parse(str(path), args=retry)
            alt_errors = [str(d).replace(str(root) + '/', '') for d in alt.diagnostics if d.severity >= 3]
            if not alt_errors:
                tu, errors, status = alt, [], 'mixed_cpp_fallback'
        if errors:
            return {'unit': unit, 'status': 'failed', 'errors': errors}
        signatures, records, inline = {}, {}, {}
        # No path-sensitive IDs: report same identity across checkout locations.
        for cur in tu.cursor.walk_preorder():
            if cur.linkage != cx.LinkageKind.EXTERNAL or not cur.spelling or not cur.location.file:
                continue
            loc = relative(cur.location.file.name, root) + ':' + str(cur.location.line)
            if cur.kind in FUNCTIONS:
                mangled = cur.mangled_name
                if not mangled:
                    continue
                key = ('C:' if cur.kind == F.FUNCTION_DECL and mangled == cur.spelling else 'C++:') + mangled
                info = function_info(cur)
                sig = info['signature']
                # Separate C no-prototype and C++ zero-argument semantics even
                # when a frontend happens to print the same spelling.
                if cur.kind == F.FUNCTION_DECL and info['prototype'] and not info['args']:
                    # C (void) and C++ () both mean a zero-argument prototype.
                    identity = sig.replace(' (void)', ' ()', 1)
                else:
                    identity = sig + (' [no prototype]' if not info['prototype'] else '')
                s = signatures.setdefault((key, identity), dict(info, locations=set(), definitions=set()))
                s['locations'].add(loc)
                if cur.is_definition():
                    s['definitions'].add(loc)
                    # Compare only explicit inline or in-class definitions.
                    parent = cur.lexical_parent
                    if (parent and parent.kind in RECORDS) or any(t.spelling == 'inline' for t in cur.get_tokens()):
                        inline[(key, tokens_hash(cur))] = loc
            if cur.kind in RECORDS and cur.is_definition() and not cur.is_anonymous():
                key = cur.get_usr()
                size, align = cur.type.get_size(), cur.type.get_align()
                if key and size >= 0 and align > 0:
                    fields, bases, virtuals = [], [], []
                    for child in cur.get_children():
                        if child.kind == F.FIELD_DECL:
                            fields.append([child.spelling, child.type.get_canonical().spelling, child.get_field_offsetof(), child.get_bitfield_width() if child.is_bitfield() else None])
                        elif child.kind == F.CXX_BASE_SPECIFIER:
                            bases.append(child.type.get_canonical().spelling)
                        elif child.kind in (F.CXX_METHOD, F.DESTRUCTOR) and child.is_virtual_method():
                            virtuals.append([child.spelling, child.type.get_canonical().spelling])
                    layout = json.dumps([size, align, fields, bases, virtuals], ensure_ascii=True)
                    records[(key, layout)] = loc
        return {'unit': unit, 'status': status,
                'signatures': [(k, s, dict(v, locations=sorted(v['locations']), definitions=sorted(v['definitions']))) for (k, s), v in signatures.items()],
                'records': [(k, layout, loc) for (k, layout), loc in records.items()],
                'inline': [(k, h, loc) for (k, h), loc in inline.items()]}
    except Exception as exc:
        # Parsing failures are evidence gaps. Unexpected implementation errors
        # must fail CI rather than masquerade as unsupported source.
        if isinstance(exc, (cx.TranslationUnitLoadError, OSError)):
            return {'unit': unit, 'status': 'failed', 'errors': [str(exc).replace(str(root) + '/', '')]}
        raise


def aggregate(results):
    variants = defaultdict(dict)
    records = defaultdict(lambda: defaultdict(set))
    exact_records = defaultdict(lambda: defaultdict(set))
    inlines = defaultdict(lambda: defaultdict(set))
    statuses, failures = {}, {}
    for item in results:
        unit, status = item['unit'], item['status']
        if unit in statuses:
            raise ValueError('Duplicate TU in compilation database: ' + unit)
        statuses[unit] = status
        if status == 'failed':
            failures[unit] = item['errors']
            continue
        for key, identity, info in item['signatures']:
            v = variants[key].setdefault(identity, dict(info, units=[], exact_units=[], locations=set(), definitions=set()))
            v['units'].append(unit)
            if status == 'exact_mode':
                v['exact_units'].append(unit)
            v['locations'].update(info['locations'])
            v['definitions'].update(info['definitions'])
        for key, layout, loc in item['records']:
            records[key][layout].add(loc)
            if status == "exact_mode":
                exact_records[key][layout].add(loc)
        for key, digest, loc in item['inline']:
            inlines[key][digest].add(loc)
    conflicts = {}
    high = set()
    for key, group in variants.items():
        if len(group) < 2:
            continue
        pairs = []
        for left, right in combinations(sorted(group), 2):
            a, b = group[left], group[right]
            severity, reasons = classify(a, b)
            pair = {'left': left, 'right': right, 'severity': severity, 'reasons': reasons}
            pairs.append(pair)
            # C symbols only; exclude approximate mixed-language retry evidence.
            if severity == 'P0' and key.startswith('C:') and a['exact_units'] and b['exact_units']:
                # Baseline the physical-shape pair, not typedef/pointee spelling.
                # All source signatures and locations remain in the full report.
                shapes = sorted(json.dumps([x['return'], x['args'], x['variadic']]) for x in (a, b))
                high.add(json.dumps([key, *shapes], ensure_ascii=True))
        conflicts[key] = {'variants': {sig: dict(v, units=sorted(v['units']), exact_units=sorted(v['exact_units']), locations=sorted(v['locations']), definitions=sorted(v['definitions'])) for sig, v in group.items()}, 'pairs': pairs}
    return {'schema': SCHEMA, 'units': len(statuses), 'coverage': dict(Counter(statuses.values())), 'unit_status': statuses, 'parse_failures': failures,
            'symbols': len(variants), 'signature_candidates': conflicts, 'gate_candidates': sorted(high),
            'diagnostic_counts': dict(Counter(e.split('error:')[-1].strip() for es in failures.values() for e in es)),
            'record_candidates': {k: {layout: sorted(locs) for layout, locs in v.items()} for k, v in records.items() if len(v) > 1},
            'record_inventory': {k: [{'layout': json.loads(layout), 'locations': sorted(locs), 'exact_locations': sorted(exact_records[k][layout])} for layout, locs in sorted(v.items())] for k, v in records.items()},
            'inline_candidates': {k: {h: sorted(locs) for h, locs in v.items()} for k, v in inlines.items() if len(v) > 1}}


def compare(report, baseline):
    if baseline.get('schema') != SCHEMA or report.get('schema') != SCHEMA:
        raise ValueError('Baseline schema mismatch; regenerate with the same checker')
    if not baseline.get('coverage', {}).get('exact_mode'):
        raise ValueError('Baseline has zero normally parsed units')
    return {'new_high_risk_pairs': sorted(set(report['gate_candidates']) - set(baseline['gate_candidates'])),
            'coverage_regressions': sorted(k for k, status in baseline['unit_status'].items() if status == 'exact_mode' and k in report['unit_status'] and report['unit_status'][k] != 'exact_mode'),
            'removed_units': sorted(set(baseline['unit_status']) - set(report['unit_status'])),
            'new_unparsed_units': sorted(k for k, status in report['unit_status'].items() if k not in baseline['unit_status'] and status != 'exact_mode')}


def strict_blockers(report):
    """Current debt is blocking, regardless of whether the baseline contains it."""
    regression = report.get('regression', {})
    return {'high_risk_pairs': len(report['gate_candidates']),
            'coverage_regressions': len(regression.get('coverage_regressions', [])),
            'new_unparsed_units': len(regression.get('new_unparsed_units', []))}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--database', default='compile_commands.json')
    parser.add_argument('--output', default='abi-report.json')
    parser.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 1))
    parser.add_argument('--baseline', help='JSON report produced by this checker on known historical source')
    parser.add_argument('--strict', action='store_true', help='reject all P0 gate candidates and coverage regressions (no debt grandfathering)')
    opts = parser.parse_args()
    if opts.strict and not opts.baseline:
        parser.error('--strict requires --baseline')
    if opts.jobs < 1:
        parser.error('--jobs must be positive')
    entries = json.loads(Path(opts.database).read_text())
    if not entries:
        raise SystemExit('Empty compilation database')
    directories = {e['directory'] for e in entries}
    if len(directories) != 1:
        raise SystemExit('Expected a single compilation directory')
    output = Path(opts.output).resolve()
    baseline = json.loads(Path(opts.baseline).read_text()) if opts.baseline else None
    os.chdir(directories.pop())
    counts = Counter(str(Path(e['file']).resolve()) for e in entries)
    for e in entries:
        if counts[str(Path(e['file']).resolve())] > 1:
            e['audit_unit'] = relative(e['file'], e['directory']) + '@' + relative(e['output'], e['directory'])
    # Initialize before launching workers: a broken libclang install is fatal.
    cx.Index.create()
    with ProcessPoolExecutor(max_workers=opts.jobs) as pool:
        report = aggregate(pool.map(inspect, entries, chunksize=8))
    if not report['coverage'].get('exact_mode'):
        raise SystemExit('Audit parsed zero units in their configured language')
    if baseline is not None:
        report['regression'] = compare(report, baseline)
    report['strict_blockers'] = strict_blockers(report)
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(report, indent=2, sort_keys=True) + '\n')
    message = '\n'.join([f"Units: {report['units']}; coverage: {report['coverage']}",
        f"Signature conflicts: {len(report['signature_candidates'])}; C-linkage P0 pairs: {len(report['gate_candidates'])}",
        f"Record candidates: {len(report['record_candidates'])}; inline spelling candidates: {len(report['inline_candidates'])}"])
    if baseline is not None:
        message += '\n' + '; '.join(f'{k}: {len(v)}' for k, v in report['regression'].items())
    message += '\nZero-debt blockers: ' + str(report['strict_blockers'])
    print(message)
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'], 'a') as f:
            f.write('### Clang ABI candidate audit\n\n```\n' + message + '\n```\n')
    if opts.strict and any(report['strict_blockers'].values()):
        raise SystemExit(1)


if __name__ == '__main__':
    main()
