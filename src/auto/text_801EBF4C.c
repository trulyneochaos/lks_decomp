// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80473548[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern float lbl_8055BF74;
extern float lbl_8055BF98;
extern void fn_801813B0(void *dst, void *src);
extern void *fn_800AEE70(void);
extern void *fn_800B4634(void *a, int i);
extern void fn_800EC8F4(void *o, float *out);
extern float PSVECSquareDistance(const void *a, const void *b);
extern int fn_8004FEEC(float a, float b, void *c, void *d, void *e);
extern int fn_800EC75C(void *o, int i);
typedef struct {
    const char *names[4];
} NamesTbl_EBF4C;

typedef struct {
    int flag;
    int val;
} SubTarget_EBF4C;

struct SelfObj_EBF4C {
    int kind;   /* +0x00 */
    void *dst;  /* +0x04 */
    int y8;     /* +0x08 */
    float yc;   /* +0x0c */
    int y10;    /* +0x10 */
    int y14;    /* +0x14 */
    char y18[0xc]; /* +0x18 */
};

int fn_801EBF4C(char *self, int mode)
{
    char sp40[0xc];
    char sp34[0xc];
    float sp28[3];
    char buf[0x50];
    NamesTbl_EBF4C names;
    int id;
    float dist;
    float dist2;
    float f;
    void *r28;
    void *mgr;
    int i;
    void *o;
    int found;

    if (mode != 9)
        return 0;
    fn_801813B0(self + 0x18, sp40);
    fn_801813B0(self + 0x18, sp34);
    id = -1;
    if (*(int *)(self + 0x10) == 0) {
        id = *(int *)(self + 0x14);
    } else {
        names = *(NamesTbl_EBF4C *)lbl_80473548;
        sprintf(buf, lbl_8049D6D8, names.names[*(int *)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    if (*(int *)(self + 8) == 1) {
        f = *(float *)(self + 0xc);
    } else {
        names = *(NamesTbl_EBF4C *)lbl_80473548;
        sprintf(buf, lbl_8049D6D8, names.names[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055BF74;
    }
    dist2 = f * f;
    r28 = 0;
    mgr = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        o = fn_800B4634(mgr, i);
        if (o == 0)
            continue;
        if (*(int *)((char *)o + 0x288) == 0)
            continue;
        if (((int (*)(void *))(*(void ***)o)[0x11])(o) != 999)
            continue;
        fn_800EC8F4(o, sp28);
        dist = PSVECSquareDistance(sp40, sp28);
        if (dist >= dist2)
            continue;
        if (!fn_8004FEEC(f, lbl_8055BF98, sp40, sp34, sp28))
            continue;
        if (id >= 0 && fn_800EC75C(o, 0) != id)
            continue;
        dist2 = dist;
        r28 = o;
    }
    if (r28 == 0)
        return 0;
    found = *(int *)((char *)r28 + 0xc);
    if (*(int *)self == 3 && *(void **)(self + 4) != 0) {
        SubTarget_EBF4C *p = *(SubTarget_EBF4C **)(self + 4);
        if (p->flag == 0) {
            p->val = found;
            return 1;
        }
    }
    return 0;
}
