# Prototype-assisted library recovery — results

Worktree `../lks-decomp-libs` (the user's `decomp` autopilot owns `lks-decomp`
and commits on `decomp-wtf`). v1 is branch `prototype-recovery-libs`, v2 is
`libmatch-v2`, v4 (whole TUs plus code-only units) is `libmatch-v3`, v5 (more
references, code-only fallback, canonical layout) is `libmatch-v5`. Baseline: `main.dol` SHA-1
`07ffee3033bb1784c0da378f8034271ef43e7c28` (retail).

## Result

`ninja` passes the DOL checksum. **110 library translation units are imported
as `Object(Matching)`, every one 100% code and data in objdiff**, and the linked
`main.dol` is still byte-identical to retail. **56 more reference sources are
imported as code-only units** (`NonMatching`, see below): 148 functions they
cover compile to 100% that were not matched before.

| Measure | Before | v1 | v2 | v4 | v5 |
|---|---|---|---|---|---|
| Matched code | 14.37% | 15.03% | 15.86% | 17.52% | **17.60%** |
| Matched functions | 9,924 | 10,022 | 10,166 | 10,397 | **10,419** |
| Library units linked | 0 | 59 | 106 | 106 | **110** |
| Code-only library units | 0 | 0 | 0 | 55 | **56** |

Layout (v5): imported sources live in one tree per library family under `src/`
(`RVL_SDK/<module>/`, `nw4r/<lib>/`, `homebuttonLib/`, `MSL_C/`, `MetroTRK/`,
`Runtime.PPCEABI.H/`, `THPPlayer/`) whatever layout their reference uses; a
file placed at two spans gets an `_ADDRESS` suffix on the later one. Every
other reference file (headers, included sources) is vendored under
`lib/refs/<repo>/` at its reference path, and each TU gets `-i` for the
directory its source came from.

Imported by library: RVL_SDK 25, revolution 19, MSL 17, MetroTRK 15, MSL_C 13,
nw4r 7, smg2 4, Runtime 2, homebuttonLib 2, other 2. Sources: Petari 43
(Korean SMG build, which has LKS's exact OS/DVD/VI/AI/DSP/GX/EXI/SI/NAND/SC/WPAD/THP
banners), Castaway 28, forecast 8, cf-decomp 5, Rhae 5, Whippy 4,
TheLastStoryDecomp 4, wiiplay 2, Garigari 2, mlab-decomp 2, mhtri-decomp 1,
wii-news-channel 1, pokepark-wii-decomp 1 — all CC0.

Provenance per unit (repo URL, commit, ref source, version, license, compiler,
retail banner) is in `config/RO3EXJ/sdk-sources.json`.

## Pipeline (`tools/libmatch/`)

- `refbuild.py` — compiles a reference decomp's library objects with its own
  per-object compiler version and flags, without needing that project's DOL.
- `sigmatch.py` — relocation-masked SHA-1 per function (both sides are
  relocatable objects), then TU-ordered alignment with dead-strip gaps.
  538 placements, 3,341 exact functions. Other references whose placement
  covers the same span with every function exact are kept as alternates
  (5,148).
- `flagsearch.py` — recompiles non-exact placements with one change at a time
  (compiler version, inlining, `-O4,s`, IPA, FP contraction, exceptions,
  alignment) against the retail DOL and switches a placement to its winning
  variant. On this corpus only 2 TUs improve (g3d_light with
  `-fp_contract on`, OSNet with GC/3.0a3); both still fail data placement.
- `tuplan.py` — accepts placements that are fully exact with closed edges, and
  places each data section by pairing relocations; 154 importable TUs with
  1,518 planned alternates.
- `tuimport.py` — explodes the `game/OS.c` / `game/WUD.c` stand-ins, carves the
  leftover address ranges into auto units, stages reference sources, rewrites
  flags, renames symbols, splits, compiles, objdiffs, reverts failures, runs a
  static link check, and records provenance. A rejected TU is retried with up
  to 3 alternate references (`--max-alternates`); a span stops when the next
  reference fails for the same reason.
- Code-only units (`tuimport.py --code-only`, planned by `tuplan.py` as
  `partial`): a reference source whose whole TU cannot be imported (data
  placement, open edges, name conflicts) still often compiles its functions
  exactly. Such a unit takes only the span's `.text`, stays `NonMatching` (the
  link keeps using the split object, so the DOL cannot change), and is kept
  only when at least one function newly reaches 100% and no function of its
  span that was at 100% drops. 316 planned, 55 kept: RVL SDK 30 (85 functions),
  NW4R 17 (26), MetroTRK 4 (20), MSL/Runtime 4 (9).
- `names.py` — prototype-independent symbol naming: 2,988 retail symbols got
  real library names (2,342 functions, 646 data), each backed by an exact
  relocation-masked match. `Research/prototype/symbol_renames.csv`.
- `protoxref.py` — cross-references the 1,775 prototype/retail delta candidates
  against `symbols.txt`; 1,252 land on exact retail function boundaries.
  Prototype addresses are never copied into the retail symbol table.

## Link-breaking bugs found by running the real link

objdiff percentages alone do not prove the DOL reproduces; it ignores trailing
object bytes and section alignment.

1. **Names.** Imported objects define the real data names (`bta_dm_cb`) while
   `symbols.txt` and neighbouring units still spelled `lbl_805448F4`, so the
   link failed with undefined symbols. `tuimport` writes every name a kept TU
   defines into `symbols.txt` (with its scope), rewrites the references,
   re-splits, and finishes with a static link check over the exact link list.
2. **Alignment from flags.** CodeWarrior's `-func_align 16` (and its default
   when absent) makes `.text` 16-byte aligned, while every retail split object
   is 4-byte aligned; the linker padded and shifted the section from
   0x8045107c on. `tuimport` forces `-func_align 4`.
3. **Alignment from the compiler.** Wii/1.5 emits 16-byte `.text` alignment
   for `OSNandbootInfo.c` even with `-func_align 4`, shifting everything after
   0x803a4e98 by 8. A TU is now rejected when any section is aligned more
   strictly than its retail split object.

A compiled TU may be larger than its split range by functions the retail link
dead-stripped (the linker strips them again); it is never allowed smaller.

A new split boundary can separate a static function from its caller; dtk then
globalises it as `name_ADDRESS`. `tuimport` renames such sources, reading the
emitted names only from the asm of units in the current `splits.txt` (asm of
earlier passes stays on disk). The end-of-run fuzzy check covers every unit a
TU or code-only span touched, including named `game/` units.

## Not recovered

No public reference has LKS's NW4R build (SND/G3D/EF/LYT "final build Jan 4
2009"), so only 7 NW4R units are importable. Every reference version 2007–2011
covers about 12–20% of retail's g3d/snd functions. 46 planned whole TUs
remain reverted: 21 objdiff (mostly relocation targets at 99.x%, i.e. data
layout or string differences, not code), 12 that do not compile here (mostly
the home-button library), 7 dtk split overlaps, 4 retail name collisions,
2 link problems. Of 316 code-only candidates, 163 brought no function to 100%
(their exact functions were already matched, or need the whole TU's context).

v5 added references: NathanReed2/battalion-wars-2 (MIT, 2007 SDK; built from
its `objects.py`), Mario Party 8, Radiant Dawn, Sakura Wars V, Silent Hill
Shattered Memories, Gormiti, X-Men Destiny, Mario Party 9 (all CC0). Together
they add 51 unmatched identical functions; v5 placements 550, exact functions
3,410. A whole TU that fails (objdiff, link, split, names) is retried as a
code-only unit; that recovered 8 more functions.

References surveyed beyond the corpus above: zeldaret/tp (Wii 2006 and Shield
2010 SDKs; 22 new open functions, mostly tiny), every doldecomp repository
(Wii ones already used; GameCube MSL/TRK/Runtime of sms/mkdd/ttyd match nothing
new; melee/kar/gnt4/sadx/dolsdk are unlicensed), Swiftshine/key (unlisted
library sources compiled directly; 1 new function). NW4R near LKS's Jan 2009
build exists only as headers (doldecomp/brawl).
