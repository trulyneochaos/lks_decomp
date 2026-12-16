// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *p[4];
} T4;
typedef struct {
    int a, b;
} Arg;
extern T4 lbl_804734A0;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern float lbl_8055BF30;
extern void fn_800D8B44(void);
extern void fn_800D8AE8(void *);
extern int fn_800D8B70(void *, short, float, float, float);
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern int fn_803C7660(int, int, int);
extern unsigned long fn_80059AB4(void);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern void fn_8008FBA8(void *a, void *b);
extern void *memcpy(void *dst, const void *src, unsigned long n);

static inline int getArg(int type, int ok, int val)
{
    char buf[0x40];
    T4 t;
    if (type == ok) {
        return val;
    }
    t = lbl_804734A0;
    sprintf(buf, lbl_8049D6D8, t.p[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

int fn_801E8478(Arg *self, int n)
{
    int k;
    short s;
    float x, y, z;
    char work[0x5c];

    if (self[0].a == 0) {
        k = self[0].b;
    } else {
        k = getArg(self[0].a, 0, 0);
    }
    switch (k) {
    case 0:
        fn_800D8B44();
        goto out;
    case 1:
        fn_800D8AE8(work);
        break;
    default:
        goto out;
    }
    if (self[1].a == 0) {
        s = self[1].b;
    } else {
        s = getArg(self[1].a, 0, 0);
    }
    if (self[2].a == 1) {
        x = *(float *)&self[2].b;
    } else {
        getArg(self[2].a, 1, 0);
        x = lbl_8055BF30;
    }
    if (self[3].a == 1) {
        y = *(float *)&self[3].b;
    } else {
        getArg(self[3].a, 1, 0);
        y = lbl_8055BF30;
    }
    z = lbl_8055BF30;
    if (n >= 5) {
        if (self[4].a == 1) {
            z = *(float *)&self[4].b;
        } else {
            getArg(self[4].a, 1, 0);
            z = lbl_8055BF30;
        }
    }
    fn_800D8B70(work, s, x, y, z);
    {
        char *base = (char *)fn_80059AB4();
        if (*(unsigned char *)(base + 0x1680) != 0) {
            char *p = base + 0x164c;
            char *m = (char *)fn_800733DC(0x70, p + 0x10);
            if (m == 0) {
                fn_800D8AE8(work);
            }
            fn_8007347C(m, p + 0x10);
            fn_803C7660(0, 0, 0);
            if (m != 0) {
                memcpy(m, work, 0x70);
                fn_8008FBA8(p, m);
            }
        }
    }
out:
    return 1;
}
