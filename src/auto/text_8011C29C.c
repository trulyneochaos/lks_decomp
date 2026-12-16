// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma use_lmw_stmw on

extern void fn_8011DF48(char *);
extern char *fn_800AEE70(void);
extern void fn_800B6494(char *, char *, char *);
extern int fn_8014D0B8(int);
extern char fn_8011360C(char *);
extern int fn_8020CF34(void);
extern int fn_80207C74(void);
extern int fn_8004F18C(int);
extern void fn_800EC560(char *, int);
extern void *fn_800B3CE4(char *, int);
extern int fn_80208F20(int);
extern void fn_802C4FA4(int, int);
extern char *fn_8020DA60(int, int);
extern void fn_800EC6D0(char *, int, int);
extern int fn_8014D130(int, int);
extern void fn_8011DDF4(char *, int);
extern int fn_8020D1E4(int, int);
extern int fn_8020D9DC(int, int, int);
extern int fn_8020DAB0(int, int, int);
extern unsigned short fn_80230F94(char *);
extern int fn_80115464(char *);
extern char *strcpy(char *, char *);
extern void fn_80231484(char *);
extern unsigned short *lbl_8049D500[];
extern int lbl_8049D478[];
extern char *lbl_8049D488[];
void fn_8011C29C(char *self, char *p)
{
    char *p2;
    char r0, r1, r2;
    unsigned int r3;
    int v;
    int a, b, c, d, e, g;
    char *f;

    if (p == 0) {
        fn_8011DF48(self);
        return;
    }
    fn_800B6494(fn_800AEE70(), p, self);
    v = *(int *)(self + 0x10);
    r0 = fn_8014D0B8(*(int *)(v + 0x10));
    r1 = fn_8011360C(p);
    a = fn_8020CF34();
    fn_80207C74();
    b = fn_8004F18C(v);
    fn_800EC560(self, *(int *)(p + 0x18));
    *(int *)(self + 0x37c) = 1;
    if (*(int *)(self + 0x288) != 0) {
        c = *(int *)(self + 0x208);
    } else {
        c = -1;
    }
    if ((unsigned int)(c + 1) != 0xffff) {
        p2 = (char *)fn_800B3CE4(fn_800AEE70(), c);
        if (p2 != 0) {
            r1 = fn_8011360C(p2);
        }
    }
    r2 = r1;
    (void)r2;
    if (r1 < 0) {
        e = 0;
    } else if (r1 < 4) {
        r3 = fn_8014D0B8(*(int *)(*(int *)(self + 0x10) + 0x10));
        g = fn_80207C74();
        g = fn_80208F20(r0);
        if (g != 0) {
            e = *(unsigned char *)(g + r1 + 0x4c);
        } else {
            e = 0;
        }
    } else {
        e = 0;
    }
    e = (short)e;
    *(short *)(self + 0x630) = e;
    if (e > 1) {
        e = (int)(*(int (**)(char *))(*(char **)self + 0x24))(self);
        fn_802C4FA4(e, 0);
    } else {
        e = (int)(*(int (**)(char *))(*(char **)self + 0x24))(self);
        fn_802C4FA4(e, 1);
    }
    d = *(short *)(self + 0x66e) + 1;
    if (d < 0) d = 0;
    if (d > 100) d = 100;
    *(short *)(self + 0x66e) = d;
    f = lbl_8049D488[8];
    if (r1 == 1) f = lbl_8049D488[5];
    g = lbl_8049D478[r1];
    d = 0;
    if (fn_8020D1E4(a, b) != 0) {
        if (fn_8020D9DC(a, b, g) == 0) d = 1;
    }
    if (r1 == 0) f = lbl_8049D488[3];
    if (r1 == 2) f = lbl_8049D488[3];
    fn_800EC6D0(self, 6, 0);
    if (d != 0 && r1 == 1) {
        if (r3 != 0x17 && r3 != 0x18) {
            if (r3 == 0x1f) {
                fn_8011DDF4(self, fn_8014D130(*(int *)(v + 0x10), 0));
            } else {
                fn_8011DDF4(self, 0x1f4);
                fn_800EC6D0(self, 6, 1);
                f = lbl_8049D488[4];
            }
        }
    }
    if (d != 0 && r1 == 3) {
        g = 0x29;
        switch (r3) {
        case 0x21: g = 0x28; break;
        case 0x23: g = 0x29; break;
        case 0x2a: g = 0x20; break;
        default: g = 0x37; break;
        }
        fn_8011DDF4(self, g);
    }
    a = fn_8020DAB0(a, g, b);
    if (a != 0) {
        f = (char *)a;
        f = fn_8020DA60(a, g);
        if (fn_80230F94(p + 0x360) == 0x3b || fn_80230F94(p + 0x360) == 0xc454) {
            if (fn_80115464(p) == 0x2d && r3 == 0x1e) {
                f = lbl_8049D488[1];
            }
        }
        strcpy(self + 0x610, f);
    }
    {
        unsigned short *tab[4];
        unsigned short *q;
        int sel = 0;
        if (r3 == 0x17) sel = 1;
        if (r3 == 0) sel = 2;
        tab[0] = lbl_8049D500[0];
        tab[1] = lbl_8049D500[1];
        tab[2] = lbl_8049D500[2];
        tab[3] = lbl_8049D500[3];
        *(unsigned short *)(self + 0x686) = 0;
        q = tab[sel];
        while (*q != 0) {
            fn_80231484(self + *(unsigned short *)(self + 0x686) * 4 + 0x688);
            *(unsigned short *)(self + 0x686) += 1;
            q += 1;
        }
    }
    if (d != 0) {
        (*(void (**)(char *, int))(*(char **)self + 0x9c))(self, 1000);
    }
}
