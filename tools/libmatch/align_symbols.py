#!/usr/bin/env python3
"""Align a compiled object's data symbol extents to its retail split object.

The retail link merges adjacent compiler objects (string literals, constants)
into one input object, and dtk names only the merged object's start. objdiff
then resolves a base-register-plus-displacement reference to the merged symbol
on the retail side but to an interior compiler local on ours, reporting a
relocation argument difference even though code and data bytes are identical.

Copying the target extents onto the compiled symbols (and making a local that
lies strictly inside a merged retail symbol zero-sized) reproduces the retail
symbolisation. Only st_size fields change: no code or data byte is touched.

Only whole TUs the importer keeps need this, so the build calls it for objects
compiled with `align_symbols=True`.

Usage: align_symbols.py <object.o> [<retail object.o>]
"""

import struct
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

DATA_SECTIONS = (".data", ".rodata", ".sdata", ".sdata2", ".bss", ".sbss", ".sbss2")
KINDS = ("STT_OBJECT", "STT_NOTYPE")


def main() -> int:
    if len(sys.argv) < 2:
        print(__doc__.strip().splitlines()[0], file=sys.stderr)
        return 2
    ours = Path(sys.argv[1])
    theirs = Path(sys.argv[2]) if len(sys.argv) > 2 else None
    if theirs is None:
        # build/<version>/src/<unit>.o -> build/<version>/obj/<unit>.o
        parts = list(ours.parts)
        for i in range(len(parts) - 1, -1, -1):
            if parts[i] == "src":
                parts[i] = "obj"
                theirs = Path(*parts)
                break
    if not (ours.exists() and theirs and theirs.exists()):
        return 0

    with theirs.open("rb") as f:
        elf = ELFFile(f)
        starts, ranges = {}, {}
        for s in elf.get_section_by_name(".symtab").iter_symbols():
            if not (isinstance(s["st_shndx"], int) and s["st_size"] > 0
                    and s["st_info"]["type"] in KINDS):
                continue
            sec = elf.get_section(s["st_shndx"]).name
            if sec not in DATA_SECTIONS:
                continue
            starts[(sec, s["st_value"])] = max(starts.get((sec, s["st_value"]), 0), s["st_size"])
            ranges.setdefault(sec, []).append((s["st_value"], s["st_size"]))

    with ours.open("rb") as f:
        elf = ELFFile(f)
        symtab = elf.get_section_by_name(".symtab")
        offset, ent = symtab["sh_offset"], symtab["sh_entsize"]
        edits = []
        for i, s in enumerate(symtab.iter_symbols()):
            if not (isinstance(s["st_shndx"], int) and s["st_size"] > 0
                    and s["st_info"]["type"] in KINDS):
                continue
            sec = elf.get_section(s["st_shndx"]).name
            if sec not in DATA_SECTIONS:
                continue
            sizes = starts.get((sec, s["st_value"]))
            if sizes is not None:
                edits.append((i, sizes))
            elif any(a < s["st_value"] < a + n for a, n in ranges.get(sec, ())):
                edits.append((i, 0))

    if edits:
        with ours.open("r+b") as f:
            for i, size in edits:
                f.seek(offset + i * ent + 8)  # Elf32_Sym: st_name, st_value, st_size
                f.write(struct.pack(">I", size))
    return 0


if __name__ == "__main__":
    sys.exit(main())
