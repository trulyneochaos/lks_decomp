// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct ExcEntry { u32 start; u32 size; u32 offset; } ExcEntry;
typedef struct ExcTab { ExcEntry *table; ExcEntry *tableEnd; u32 base; u32 unk_0xc; u32 data; u32 unk_0x14; u32 unk_0x18; } ExcTab;
typedef struct ExcOut { u32 action; u32 start; u32 range; u32 base; u32 data; u32 unk_0x14; } ExcOut;

extern int fn_803C60F8(u32 addr, ExcTab *tab);
void fn_803C6180(u32 pc, ExcOut *out)
{
    ExcTab tab;
    ExcEntry *e;
    int lo, mid, hi;
    u32 rel;
    char *act;
    out->action = 0;
    out->range = 0;
    if (!fn_803C60F8(pc, &tab)) return;
    out->base = tab.base;
    out->data = tab.data;
    out->unk_0x14 = tab.unk_0x18;
    rel = pc - tab.base;
    lo = 0;
    hi = tab.tableEnd - tab.table;
    for (;;) {
        if (lo > hi) return;
        mid = (lo + hi) / 2;
        e = tab.table + mid;
        if (rel < e->start) {
            hi = mid - 1;
        } else if (rel > e->start + (e->size & 0x7fffffff)) {
            lo = mid + 1;
        } else {
            out->start = *(u32 *)((char *)&tab + 8) + e->start;
            if (e->size >> 31) act = (char *)&e->offset;
            else act = (char *)(tab.data + e->offset);
            out->action = (u32)act;
            rel -= e->start;
            if ((*(u16 *)act >> 3) & 1) {
                u32 *p = (u32 *)(act + 4);
                for (; p[0] != 0; p += 2) {
                    u32 end = p[0] + ((u16 *)p)[2] * 4;
                    if (p[0] > rel) continue;
                    if (end >= rel) {
                        out->range = (u32)act + ((u16 *)p)[3];
                        return;
                    }
                }
            } else {
                u16 *p = (u16 *)(act + 2);
                for (; p[0] != 0; p += 3) {
                    if (p[0] <= rel && p[1] >= rel) {
                        out->range = (u32)act + p[2];
                        return;
                    }
                }
            }
            return;
        }
    }
}
