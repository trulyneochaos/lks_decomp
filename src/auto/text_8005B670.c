// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *f[64]; } Obj8005B670;
extern void *fn_80095E60(void *);
extern void fn_802BC3A8(void);
extern void fn_802BCF28(void);
extern void *fn_8017FA20(void);
extern void *fn_801B4544(void);
extern void *fn_80056288(void *);
extern void *fn_8019BAA0(void);
extern void *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void fn_800651A8(void);
extern void fn_800683D8(void);
extern void *fn_800AEE70(void);
extern void fn_800B48F0(void);
extern void fn_800BF664(void);
extern void fn_8005E02C(void *);
extern void fn_8017FFCC(void *, int, int);
extern int fn_800E3B58(void *);
extern int fn_80180720(void *, void *, int, int);
extern void fn_8019DCC0x(void *);
extern int fn_80090660(void *, int);
extern int fn_8019E0D0(void *);
extern int fn_800BFDD4(void);
extern int fn_8004DB88(void *, unsigned int);
extern void fn_8019BE18(void *);
extern int fn_8019E174(void *);
extern int fn_8019E1EC(void *);
extern void *fn_80169180(void);
extern int fn_802DF870(void *);
extern void fn_801802E4(void *);
extern void fn_8018034C(void *, int);
extern int fn_800E4048(void *, int);
extern void fn_800E4720(void *);
extern void fn_801B674C(void *);
extern void fn_800E4794(void);
extern int fn_801807D8(void *, void *, int);
extern void fn_800E58B8(void *);
extern void fn_80093ADC(void *, void *, int);
extern void fn_801B5714(void *);
extern void fn_801B6454(void *);
extern void fn_800E4070(void *);
extern void *fn_8015371C(void);
extern void fn_801538CC(void);
extern void fn_800B0804(void *, void *);
extern void fn_8023E494(void);
extern void fn_8023E8BC(void);
extern void fn_8008FCA8(void **);
extern void fn_8009029C(void *, int, void **);
extern int fn_8019E388(void *, int);
extern void *lbl_80557580;
extern void *lbl_80557568;
extern char lbl_804D6C54[];
extern void fn_8019DCC0(void *);
#pragma use_lmw_stmw on
void fn_8005B670(void *self)
{
    void *info;
    void *root;
    void *a;
    void *b;
    void *c;
    void *d;
    void *args[4];
    int f0, f1, f2, f3, f4, f5;
    int r29;
    char *p;
    Obj8005B670 *m;
    int r;
    void *s, *t, *o, *g;
    int v;

    info = fn_80095E60(self);
    fn_802BC3A8();
    fn_802BCF28();
    m = *(Obj8005B670 **)((char *)lbl_80557580 + 0xa04);
    ((void (*)(Obj8005B670 *))m->f[3])(m);
    r29 = ((int *)self)[0x1f08 / 4];
    s = (char *)self + 0x1c;
    f0 = 1; f1 = 1; f2 = 1; f3 = 17; f4 = 1; f5 = 1;
    root = fn_8017FA20();
    a = fn_801B4544();
    c = fn_80056288(lbl_80557568);
    b = fn_8019BAA0();
    args[1] = 0;
    if (r29 == 0) {
        p = (char *)fn_8005FE94(0);
        fn_80181F60(p + 0x2030, 8);
        fn_800651A8();
        fn_800683D8();
        fn_800AEE70();
        fn_800B48F0();
        if (c != 0 && ((int (*)(void *))(*(char **)c + 0xd4))(c) < 1) {
            fn_800BF664();
            fn_8005E02C(self);
            f0 = 0;
            f1 = 0;
            f2 = 0;
            f3 = 0;
            f4 = 0;
            fn_8017FFCC(root, 0x78, 1);
        } else if (fn_800E3B58(s) != 0) {
            f2 = 0;
            f3 = 0;
            f0 = 0;
        } else if (fn_80180720(root, &args[1], 1, 1) != 0) {
            f2 = 0;
            f3 = 0;
            f0 = 0;
            fn_8019DCC0(b);
        }
        if (fn_80090660((char *)self + 0x1614, 1) != 0) {
            f4 = 0;
            f1 = 0;
        }
    }
    if (f2 == 1) {
        if (fn_8019E0D0(b) != 0 && fn_800BFDD4() == 0) {
            if (fn_8004DB88((char *)self + 0x80, 0x8) == 0) {
                fn_8019BE18(b);
                f0 = 0;
                f1 = 0;
                f3 = 0;
                if (fn_8019E174(b) == 0) {
                    if (fn_8019E1EC(b) == 0) {
                        f0 = 1;
                        if (fn_802DF870((char *)fn_80169180() + 0x57b0) != 0) {
                            f0 = 0;
                            f1 = 0;
                            f3 = 0;
                        }
                    }
                }
            }
        } else {
            goto skip2;
        }
    }
    if (r29 == 0) {
        fn_801802E4(root);
    } else if (r29 == 1) {
        fn_8018034C(root, 1);
    }
skip2:
    if (fn_800E4048(self, 1) != 0 && f0 != 0 && f5 != 0) {
        fn_800E4720(self);
    }
    fn_801B674C(a);
    fn_800E4794();
    if (f0 != 0 && fn_801807D8(root, 0, 0) != 0) {
        fn_8018034C(root, 7);
    }
    if (fn_800E4048(self, 2) != 0 && f2 != 0) {
        fn_800E58B8(self);
    }
    if (fn_800E4048(self, 4) != 0) {
        v = fn_800E4048(self, 0x100);
        if (v == 0)
            f1 = 0;
        fn_80093ADC(self, info, f1);
    }
    if (f2 != 0 && fn_80090660((char *)self + 0x1614, 1) == 0) {
        fn_801B5714(a);
        fn_801B6454(a);
    }
    if (fn_800E4048(self, 1) != 0) {
        fn_800E4070(self);
    }
    if (fn_8015371C() != 0) {
        fn_801538CC();
    }
    if (fn_8004DB88((char *)self + 0x80, 0x20000000) == 0 && fn_800AEE70() != 0) {
        fn_800B0804(fn_800AEE70(), lbl_804D6C54);
    }
    fn_8023E494();
    fn_8023E8BC();
    fn_8008FCA8(args);
    t = (char *)self + 0x1fbc;
    args[0] = self;
    args[1] = t;
    o = (char *)self + 0x1614;
    g = *(void **)((char *)o + 8);
    (*(void (**)(void *, void *))(*(char **)g + 0xc))(o, args);
    o = (char *)self + 0x164c;
    g = *(void **)((char *)o + 8);
    (*(void (**)(void *, void *))(*(char **)g + 0xc))(o, args);
    o = (char *)self + 0x1684;
    g = *(void **)((char *)o + 8);
    (*(void (**)(void *, void *))(*(char **)g + 0xc))(o, args);
}
