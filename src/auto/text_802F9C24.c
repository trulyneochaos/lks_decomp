// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048869B[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8032B0CC(void *, void *, int, float);

typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    char pad[0x10];
    u32 count;
    u16 *entries;
    float f18;
    char pad2[0x10];
    char *table;
} Data;

static inline int isValidPtr(void *p) {
    u32 a = (u32)p;
    int v6 = 1, v5 = 1, v4 = 1, v3 = 1, v2 = 1, v1 = 1;
    if (!((a & 0xff000000) == 0x80000000) && !((a & 0xff800000) == 0x81000000)) v1 = 0;
    if (!v1 && !((a & 0xf8000000) == 0x90000000)) v2 = 0;
    if (!v2 && !((a & 0xff000000) == 0xc0000000)) v3 = 0;
    if (!v3 && !((a & 0xff800000) == 0xc1000000)) v4 = 0;
    if (!v4 && !((a & 0xf8000000) == 0xd0000000)) v5 = 0;
    if (!v5 && !((a & 0xffffc000) == 0xe0000000)) v6 = 0;
    return v6;
}

void fn_802F9C24(Data *d) {
    int i;
    u32 n;

    if (!isValidPtr(d))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x531, lbl_8048869B + 0x61, d);
    if (!isValidPtr(d->table))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x532, lbl_8048869B + 0x8aa, d);
    for (i = 0; i < d->count; i++) {
        u16 e = d->entries[i];
        if (!(e & 0x8000))
            fn_8032B0CC((char *)d + 0x2c, d->table + (e & 0x3fff) * 0x4c, e & 0x3fff, d->f18);
    }
}
