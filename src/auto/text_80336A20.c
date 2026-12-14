// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct Unk80336A20_0 {
    u32 unk0;
} Unk80336A20_0;

typedef struct Unk80336A20_1 {
    int unk0;
} Unk80336A20_1;

typedef struct Unk80336A20_2 {
    int unk0;
    int unk4;
    void *unk8;
} Unk80336A20_2;
extern char lbl_8048DE18[];
extern char lbl_804AF856[];
extern char lbl_804AF83C[];
extern char lbl_8049B970[];
extern char lbl_80556D30_s[];
#define lbl_80556D30 (*(char **)&lbl_80556D30_s)
extern char lbl_8049B9D8[];
extern char lbl_8049B9B0[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
typedef struct Unk80336A20_3 {
    int unk0;
} Unk80336A20_3;

Unk80336A20_3 *fn_803368C4(Unk80336A20_0 *);
int fn_803364F8(Unk80336A20_0 *);
int fn_80336940(Unk80336A20_1 **);
int fn_80090AD4(void *, void *);
void fn_80336274(Unk80336A20_0 *, int *, int *);
#pragma use_lmw_stmw on
int fn_80336A20(Unk80336A20_0 **a, Unk80336A20_1 **b, Unk80336A20_2 *c, Unk80336A20_1 *d)
{
    Unk80336A20_3 *v;
    int i;
    int j;
    Unk80336A20_0 *p;

    if (*b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xc87, lbl_8048DE18 + 0x5bf);
    }
    p = *a;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF856, 0x230, lbl_804AF83C, lbl_8049B970, (int)lbl_80556D30);
    }
    if (((Unk80336A20_2 *)p)->unk8 != 0) {
        return 1;
    }
    v = fn_803368C4(p);
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B9D8, 0x8f, lbl_8049B9B0);
    }
    if (d != (Unk80336A20_1 *)v->unk0) {
        return 0;
    }
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B9D8, 0x8f, lbl_8049B9B0);
    }
    if (fn_80090AD4(&v[1], c) != 0) {
        return 0;
    }
    if (fn_803364F8(p) == 0) {
        if (fn_80336940(b) != 0) {
            return 0;
        }
        j = c->unk0;
        i = (*b)->unk0;
        fn_80336274(p, &i, &j);
    }
    return 1;
}
