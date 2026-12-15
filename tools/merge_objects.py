#!/usr/bin/env python3
"""Merge consecutive split relocatable objects into one ELF object.

The final mwldeppc link spends most of its time on per-object overhead, so
runs of unchanged split objects (NonMatching units) are pre-merged into a few
larger objects. The merge reproduces the linker's layout exactly: each
member's section is appended at the next offset aligned to that member's
section alignment, and the merged section keeps the first member's alignment.
That is only layout-preserving when no later member needs a stricter
alignment than the first, so `alignment_breaks` reports where a chunk must
start anew; `merge` refuses inputs that violate it.
"""

import argparse
import struct
import sys
from pathlib import Path
from typing import Dict, List, Optional, Sequence, Tuple

SHT_NULL = 0
SHT_PROGBITS = 1
SHT_SYMTAB = 2
SHT_STRTAB = 3
SHT_RELA = 4
SHT_NOBITS = 8

SHN_UNDEF = 0
SHN_ABS = 0xFFF1
SHN_COMMON = 0xFFF2

STB_LOCAL = 0
STT_SECTION = 3
STT_FILE = 4

EHDR = struct.Struct(">16sHHIIIIIHHHHHH")
SHDR = struct.Struct(">IIIIIIIIII")
SYM = struct.Struct(">IIIBBH")
RELA = struct.Struct(">IIi")


class Section:
    __slots__ = ("name", "type", "flags", "align", "entsize", "data", "size", "link", "info")

    def __init__(self, name, type_, flags, align, entsize, data, size, link, info):
        self.name = name
        self.type = type_
        self.flags = flags
        self.align = align
        self.entsize = entsize
        self.data = data
        self.size = size
        self.link = link
        self.info = info


def _cstr(buf: bytes, off: int) -> bytes:
    return buf[off : buf.index(b"\0", off)]


def read_sections(path: Path, with_data: bool = True) -> Tuple[bytes, List[Section]]:
    buf = path.read_bytes()
    hdr = EHDR.unpack_from(buf, 0)
    if hdr[0][:4] != b"\x7fELF" or hdr[0][4] != 1 or hdr[0][5] != 2:
        raise ValueError(f"{path}: not a 32-bit big-endian ELF")
    if hdr[1] != 1:
        raise ValueError(f"{path}: not a relocatable object")
    shoff, shentsize, shnum, shstrndx = hdr[6], hdr[11], hdr[12], hdr[13]
    raw = [SHDR.unpack_from(buf, shoff + i * shentsize) for i in range(shnum)]
    shstr = raw[shstrndx]
    strtab = buf[shstr[4] : shstr[4] + shstr[5]]
    secs = []
    for name, type_, flags, _addr, off, size, link, info, align, entsize in raw:
        data = b""
        if with_data and type_ != SHT_NOBITS:
            data = buf[off : off + size]
        secs.append(
            Section(_cstr(strtab, name), type_, flags, align or 1, entsize, data, size, link, info)
        )
    return buf, secs


def section_aligns(path: Path) -> Dict[bytes, int]:
    """Alignment of each content section, keyed by name."""
    _, secs = read_sections(path, with_data=False)
    return {s.name: s.align for s in secs if s.type in (SHT_PROGBITS, SHT_NOBITS)}


def alignment_breaks(aligns: Sequence[Dict[bytes, int]]) -> List[int]:
    """Indices where a new chunk must start so that every member's section
    alignment is at most that of the first chunk member holding the section."""
    breaks = []
    base: Dict[bytes, int] = {}
    for i, secs in enumerate(aligns):
        if any(name in base and align > base[name] for name, align in secs.items()):
            breaks.append(i)
            base = {}
        for name, align in secs.items():
            base.setdefault(name, align)
    return breaks


def align_up(v: int, a: int) -> int:
    return (v + a - 1) & ~(a - 1)


class OutSection:
    __slots__ = ("name", "type", "flags", "align", "entsize", "data", "size", "relocs", "index")

    def __init__(self, sec: Section):
        self.name = sec.name
        self.type = sec.type
        self.flags = sec.flags
        self.align = sec.align
        self.entsize = sec.entsize
        self.data = bytearray()
        self.size = 0
        # (offset, ref, type, addend); ref is ("L", i), ("G", i), ("U", name) or ("S", self)
        self.relocs: List[Tuple[int, tuple, int, int]] = []
        self.index = 0

    def append(self, sec: Section, path: Path) -> int:
        if sec.align > self.align:
            raise ValueError(
                f"{path}: {sec.name.decode()} alignment {sec.align} exceeds chunk alignment {self.align}"
            )
        if sec.type != self.type or sec.flags != self.flags:
            raise ValueError(f"{path}: {sec.name.decode()} type/flags differ from earlier members")
        off = align_up(self.size, sec.align)
        if sec.type != SHT_NOBITS:
            self.data += bytes(off - self.size)
            self.data += sec.data
        self.size = off + sec.size
        return off


def merge(inputs: Sequence[Path], output: Path) -> None:
    sections: Dict[bytes, OutSection] = {}
    locals_: List[list] = []  # [name, value, size, info, other, shndx-ref]
    globals_: List[list] = []
    defined: Dict[bytes, int] = {}
    undefined: Dict[bytes, list] = {}
    sec_sym_local: Dict[int, int] = {}
    ehdr: Optional[tuple] = None

    for path in inputs:
        buf, secs = read_sections(path)
        if ehdr is None:
            ehdr = EHDR.unpack_from(buf, 0)
        placed: Dict[int, Tuple[OutSection, int]] = {}
        for i, s in enumerate(secs):
            if s.type in (SHT_PROGBITS, SHT_NOBITS):
                out = sections.get(s.name)
                if out is None:
                    out = sections[s.name] = OutSection(s)
                placed[i] = (out, out.append(s, path))
            elif s.type not in (SHT_NULL, SHT_SYMTAB, SHT_STRTAB, SHT_RELA):
                raise ValueError(f"{path}: unsupported section type {s.type} ({s.name.decode()})")

        symtabs = [s for s in secs if s.type == SHT_SYMTAB]
        if len(symtabs) != 1:
            raise ValueError(f"{path}: expected one symbol table")
        symtab = symtabs[0]
        strtab = secs[symtab.link].data
        refs: List[Optional[tuple]] = [None]
        sec_sym_off: Dict[int, int] = {}
        for j in range(1, symtab.size // SYM.size):
            name_off, value, size, info, other, shndx = SYM.unpack_from(symtab.data, j * SYM.size)
            name = _cstr(strtab, name_off)
            bind, typ = info >> 4, info & 0xF
            if typ == STT_SECTION:
                out, off = placed[shndx]
                if id(out) not in sec_sym_local:
                    # One section symbol per merged section, where it first appears.
                    sec_sym_local[id(out)] = len(locals_)
                    locals_.append([b"", 0, 0, info, other, out])
                refs.append(("S", out))
                sec_sym_off[j] = off
                continue
            if shndx == SHN_UNDEF:
                undefined.setdefault(name, [name, 0, 0, info, other, None])
                refs.append(("U", name))
                continue
            if shndx in (SHN_ABS, SHN_COMMON):
                target: object = shndx
            else:
                out, off = placed[shndx]
                target = out
                value += off
            sym = [name, value, size, info, other, target]
            if bind == STB_LOCAL:
                refs.append(("L", len(locals_)))
                locals_.append(sym)
            else:
                if name in defined:
                    raise ValueError(f"{path}: duplicate definition of {name.decode()}")
                defined[name] = len(globals_)
                refs.append(("G", len(globals_)))
                globals_.append(sym)

        for s in secs:
            if s.type != SHT_RELA:
                continue
            if secs[s.link] is not symtab:
                raise ValueError(f"{path}: relocation section with foreign symbol table")
            out, base = placed[s.info]
            for k in range(0, s.size, RELA.size):
                r_off, r_info, addend = RELA.unpack_from(s.data, k)
                symi = r_info >> 8
                ref = refs[symi]
                if ref[0] == "S":
                    addend += sec_sym_off[symi]
                out.relocs.append((r_off + base, ref, r_info & 0xFF, addend))

    # Undefined references to symbols defined in this chunk resolve to the definition.
    undef_list = [u for name, u in undefined.items() if name not in defined]

    out_secs = list(sections.values())
    # Section header order: NULL, contents, rela, .symtab, .strtab, .shstrtab
    sec_index = 1
    for s in out_secs:
        s.index = sec_index
        sec_index += 1
    rela_secs = [s for s in out_secs if s.relocs]
    symtab_index = sec_index + len(rela_secs)
    strtab_index = symtab_index + 1
    shstrtab_index = strtab_index + 1

    strtab = bytearray(b"\0")
    str_cache: Dict[bytes, int] = {b"": 0}

    def add_str(s: bytes) -> int:
        off = str_cache.get(s)
        if off is None:
            off = str_cache[s] = len(strtab)
            strtab.extend(s + b"\0")
        return off

    def shndx_of(target) -> int:
        return target if isinstance(target, int) else target.index

    sym_data = bytearray(SYM.size)
    first_local = 1
    for name, value, size, info, other, target in locals_:
        sym_data += SYM.pack(add_str(name), value, size, info, other, shndx_of(target))
    first_global = len(sym_data) // SYM.size
    for name, value, size, info, other, target in globals_:
        sym_data += SYM.pack(add_str(name), value, size, info, other, shndx_of(target))
    undef_index: Dict[bytes, int] = {}
    for name, value, size, info, other, _ in undef_list:
        undef_index[name] = len(sym_data) // SYM.size
        sym_data += SYM.pack(add_str(name), 0, 0, info, other, SHN_UNDEF)

    def sym_index(ref) -> int:
        kind, v = ref
        if kind == "S":
            return first_local + sec_sym_local[id(v)]
        if kind == "L":
            return first_local + v
        if kind == "G":
            return first_global + v
        g = defined.get(v)
        return first_global + g if g is not None else undef_index[v]

    shstrtab = bytearray(b"\0")

    def add_shstr(s: bytes) -> int:
        off = len(shstrtab)
        shstrtab.extend(s + b"\0")
        return off

    headers: List[tuple] = [(0,) * 10]
    blobs: List[bytes] = [b""]
    for s in out_secs:
        headers.append((add_shstr(s.name), s.type, s.flags, 0, 0, s.size, 0, 0, s.align, s.entsize))
        blobs.append(bytes(s.data))
    for s in rela_secs:
        data = bytearray()
        for off, ref, rtype, addend in s.relocs:
            data += RELA.pack(off, (sym_index(ref) << 8) | rtype, addend)
        headers.append(
            (add_shstr(b".rela" + s.name), SHT_RELA, 0, 0, 0, len(data), symtab_index, s.index, 4, RELA.size)
        )
        blobs.append(bytes(data))
    headers.append(
        (add_shstr(b".symtab"), SHT_SYMTAB, 0, 0, 0, len(sym_data), strtab_index, first_global, 4, SYM.size)
    )
    blobs.append(bytes(sym_data))
    headers.append((add_shstr(b".strtab"), SHT_STRTAB, 0, 0, 0, len(strtab), 0, 0, 1, 0))
    blobs.append(bytes(strtab))
    name_off = add_shstr(b".shstrtab")
    headers.append((name_off, SHT_STRTAB, 0, 0, 0, len(shstrtab), 0, 0, 1, 0))
    blobs.append(bytes(shstrtab))

    out = bytearray(EHDR.size)
    final_headers = []
    for h, blob in zip(headers, blobs):
        h = list(h)
        if h[1] not in (SHT_NULL, SHT_NOBITS):
            out += bytes(align_up(len(out), 4) - len(out))
            h[4] = len(out)
            out += blob
        final_headers.append(h)
    out += bytes(align_up(len(out), 4) - len(out))
    shoff = len(out)
    for h in final_headers:
        out += SHDR.pack(*h)
    assert ehdr is not None, "no inputs"
    EHDR.pack_into(
        out, 0, ehdr[0], 1, ehdr[2], ehdr[3], 0, 0, shoff, ehdr[7], EHDR.size, 0, 0, SHDR.size, len(final_headers), shstrtab_index
    )
    tmp = output.with_suffix(output.suffix + ".tmp")
    tmp.write_bytes(out)
    tmp.replace(output)


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("inputs", type=Path, nargs="*")
    parser.add_argument("--rsp", type=Path, help="file listing inputs, one per line")
    args = parser.parse_args()
    inputs = list(args.inputs)
    if args.rsp:
        inputs += [Path(l) for l in args.rsp.read_text().split("\n") if l.strip()]
    try:
        merge(inputs, args.output)
    except ValueError as e:
        sys.exit(f"merge_objects: {e}")


if __name__ == "__main__":
    main()
