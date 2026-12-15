// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct ExcEntry { u32 start; u32 size; u32 offset; } ExcEntry;
typedef struct ExcTab { ExcEntry *table; ExcEntry *tableEnd; u32 base; u32 unk_0xc; u32 data; u32 unk_0x14; u32 unk_0x18; } ExcTab;
typedef struct ExcOut { u32 action; u32 start; u32 range; u32 base; u32 data; u32 unk_0x14; } ExcOut;

extern int fn_803C60F8(u32 addr, ExcTab *tab);
int fn_803C6180(u32 pc, ExcOut *out)
{
    ExcTab tab;
    int lo, hi, mid;
    u32 rel;
    u32 *e;
    char *act;
    out->action = 0;
    out->range = 0;
    if (!fn_803C60F8(pc, &tab)) return 0;
    out->base = tab.base;
    out->data = tab.data;
    out->unk_0x14 = tab.unk_0x14;
    rel = pc - tab.base;
    lo = 0;
    hi = (int)(tab.tableEnd - tab.table) / 3;
    while (lo <= hi) {
        u32 start;
        mid = (lo + hi) / 2;
        e = (u32 *)((char *)tab.table + mid * 12);
        start = e[0];
        if (rel < start) {
            hi = mid - 1;
        } else if (rel > start + (e[1] & 0x7fffffff)) {
            lo = mid + 1;
        } else {
            out->start = tab.base + start;
            if (e[1] >> 31) act = (char *)(e + 2);
            else act = (char *)(tab.data + e[2]);
            out->action = (u32)act;
            rel -= start;
            if (*(u16 *)act & 0x8) {
                u32 *p = (u32 *)(act + 4);
                for (; p[0] != 0; p += 2) {
                    u32 s = p[0];
                    if (s <= rel && s + ((u16 *)p)[2] * 4 >= rel) {
                        out->range = (u32)act + ((u16 *)p)[3];
                        return 1;
                    }
                }
            } else {
                u16 *p = (u16 *)(act + 2);
                for (; p[0] != 0; p += 3) {
                    if (p[0] <= rel && p[1] >= rel) {
                        out->range = (u32)act + p[2];
                        return 1;
                    }
                }
            }
            return 1;
        }
    }
    return 1;
}
