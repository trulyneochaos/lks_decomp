// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char *_StringBase(char *);
extern int fn_8007C188(void *);
extern int fn_80336C78(int *);
extern int fn_80330D88(void *, char *);
extern void fn_8007F5C0(char *, int *, char *);
extern int fn_8007E62C(char *);
extern int fn_80337AA0(void *, char *);
extern void fn_80317F38(int *, char *, int);
extern unsigned int fn_80317A24(int *);
extern void fn_80336B84(void *, int, ...);
extern void fn_80336A20(void *, void *, void *, void *, int);
extern long strlen(const char *);
extern char *sprintf(char *, const char *, ...);
extern char lbl_80464B4C[], lbl_80497136[], lbl_8049711C[], lbl_80497F78[], lbl_80497F58[];
extern char lbl_8049B928[], lbl_8049B8F0[], lbl_8049B8E0[], lbl_8049B8BC[];
extern char lbl_8049B9D8[], lbl_8049B9B0[], lbl_8049B960[], lbl_8049B938[];
extern char lbl_8049B9A0[], lbl_8049B980[], lbl_8049B970[];
extern char lbl_80554F0C[], lbl_805556A4[], lbl_805556A8[], lbl_805556A0[];

int fn_800E159C(char *self)
{
    char *tag;
    int res;
    int a;
    int *m;
    int n;
    int i;
    int k;
    char buf[0x40];
    char buf2[0x40];
    float f;
    int b[8];
    int c[8];

    if (!fn_8007A6EC(self))
        return 0;
    if ((*(int *)(self + 0x1a4) & 1) == 0)
        return 0;
    b[0] = fn_8007C188(self);
    tag = (char *)fn_80336C78(b);
    res = fn_80330D88(&b[1], lbl_80464B4C + 0x3b);
    if (res == 0)
        return 0;
    f = *(float *)(self + 0x10);
    c[0] = *(int *)(self + 0xc);
    c[1] = *(int *)(self + 0x10);
    c[2] = *(int *)(self + 0x14);
    for (i = 0; i < 3; i++) {
        sprintf(buf, lbl_80464B4C + 0x40, i + 1);
        fn_8007F5C0(self, c, buf);
        if (*(float *)((char *)c + 4) == f) {
            sprintf(buf2, lbl_80464B4C + 0x4c, i + 1);
            res = fn_80330D88(&buf2[4], buf2);
        }
    }

    m = (int *)fn_8007E62C(self);
    if (m == 0)
        return 0;
    a = fn_80337AA0(b, lbl_80464B4C + 0x54);
    if (a == 0)
        return 0;
    if (m == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
    {
        int x[4];
        fn_80317F38(x, (char *)m, *(int *)((char *)m + 0xc));
        if (x[0] == 0)
            return 0;
        if (fn_80317A24(&x[1]) == 0)
            return 0;
        if (m == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
        n = *(int *)((char *)m + 0x2c);
        for (k = 0; k < n; k++) {
            char *p;
            int *q;
            if (m == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
            if ((unsigned int)k >= *(unsigned int *)((char *)m + 0x2c))
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B928, 0x2d6, lbl_8049B8F0);
            if (m == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_805556A8);
            if (*(int *)((char *)m + 0x30) != 0)
                p = (char *)m + *(int *)((char *)m + 0x30);
            else
                p = 0;
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B8E0, 0x2d8, lbl_8049B8BC);
            p = p + k * 0x34;
            if (((unsigned int)p & 3) != 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B960, 0x230, lbl_8049B938);
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B9A0, 0x230, lbl_8049B980, lbl_8049B970, lbl_805556A0);
            if (*p != 0)
                q = (int *)(p + *p - 4);
            else
                q = 0;
            if (q == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B9D8, 0x8f, lbl_8049B9B0);
            fn_80336B84(b, b[2], *q, &b[4], a);
        }
        for (k = 0; k < n; k++) {
            char *p;
            int *q;
            if (m == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
            if ((unsigned int)k >= *(unsigned int *)((char *)m + 0x2c))
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B928, 0x2d6, lbl_8049B8F0);
            if (m == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_805556A8);
            if (*(int *)((char *)m + 0x30) != 0)
                p = (char *)m + *(int *)((char *)m + 0x30);
            else
                p = 0;
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B8E0, 0x2d8, lbl_8049B8BC);
            p = p + k * 0x34;
            if (((unsigned int)p & 3) != 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049B960, 0x230, lbl_8049B938);
            fn_80336A20(b, &b[2], &b[4], (void *)a, strlen(lbl_80464B4C + 0x3b));
        }
    }
    return 1;
}
