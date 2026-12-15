// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct {
    int unk_00;
    int unk_04;
    int unk_08;
} Ctx;

typedef struct {
    int unk_00;
    int unk_04;
    int unk_08;
    short unk_0c;
    short unk_0e;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
} Cfg;

extern Cfg lbl_804D6CF0;
extern char lbl_804D6CCC[];
extern unsigned char lbl_80554F60;
extern void *lbl_80557588;
extern void *lbl_8055758C;
extern int lbl_80557590;
extern void fn_800728E4(void *, void *, int, int);
extern void fn_80059DC0(void);
extern void fn_8005A564(void *, void *, void *);
extern void *fn_800651A8(void);
extern int fn_800731B4(void *);
extern void fn_800728C0(void *);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_802237CC(void);
extern void fn_80224354(void);
extern void fn_8005F07C(void);
extern void fn_8005F0A4(void);
extern void fn_8005F0CC(void);
extern void fn_8005F0F4(void);
extern void fn_8005F11C(void);

void fn_8005F220(Ctx *self, Cfg *cfg)
{
    char *obj;
    char *g;
    char *p;
    void *vbuf;
    char *vt;
    char *sp;
    int t;
    int i;

    self->unk_08 = 0;
    lbl_804D6CF0.unk_00 = cfg->unk_00;
    lbl_804D6CF0.unk_04 = cfg->unk_04;
    lbl_804D6CF0.unk_08 = cfg->unk_08;
    lbl_804D6CF0.unk_0c = cfg->unk_0c;
    lbl_804D6CF0.unk_10 = cfg->unk_10;
    lbl_804D6CF0.unk_14 = cfg->unk_14;
    lbl_804D6CF0.unk_18 = cfg->unk_18;
    lbl_804D6CF0.unk_1c = cfg->unk_1c;
    fn_800728E4((char *)self + 0x18, (void *)cfg->unk_18, cfg->unk_1c, 1);
    lbl_8055758C = (char *)self + 0x18;
    fn_80059DC0();
    fn_8005A564(lbl_8055758C, cfg, 0);
    *(volatile unsigned char *)&lbl_80554F60 = 1;
    g = fn_800651A8();
    obj = g + 0xa4;
    t = fn_800731B4(obj);
    vt = *(char **)(obj + 0x20);
    lbl_80557590 = ((int (*)(char *, int))*(void **)(vt + 0xc))(obj, t - 0x800);
    fn_800728C0(lbl_804D6CCC);
    fn_800728E4(lbl_804D6CCC, (void *)lbl_80557590, t - 0x800, 1);
    p = (char *)fn_800733DC(0x3c9c0 - 0x3c60, lbl_804D6CCC);
    if (p == 0) {
        fn_802237CC();
        fn_8007347C(p, lbl_804D6CCC);
        fn_803C7660(0, 0, 0);
    }
    lbl_80557588 = p;
    *(void **)(p + 0x368) = fn_8005F07C;
    {
        char *q = (char *)lbl_80557588;
        *(void **)(q + 0x36c) = fn_8005F0A4;
        *(void **)(q + 0x370) = fn_8005F0CC;
        *(void **)(q + 0x374) = fn_8005F0F4;
    }
    fn_80224354();
    vbuf = (void *)fn_800731B4(lbl_804D6CCC);
    {
        char *a = *(char **)(lbl_804D6CCC + 0x20);
        vt = *(char **)(a + 0x10);
    }
    ((void (*)(char *, void *, int))vt)(lbl_804D6CCC, vbuf, 1);
    lbl_8055758C = (char *)self + 0x18;
    sp = (char *)&vbuf;
    for (i = 0; i < 4; i++) {
        *(int *)sp = *(int *)sp;
        sp += 8;
    }
    {
        char *a = *(char **)lbl_80557588;
        vt = *(char **)(a + 0xc);
    }
    ((void (*)(char *, void *))vt)((char *)lbl_80557588, &vbuf);
}
