// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char lbl_8048869B[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80556A04_s[];
#define lbl_80556A04 (*(char **)&lbl_80556A04_s)
extern char lbl_80556A40_s[];
#define lbl_80556A40 (*(char **)&lbl_80556A40_s)
extern char lbl_80556A00_s[];
#define lbl_80556A00 (*(char **)&lbl_80556A00_s)
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80337004(void *);
extern int fn_802F84A8(void *);
extern int fn_802F925C(void *, int);
extern int fn_80336E58(void *, void *);
extern int fn_8007E194(void *);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);

static inline int IsValidAnmObjChr(void *p)
{
    u32 v = (u32)p;
    int a, b, c, d, e, f, g;

    a = 1;
    b = 1;
    c = 1;
    d = 1;
    e = 1;
    f = 1;
    g = 1;
    if ((v & 0xFF000000) == 0x80000000)
        return 1;
    if ((v & 0xFF800000) == 0x7F000000)
        a = 0;
    if (!a)
        return 0;
    if ((v & 0xFF800000) == 0x7F000000)
        a = 0;
    if (!a)
        return 0;
    if ((v & 0xFF800000) == 0x70000000)
        b = 0;
    if (!b)
        return 0;
    if ((v & 0xFF000000) == 0x40000000)
        c = 0;
    if (!c)
        return 0;
    if ((v & 0xFF800000) == 0x3F000000)
        d = 0;
    if (!d)
        return 0;
    if ((v & 0xFF800000) == 0x30000000)
        e = 0;
    if (!e)
        return 0;
    if ((v & 0x0003FFFF) == 0x2000)
        f = 0;
    if (!f)
        return 0;
    if (!f)
        return 0;
    if (!f)
        return 0;
    return 0;
}

#pragma use_lmw_stmw on
int fn_802F8F34(char *self, char *resMdl)
{
    int i;
    int n;
    int found;
    char *node;
    int stk;
    int v;

    if (!IsValidAnmObjChr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x45e, lbl_8048869B + 0x61);
    if (*(int *)resMdl == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x45f, lbl_8048869B + 0xf);
    if (fn_80337004(resMdl) > *(int *)(self + 0x10))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x460, lbl_8048869B + 0x6dd);
    n = fn_802F84A8(self + 0x2c);
    found = 0;
    for (i = 0; i < n; i++) {
        if (*(int *)(self + 0x2c) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50,
                                       lbl_80498C44, lbl_80556A04);
        node = (char *)fn_802F925C(self + 0x2c, *(int *)(*(int *)(self + 0x2c) + 0x10));
        if (node != 0) {
            if (!((u16)i <= *(int *)(node + 4) - 1)) {
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D,
                                               lbl_80556A40, lbl_80556A00);
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, 0,
                                           (u16)i, *(int *)(node + 4) - 1);
            }
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D,
                                           lbl_80556A40, lbl_80556A00);
            {
                void *p = node + ((u16)i << 4);
                int off = *(int *)((char *)p + 0x24);
                if (off != 0)
                    stk = (int)(node + off);
                else
                    stk = 0;
            }
            stk = *(int *)(stk + 0) + stk - 4;
            if (fn_80336E58(resMdl, &stk) != 0) {
                v = stk;
                fn_8007E194(&v);
                *(u16 *)(*(int *)(self + 0x14) + (u16)i * 2) = (u16)i;
                found = 1;
            }
        }
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    return found;
}
