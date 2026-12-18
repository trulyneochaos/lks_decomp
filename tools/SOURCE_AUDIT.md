# Source-semantic audit (Memcheck-chan)

This complements, not replaces, MWCC matching and the ABI audit. It analyzes the
same generated PowerPC compilation database using libclang 18.1.1 and the ABI
checker's language/flag translation. No original source/flags are modified.

## Run

After running the usual project configuration:

```sh
uv run --no-project --with libclang==18.1.1 python tools/test_source_check.py -v
uv run --no-project --with libclang==18.1.1 python tools/source_check.py
uv run --no-project --with libclang==18.1.1 python tools/source_check.py --baseline source-baseline.json --strict
```

CI caches a baseline of the merged ABI-audit commit
`7b3b3d756692ef0d8353caac54ae71c81f518fa7` using the same source checker and Clang.
It uploads the current and baseline JSON as `RO3EXJ_source_audit`. The existing
ABI baseline and gate remain unchanged. A baseline provides trend and coverage-regression information only. It does
not waive any existing high-confidence finding. Do not regenerate it from the
current PR to silence coverage regressions.

## Findings and policy

| Rule | Evidence | CI gate |
| --- | --- | --- |
| MEM001 | Known-size object access outside its declared bounds; constant-size memcpy/memmove/memset, selected typed writes and direct return reads; same- or cross-TU direct-call effects | Exact-mode local access or unique straight-line callee, if the operation is reached |
| MEM002 | Literal-null memory API with positive byte count, literal-null dereference in simple assignment/direct return | Exact mode |
| MEM004 | Constant typed-pointer addition/subtraction outside known object, allowing formation of one-past-end | Exact mode |
| GLOBAL001 | Inconsistent external C-linkage global: pointer/function pointer versus integer/float, or function pointer versus object pointer | Exact mode on both sides |
| ALIGN001 | Known object alignment and fixed offset incompatible with the type used for access | Report only |
| PORT001 | Pointer cast to <=32-bit integer in the PPC model | Report only |
| PORT002 | <=32-bit integer cast to non-null pointer | Report only |
| VT001 | Integer-derived function pointer cast, possible missing vtable load | Report only |

Also inspect `global_conflicts` for all observed type spelling variants (not
just major representation differences), and `local_external_declarations` for
implementation-file declarations not defined in that file. They include
ordinary function prototypes without the extern keyword. Move verified
interfaces to shared headers; do not ban extern "C" or legitimate globals.
Implementation files and included src/include project headers contribute to
global declarations; other SDK reference headers are not merged into this
inventory. Function bodies are inspected in implementation files only.

`gate_candidates` is a count of stable rule/function/evidence fingerprints,
independent of checkout path and source line. The strict gate rejects **all current gate occurrences**, whether present in
the baseline or newly detected, and newly unparsed or approximate units.
`strict_blockers` reports these counts; `regression` remains diagnostic.
Existing parse gaps are explicitly reported as unknown coverage, not
confirmed defects. Removed units are reported for review (TU merges may be
intentional).

## Limits and audit triage

- These are source-model candidates, not proof of reachability or of a bug in
  the original executable. Reaching a reported invalid operation can violate
  C/C++ semantics even when MWCC emits the desired instruction sequence.
- Whole-file mixed C++ retries are always report-only. Failed TUs are counted
  and not silently accepted. Clang layouts, language, and pointer semantics
  can differ from MWCC.
- Cross-TU effects are one hop, derived from actual constant memory operations
  and selected typed stores/return reads, not inferred from a pointee's size.
  Unknown pointer provenance, complex expressions, runtime sizes, multiple
  candidate definitions, and rewritten/escaped pointer parameters are
  deliberately not guessed. Conditional or non-straight-line callees are
  report-only. This is not path-sensitive or a complete alias/dataflow analysis.
  Dynamic allocations, runtime nullability, general use-after-free, all reads,
  strict aliasing, vtable correctness, and native-port behavior are not proven.
- Intentional hardware addresses and MMIO may require pointer/integer casts.
  PORT and VT findings are not automatic fixes.
- The original stack split issue is represented by a fixture: a caller passes
  a 4-byte local to a separate function that writes 12 bytes. Reconstruct the
  aggregate from original stack offsets, rather than adding arbitrary padding
  or changing a memory write to make the report green.
- Run MWCC object/function comparison and final DOL checksum after every
  source change; a checksum using original fallback objects is not proof that
  reconstructed functions match. Add native sanitizer harnesses only for
  audited, independently testable functions.

## Manager Clopus: failure report

Each Build run produces a Markdown job summary and an artifact named
`RO3EXJ_clopus_report` (when checkout succeeded). Download with:

```sh
gh run download RUN_ID -n RO3EXJ_clopus_report
```

Read `clopus-report.json` first: it contains the actual CI stage outcomes,
all currently blocking ABI symbols with conflicting signatures/locations,
all blocking source findings with caller/callee evidence, coverage regression
units and a bounded compiler diagnostic excerpt when MWCC fails. The Markdown
summary and Actions annotations show selected examples without flooding logs.
Use the original ABI/source artifacts for full report-only candidates. The
reporter runs after failed gates and does not modify or suppress their exit codes.
