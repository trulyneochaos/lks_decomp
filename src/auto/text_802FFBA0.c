// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern float lbl_8055E3AC;
extern void fn_80310564(float **self, float, float, float, float);
extern void fn_80310628(float **self, float, float, float, float, float, float);
extern void fn_802FFE3C(float *dst, const float *src);
extern void fn_8004BDB4(float *dst, const float *src);
extern void fn_8031004C(void *self, void *v);
extern void fn_803101A0(void *self, void *a);

#pragma use_lmw_stmw on
typedef struct Res802FFBA0 {
    int id;
    int unk4;
} Res802FFBA0;

static inline int fn_802FFBA0_IsValid(unsigned int p)
{
    int f, e, d, c, b, a;
    a = 1; b = 1; c = 1; d = 1; e = 1; f = 1;
    if ((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000) f = 0;
    if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
    if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
    if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
    if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
    if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
    return a;
}

void fn_802FFBA0(void *self, void **out, int mode)
{
    char tmp[0x14];
    Res802FFBA0 *res;
    float f1, f2;
    float pos[3];

    if (!fn_802FFBA0_IsValid((unsigned int)self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5c3, lbl_804896EB + 0xf, self);
    if (*out == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5c4, lbl_804896EB + 0x4f2);
    res = (*(Res802FFBA0 *(*)(void *, char *, int))(*(char **)self + 0x8c))(self, tmp, mode);
    if (!(res->id & 2)) {
        if (res->unk4 == 0) {
            fn_80310564((float **)out, *(float *)((char *)res + 0x30), *(float *)((char *)res + 0x14),
                        *(float *)((char *)res + 0x18), *(float *)((char *)res + 0x1c));
        } else if (res->unk4 == 1) {
            f1 = *(float *)((char *)res + 0x30) * lbl_8055E3AC;
            f2 = f1 * *(float *)((char *)res + 0x14);
            fn_80310628((float **)out, f1, -f1, f2, -f2,
                        *(float *)((char *)res + 0x18), *(float *)((char *)res + 0x1c));
        } else {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x5ed, lbl_804896EB + 0x519);
        }
    }
    switch (*(int *)((char *)res + 0x20)) {
    case 0:
        *(int *)(tmp + 0xc) = 1;
        fn_802FFE3C(pos, (const float *)((char *)res + 0x20));
        fn_8004BDB4((float *)tmp + 7, pos);
        break;
    case 1:
        *(int *)(tmp + 0xc) = 2;
        fn_802FFE3C(pos, (const float *)((char *)res + 0x20));
        fn_8004BDB4((float *)tmp + 12, pos);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x608, lbl_804896EB + 0x548);
        break;
    }
    fn_8031004C(out, (char *)res + 8);
    fn_803101A0(out, tmp);
}
