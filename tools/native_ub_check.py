"""Compile actual selected reconstructed source into runnable ASan/UBSan harnesses."""
import argparse
import json
import os
from pathlib import Path
import subprocess
import tempfile


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--root', type=Path, default=Path('.'))
    p.add_argument('--cc', default='clang')
    p.add_argument('--output', default='native-ub-report.json')
    a = p.parse_args()
    root = a.root.resolve()
    harnesses = sorted(Path(__file__).resolve().parent.parent.glob('tests/native_ub/*.c'))
    if not harnesses:
        p.error('No native harnesses found')
    results = []
    with tempfile.TemporaryDirectory() as d:
        for harness in harnesses:
            exe = Path(d) / harness.stem
            env = dict(os.environ, ASAN_OPTIONS='halt_on_error=1:detect_leaks=0', UBSAN_OPTIONS='halt_on_error=1:print_stacktrace=1')
            commands = [('compile', [a.cc, '-std=c11', '-O1', '-g', '-fsanitize=address,undefined',
                                     '-fno-sanitize-recover=all', '-fno-omit-frame-pointer',
                                     '-I', str(root), str(harness), '-o', str(exe)]),
                        ('execute', [str(exe)])]
            case = {'test': harness.name, 'stages': []}
            for phase, cmd in commands:
                try:
                    r = subprocess.run(cmd, capture_output=True, text=True, errors='replace', env=env, timeout=90)
                    stage = {'phase': phase, 'returncode': r.returncode, 'stdout': r.stdout, 'stderr': r.stderr}
                except (subprocess.TimeoutExpired, OSError) as exc:
                    stage = {'phase': phase, 'returncode': -1, 'stderr': str(exc)}
                case['stages'].append(stage)
                if stage['returncode']:
                    break
            case['passed'] = len(case['stages']) == 2 and all(s['returncode'] == 0 for s in case['stages'])
            results.append(case)
    failed = sum(not c['passed'] for c in results)
    Path(a.output).write_text(json.dumps({'schema': 1, 'tests': results, 'failed': failed}, indent=2) + '\n')
    lines = ['### Native sanitizer harnesses', '']
    for c in results:
        lines.append(f"- {'PASS' if c['passed'] else 'FAIL'}: {c['test']}")
        if not c['passed']:
            print(c['stages'][-1].get('stderr', ''))
    print('\n'.join(lines))
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'], 'a') as f:
            f.write('\n'.join(lines) + '\n')
    return int(bool(failed))


if __name__ == '__main__':
    raise SystemExit(main())
