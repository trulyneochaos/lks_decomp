// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
extern char lbl_8049B9D8[];
extern char lbl_8049B9B0[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_80556A40_s[];
extern char lbl_80556CA8_s[];
int fn_80330024(int **, int **);
}
#define lbl_80556A40 (*(char **)&lbl_80556A40_s)
#define lbl_80556CA8 (*(char **)&lbl_80556CA8_s)

namespace nw4r {
namespace db {

void Panic(const char *, int, const char *, ...);

} // namespace db
} // namespace nw4r

typedef struct Unk80330280_0 {
    void *table;
} Unk80330280_0;

typedef struct Unk80330280_1 {
    u32 unk0;
} Unk80330280_1;

typedef struct Unk80330280_2 {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
} Unk80330280_2;

typedef struct Unk80330280_3 {
    u32 table;
} Unk80330280_3;

extern "C" void *fn_80330280(Unk80330280_0 *arg0, Unk80330280_1 *arg1)
{
    Unk80330280_2 *v;
    Unk80330280_2 *t;
    u8 *base;
    u32 n;
    u32 idx;
    u32 sh;
    void *key;

    if (arg1 == 0) {
        nw4r::db::Panic(lbl_8049B9D8, 0x8f, lbl_8049B9B0);
    }
    if (arg0->table == 0) {
        nw4r::db::Panic(lbl_8049B9D8, 0x8f, lbl_8049B9B0);
    }
    n = arg1->unk0;
    base = (u8 *)arg1 + 4;
    if (*((u32 *)arg0->table) == 0) {
        nw4r::db::Panic(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556CA8);
    }
    v = (Unk80330280_2 *)((u8 *)arg0->table + 8);
    key = (void *)((u8 *)arg0->table + v->unk6 * 16 + 8);
    for (;;) {
        u16 cur = v->unk4;
        if ((cur & 0xfff) < n) {
            idx = (cur >> 3) & 0x1fff;
            sh = cur & 7;
            if (((s8)base[idx] >> sh) & 1) {
                t = (Unk80330280_2 *)((u8 *)arg0->table + cur * 16 + 8);
            } else {
                t = (Unk80330280_2 *)((u8 *)arg0->table + cur * 16 + 8);
            }
        } else {
            t = (Unk80330280_2 *)((u8 *)arg0->table + cur * 16 + 8);
        }
        v = t;
        if (v->unk0 < ((Unk80330280_1 *)&t->unk4)->unk0) {
            continue;
        }
        break;
    }
    if (v == t) {
        return t;
    }
    if (fn_80330024((int **)&arg1, (int **)&key) != 0) {
        return v;
    }
    return 0;
}
