"""Audit external C-linkage signatures using the generated Clang database.
Report incomplete parsing separately; this is not a Metrowerks ABI verifier.
"""
import argparse
import collections
import concurrent.futures
import json
import os
from pathlib import Path
from clang import cindex

def inspect(entry):
    args = entry["arguments"][1:]
    clean = []
    skip = False
    for arg in args:
        if skip:
            skip = False
            continue
        if arg == "-o":
            skip = True
            continue
        if arg == "-c" or arg == entry["file"]:
            continue
        clean.append(arg)
    path = entry["file"]
    try:
        tu = cindex.Index.create().parse(path, args=clean)
        errors = [str(d) for d in tu.diagnostics if d.severity >= 3]
        if errors:
            return path, [], errors
        declarations = set()
        for cur in tu.cursor.walk_preorder():
            if cur.kind != cindex.CursorKind.FUNCTION_DECL:
                continue
            if cur.linkage != cindex.LinkageKind.EXTERNAL:
                continue
            # Unmangled names identify C-linkage functions, not C++ overloads.
            if cur.mangled_name != cur.spelling or not cur.spelling:
                continue
            typ = cur.type.get_canonical()
            declarations.add((cur.spelling, typ.spelling))
        return path, sorted(declarations), []
    except Exception as exc:
        return path, [], [str(exc)]

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--database", default="compile_commands.json")
    parser.add_argument("--output", default="abi-report.json")
    parser.add_argument("--jobs", type=int, default=min(8, os.cpu_count() or 1))
    parser.add_argument("--strict", action="store_true")
    opts = parser.parse_args()
    entries = json.loads(Path(opts.database).read_text())
    if not entries:
        raise SystemExit("Empty compilation database")
    # Generated database uses a single project working directory.
    directories = {e["directory"] for e in entries}
    if len(directories) != 1:
        raise SystemExit("Expected a single compilation directory")
    os.chdir(directories.pop())
    signatures = collections.defaultdict(lambda: collections.defaultdict(set))
    failures = {}
    with concurrent.futures.ProcessPoolExecutor(max_workers=opts.jobs) as pool:
        for path, decls, errors in pool.map(inspect, entries, chunksize=8):
            if errors:
                failures[path] = errors
            for name, signature in decls:
                signatures[name][signature].add(path)
    conflicts = {name: {sig: sorted(paths) for sig, paths in variants.items()}
                 for name, variants in signatures.items() if len(variants) > 1}
    report = dict(units=len(entries), parse_failures=failures,
                  symbols=len(signatures), signature_candidates=conflicts)
    Path(opts.output).write_text(json.dumps(report, indent=2, sort_keys=True) + "\n")
    print(f"Units: {len(entries)}; parse failures: {len(failures)}; signature candidates: {len(conflicts)}")
    if opts.strict and (failures or conflicts):
        raise SystemExit(1)

if __name__ == "__main__":
    main()
