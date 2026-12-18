"""Summarize CI failure reasons and emit an actionable audit worklist."""
import argparse
from collections import Counter, defaultdict
import json
import os
from pathlib import Path
import re

STAGES = (
    ('checkout', 'Checkout'),
    ('git_config', 'Git config'),
    ('restore_timestamps', 'Restore timestamps'),
    ('prepare', 'Prepare original inputs'),
    ('mwcc_build', 'MWCC configure/build'),
    ('map_upload', 'Map upload'),
    ('progress_upload', 'Progress upload'),
    ('abi_tests', 'ABI unit tests'),
    ('abi_cache', 'ABI baseline cache'),
    ('abi_checkout', 'ABI baseline checkout'),
    ('abi_baseline', 'ABI baseline generation'),
    ('source_tests', 'Source audit unit tests'),
    ('report_tests', 'Clopus report unit tests'),
    ('source_cache', 'Source baseline cache'),
    ('source_checkout', 'Source baseline checkout'),
    ('source_baseline', 'Source baseline generation'),
    ('abi_gate', 'ABI zero-debt gate'),
    ('abi_upload', 'ABI report upload'),
    ('source_gate', 'Source zero-debt gate'),
    ('source_upload', 'Source report upload'),
    ('integrity_tests', 'Integrity tests'),
    ('match_cache', 'Matching baseline cache'),
    ('match_checkout', 'Matching baseline checkout'),
    ('match_baseline', 'Matching baseline generation'),
    ('previous_ref', 'Select previous reference'),
    ('previous_cache', 'Previous reference cache'),
    ('previous_checkout', 'Previous reference checkout'),
    ('previous_build', 'Previous reference generation'),
    ('integrity_gate', 'Integrity zero-debt gate'),
    ('integrity_upload', 'Integrity report upload'),
)
REQUIRED = ('checkout', 'git_config', 'restore_timestamps', 'prepare', 'mwcc_build', 'abi_tests', 'source_tests', 'report_tests', 'abi_gate', 'source_gate', 'integrity_tests', 'integrity_gate')


def load(path):
    try:
        report = json.loads(Path(path).read_text())
        if not isinstance(report, dict):
            raise ValueError('Expected a JSON object')
        return report, None
    except (OSError, ValueError) as exc:
        return {}, f'{path}: {exc}'


def location(value):
    if not value:
        return '', None
    filename, sep, line = value.rpartition(':')
    return (filename, int(line)) if sep and line.isdigit() else (value, None)


def shape(v):
    return json.dumps([v['return'], v['args'], v['variadic']])


def abi_items(report):
    gate = defaultdict(set)
    for key in report.get('gate_candidates', []):
        symbol, a, b = json.loads(key)
        gate[symbol].add(tuple(sorted((a, b))))
    items = []
    for symbol, shapes in sorted(gate.items()):
        group = report.get('signature_candidates', {}).get(symbol, {})
        variants = group.get('variants', {})
        evidence = []
        for pair in group.get('pairs', []):
            a, b = variants[pair['left']], variants[pair['right']]
            if pair['severity'] != 'P0' or not a['exact_units'] or not b['exact_units']:
                continue
            if tuple(sorted((shape(a), shape(b)))) not in shapes:
                continue
            evidence.append(pair)
        evidence.sort(key=lambda p: (not any('register class' in r for r in p['reasons']), p['left'], p['right']))
        keys = {p[side] for p in evidence for side in ('left', 'right')}
        selected = {k: {'locations': variants[k]['locations'],
                        'definitions': variants[k]['definitions'],
                        'exact_units': variants[k]['exact_units']}
                    for k in sorted(keys)}
        locations = sorted({s for v in selected.values() for s in v['locations']})
        definitions = sorted({s for v in selected.values() for s in v['definitions']})
        items.append({'symbol': symbol, 'blocking_shape_pairs': len(shapes),
                      'location': (definitions or locations or [''])[0],
                      'pairs': evidence, 'variants': selected})
    return sorted(items, key=lambda item: (
        not any('register class' in reason for p in item['pairs'] for reason in p['reasons']),
        -item['blocking_shape_pairs'], item['symbol']))


def coverage_items(report):
    regression = report.get('regression', {})
    out = []
    for field in ('coverage_regressions', 'new_unparsed_units'):
        for unit in regression.get(field, []):
            out.append({'rule': field, 'unit': unit,
                        'status': report.get('unit_status', {}).get(unit, 'unknown'),
                        'diagnostics': report.get('parse_failures', {}).get(unit, [])})
    return out


def build_diagnostics(path):
    try:
        text = Path(path).read_text(errors='replace')
    except OSError:
        return []
    # The original log remains in Actions. Keep a bounded diagnostic excerpt.
    text = re.sub(r'\x1b\[[0-?]*[ -/]*[@-~]', '', text)
    lines = [l[:1000] for l in text.splitlines() if l.strip()]
    matches = [l for l in lines if re.search(
        r'\b(?:fatal error|error|undefined reference)\b|^FAILED:|ninja:.*(?:error|stopped)|checksum.*(?:fail|mismatch)',
        l, re.I)]
    return matches[:40] or lines[-20:]


def collect(stages, abi, source, missing, logs, integrity=None):
    integrity = integrity or {}
    ii = sorted((f for f in integrity.get("findings", []) if f.get("gate")), key=lambda f:(f["rule"],f["unit"]))
    ai = abi_items(abi)
    si = sorted((f for f in source.get('findings', []) if f.get('gate')),
                key=lambda f: (f['rule'], f['function'], f['location']))
    failed = [name for name, _ in STAGES if stages.get(name) == 'failure']
    agaps, sgaps = coverage_items(abi), coverage_items(source)
    counts = {'abi_p0_shape_pairs': len(abi.get('gate_candidates', [])),
              'abi_symbols': len(ai),
              'source_blocking_occurrences': sum(source.get('gate_candidates', {}).values()),
              'source_rules': dict(Counter(f['rule'] for f in si)),
              'abi_coverage_regressions': len(agaps),
              'source_coverage_regressions': len(sgaps), 'integrity_blockers': len(ii),
              'integrity_rules': integrity.get('blockers', {})}
    blockers = any(counts[k] for k in ('abi_p0_shape_pairs', 'source_blocking_occurrences',
                                      'abi_coverage_regressions', 'source_coverage_regressions', 'integrity_blockers'))
    if failed or blockers:
        status = 'failure'
    elif missing or any(stages.get(s) != 'success' for s in REQUIRED):
        status = 'incomplete'
    else:
        status = 'success'
    return {'schema': 1, 'status': status, 'stages': stages, 'failed_stages': failed,
            'report_errors': missing, 'counts': counts, 'mwcc_diagnostics': logs,
            'abi_coverage': abi.get('coverage', {}), 'source_coverage': source.get('coverage', {}),
            'abi_worklist': ai, 'source_worklist': si,
            'abi_coverage_worklist': agaps, 'source_coverage_worklist': sgaps,
            'source_finding_counts_all': source.get('counts', {}),
            'integrity_worklist': ii, 'integrity_finding_counts_all': integrity.get('counts', {}),
            'local_external_declaration_count': len(source.get('local_external_declarations', [])),
            'global_conflict_count': len(source.get('global_conflicts', {}))}


def md_text(s):
    # Keep arbitrary source/log text from changing the structure of the summary.
    return str(s).replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;').replace('|', '&#124;').replace('\n', ' ').replace('`', "'")


def memory_detail(f):
    d = f.get('detail', {})
    if f['rule'] == 'MEM001':
        return f"{d.get('mode', 'access')} of {d.get('bytes', '?')} bytes at offset {d.get('access_offset', d.get('offset', '?'))}; object {d.get('name', '?')} is {d.get('size', '?')} bytes"
    if f['rule'] == 'MEM004':
        return f"offset {d.get('offset', '?')} outside {d.get('size', '?')}-byte object {d.get('name', '?')}"
    return ', '.join(f'{k}={v}' for k,v in sorted(d.items()))


def markdown(r):
    c = r['counts']
    lines = [f"# Clopus CI report — {r['status'].upper()}", '',
             'Existing high-confidence findings are blocking; baseline counts are diagnostic only.', '',
             '| Stage | Result |', '| --- | --- |']
    lines += [f"| {label} | {md_text(r['stages'].get(name, 'unknown'))} |" for name,label in STAGES]
    lines += ['', '## Blocking reasons', '',
              f"- ABI: **{c['abi_p0_shape_pairs']}** high-risk calling-shape pairs across **{c['abi_symbols']}** symbols.",
              f"- Source: **{c['source_blocking_occurrences']}** high-confidence findings.",
              f"- Integrity: **{c['integrity_blockers']}** blockers; {md_text(c['integrity_rules'])}.",
              f"- Coverage: {c['abi_coverage_regressions']} ABI and {c['source_coverage_regressions']} source regressions (may overlap).",
              f"- MWCC compiler/linker diagnostics captured: {len(r['mwcc_diagnostics'])} lines.",
              f"- Source rules: {md_text(c['source_rules'])}.", '',
              'The full worklists below are in the JSON artifact, not just the examples shown here.', '']
    if r['report_errors']:
        lines += ['## Missing or unreadable reports', ''] + ['- ' + md_text(x) for x in r['report_errors']] + ['']
    if r['mwcc_diagnostics']:
        lines += ['## MWCC failure excerpts', ''] + ['- ' + md_text(x) for x in r['mwcc_diagnostics'][:15]] + ['']
    if r['source_worklist']:
        lines += ['## Source examples — review object and pointer reconstruction', '',
                  '| Rule | Function | Location | Evidence |', '| --- | --- | --- | --- |']
        for f in r['source_worklist'][:12]:
            e = memory_detail(f) + ('; callee: ' + f['evidence'] if f.get('evidence') else '')
            lines.append('| ' + ' | '.join(md_text(x) for x in (f['rule'], f['function'], f['location'], e)) + ' |')
        lines.append('')
    if r['abi_worklist']:
        lines += ['## ABI examples — verify the callee and callers before consolidating headers', '',
                  '| Symbol | P0 shapes | Example conflicting signatures | Location |', '| --- | ---: | --- | --- |']
        for x in r['abi_worklist'][:12]:
            p = x['pairs'][0] if x['pairs'] else {}
            lines.append('| ' + ' | '.join(md_text(v) for v in (x['symbol'], x['blocking_shape_pairs'],
                f"{p.get('left','?')} vs {p.get('right','?')}", x['location'])) + ' |')
        lines.append('')
    if r['integrity_worklist']:
        lines += ['## Integrity blocker examples', '']
        for f in r['integrity_worklist'][:12]:
            lines.append('- ' + md_text(f"{f['rule']} — {f['unit']} — {f['location']}"))
    if r['abi_coverage_worklist'] or r['source_coverage_worklist']:
        lines += ['## Coverage regression examples', '']
        for g in (r['abi_coverage_worklist'] + r['source_coverage_worklist'])[:8]:
            diag = (g['diagnostics'] or ['approximate parse; inspect original compiler mode'])[0]
            lines.append('- ' + md_text(f"{g['unit']}: {g['status']}; {diag}"))
    lines += ['', 'Review original assembly and matching before changing reconstructed declarations.',
              'Findings are source-model candidates, not proof of a runtime defect in the original game.', '']
    return '\n'.join(lines)


def annotation(title, message, where=''):
    def escape(s, prop=False):
        s = str(s).replace('%', '%25').replace('\r', '%0D').replace('\n', '%0A')
        return s.replace(':', '%3A').replace(',', '%2C') if prop else s
    file, line = location(where)
    props = ['title=' + escape(title, True)]
    if file and not file.startswith(('/', '../')):
        props.append('file=' + escape(file, True))
        if line:
            props.append('line=' + str(line))
    return '::error ' + ','.join(props) + '::' + escape(message)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--abi', default='abi-report.json')
    p.add_argument('--source', default='source-report.json')
    p.add_argument('--integrity', default='integrity-report.json')
    p.add_argument('--build-log', default='mwcc-build.log')
    p.add_argument('--out-dir', default='clopus-report')
    a = p.parse_args()
    stages = {k: os.environ.get('CLOPUS_' + k.upper(), 'unknown') for k,_ in STAGES}
    abi, ae = load(a.abi)
    source, se = load(a.source)
    integrity, ie = load(a.integrity)
    logs = build_diagnostics(a.build_log) if stages['mwcc_build'] == 'failure' else []
    r = collect(stages, abi, source, [x for x in (ae,se,ie) if x], logs, integrity)
    d = Path(a.out_dir)
    d.mkdir(parents=True, exist_ok=True)
    (d / 'clopus-report.json').write_text(json.dumps(r, indent=2, sort_keys=True) + '\n')
    md = markdown(r)
    (d / 'clopus-report.md').write_text(md)
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'], 'a') as f:
            f.write(md)
    # A bounded number of visible annotations; report all occurrences in JSON.
    for stage in r['failed_stages']:
        print(annotation('CI stage failed', dict(STAGES)[stage]))
    if r['counts']['abi_p0_shape_pairs']:
        print(annotation('ABI zero-debt gate', f"{r['counts']['abi_p0_shape_pairs']} blocking P0 shape pairs across {r['counts']['abi_symbols']} symbols"))
    if r['counts']['source_blocking_occurrences']:
        print(annotation('Source zero-debt gate', f"{r['counts']['source_blocking_occurrences']} blocking findings"))
    for f in r['source_worklist'][:3]:
        print(annotation(f['rule'] + ' ' + f['function'], memory_detail(f), f['location']))
    for x in r['abi_worklist'][:2]:
        print(annotation('ABI P0 ' + x['symbol'], f"{x['blocking_shape_pairs']} conflicting calling shapes", x['location']))
    print(f"Clopus report: {r['status']}; {r['counts']}")
    # This summarizer must not mask or manufacture build gate exit codes.


if __name__ == '__main__':
    main()
