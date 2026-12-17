# ABI and type recovery audit

## Run

Generate the project's normal MWCC build and compilation database first. Do not
change MWCC optimization, pragma behavior, or matching labels to satisfy Clang.

```sh
uv run --no-project --with libclang==18.1.1 python tools/test_abi_check.py -v
uv run --no-project --with libclang==18.1.1 python tools/abi_check.py
uv run --no-project --with libclang==18.1.1 python tools/abi_check.py --baseline abi-baseline.json --strict
```

GitHub Actions builds and verifies MWCC normally, then runs the synthetic tests,
creates/caches a historical baseline at
`0f78586a715559daced394cc62a88ee746b77d1f` with the same checker, and compares the
current report with that baseline for diagnostics and coverage regression checks.
Both JSON reports are uploaded to the RO3EXJ_abi artifact. The baseline does not
exempt any high-risk pair from strict enforcement.

## Interpret the report

- `coverage`, `unit_status`, `parse_failures`, `diagnostic_counts`: track exact
  configured-language parsing, approximate whole-file C++ retries for explicit
  MWCC language-switch pragmas, and failures. A retry is not proof of the original
  language semantics or linkage; the report excludes it from the strict gate.
- `signature_candidates`: canonical signatures, callers' declaration locations,
  definition locations, per-pair priority and reasons. These are candidates,
  not verified original signatures. Clang C++ mangled names are analysis-only;
  they are not Metrowerks mangled names.
- P0: differing known argument/return register classes or widths, argument count
  or variadic contract. A coarse model; a mismatch need not break every caller.
- P1: unresolved aggregate/vector or return contract difference.
- P2: different source signatures but compatible coarse register classes.
- P3: missing prototype (unknown argument contract); C `f()` is not equivalent
  to the zero-argument C prototype `f(void)`.
- `record_candidates`: different Clang sizes, alignments, fields, base type lists
  or virtual method declarations for a named record. These are not MWCC layouts
  or actual vtable slots.
- `inline_candidates`: distinct token hashes of external inline/in-class
  definitions. This is a source spelling check, not macro-expanded ODR proof.
- `regression`: historical delta, including new normally parsed C-linkage P0
  shape pairs and reduced coverage. Removed units are reported for review.
- `strict_blockers`: the strict gate rejects **all** current normally parsed
  C-linkage P0 shape pairs, previously normally parsed TUs becoming
  unparsed/approximate, and new unparsed/approximate TUs. Known defects are not
  grandfathered. Existing unsupported parse modes are evidence gaps, not
  proof of semantic defects; they still appear in `coverage`.

Clang's GNU98/GNU99 compatibility mode and declspec support are analysis-only.
MWCC-only syntax, recursive include search, pragma language changes, packing,
assembly, templates, and C++ mangling/layout differences can still limit coverage.
Do not infer ABI correctness from a green audit; MWCC matching and binary evidence
remain authoritative. This gate does not yet enforce all record, C++ or inline
candidates, nor replace object matching regression tests.

## Remediation policy

Assign by symbol/class/subsystem, not arbitrary files. For each candidate:
1. Recover signature/record facts from original caller register usage, callee
   behavior, member offsets, allocation sizes, SDK headers, symbols and vtables.
2. Record evidence and distinguish verified facts from provisional guesses.
3. Put one authoritative declaration in the corresponding shared header. Require
   the definition and callers to include it; don't choose the most common guess.
4. Keep imported SDK variants separate until verified against the retail version.
5. Add target layout checks for recovered types. Use MWCC-compatible compile-time
   assertions for sizes/offsets; don't assume Clang's layout matches MWCC.
6. Recompile affected TUs under their original flags; compare each original
   object/function, then check the linked executable checksum. A checksum alone
   can pass when a NonMatching TU is replaced by original object code.
7. Resolve or explicitly review uncertainties before promoting a declaration to
   canonical status. Never change matching labels or compiler options just to
   make the audit green.

Clopus owns shared declarations and their evidence; matching workers own function
implementations. Continue type recovery in small, independently verified batches.
