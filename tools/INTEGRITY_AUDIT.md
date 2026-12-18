# Integrity audit (RO3EXJ)

Run by Build CI after MWCC and the ABI/source checks, even if those checks reject
the current revision. The native UB job runs separately. Reports are downloadable
as `RO3EXJ_integrity_audit`, `RO3EXJ_clopus_report`, and `native_ub_report`.

## Blocking (no grandfathering)

- **MATCH_REGRESSION / MATCH_IDENTITY_AMBIGUOUS**: every 100%-matched function
  at immutable reference commit 1ceb25688cf59dda2ae8eaced7f2eb6c94c3c9e0 must
  remain uniquely matched. Identify original functions by section/address/size
  when available, otherwise name/size. Report fuzzy match is not a byte
  comparison; the existing DOL checksum remains authoritative.
  Also compare the previous pushed revision (or parent for manual/initial runs).
  Advance the immutable floor deliberately after verified progress; it is not
  silently reset on push. Reference builds are cached separately.
- **CLAIMED_COMPLETE_FALLBACK / UNMATCHED**: a unit marked complete must actually
  select its reconstructed object in Ninja's DOL link graph (including merge
  edges), and its reported code must match. Original fallback is permitted for
  incomplete units.
- **TU_INVALID_RANGE / TU_OVERLAP / TU_FUNCTION_SPLIT**: split intervals must
  be mapped in the original DOL, non-overlapping within a section, and must
  not cut through known functions.
- **COVERAGE_INCOMPLETE / COVERAGE_MISSING_TU**: Clang ABI and semantic
  checkers must analyze every configured C/C++ source in exact compiler-language
  mode. Mixed-mode retry or failed parse is an evidence gap, not necessarily
  incorrect code. A missing report/input is an explicit blocking failure.
- **VERIFIED_LAYOUT_MISMATCH / MISSING**: check independently established
  record size, alignment, and byte offsets against exact-mode Clang PPC record
  layouts. Registry starts empty: no independent class-layout measurements
  have been supplied. Each assertion in config/RO3EXJ/layout_assertions.json
  uses `usr`, optional `location_prefix`, `size`, `align`, and
  `field_offsets` (field name to byte offset). Only add facts backed by the
  original code, not recompiled source guesses.
- Native harness: compiler errors, assertion failures and ASan/UBSan findings
  in executed cases fail the native job. Cases exercise reconstructed 12-byte
  zeroing and indexed-record copying (including invalid indices). Host tests
  are not Wii execution or whole-game coverage; no leak check is performed.

## Evidence for manual reconstruction (not a proven defect)

- Original object size versus declarations and record layout variants.
- Stack reconstruction: existing MEM001 evidence paired with original PowerPC
  frame allocation, stack-relative loads/stores and direct callee branches
  (including immediately preceding r3 stack address when visible).
- Vtable symbol raw slots and whether they point into mapped code, conflicting
  virtual declaration layouts, integer-based source dispatch.
- Header owner candidates, repeated implementation-local declarations, and
  inconsistent type spellings. Legitimate extern declarations are allowed.
- TU gaps (alignment/padding may be legitimate); fully matched code still
  linked from original objects (data or relocations may be unmatched);
  unresolved link selection for incomplete units.

This does not recover original headers, classes, complete stack object maps,
or source-level semantics automatically. Clopus should use the evidence to
plan corrections and retest matching, not blindly convert offsets into types.
JSON reports contain every occurrence; the job summary shows counts and
representative examples. No gameplay source is rewritten.
