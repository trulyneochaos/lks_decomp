// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_80169180(void);
extern void *fn_801A0F14(void);
extern void *fn_801A0F0C(void);
extern void *fn_801BD27C(void);
extern void fn_802EE2D8(void);
extern int fn_801ABD14(const void *);
extern void fn_802EE31C(void);
extern int fn_801BD548(void);
extern unsigned int fn_801BE3EC(void *);
extern unsigned int fn_801BE46C(void *);
extern void fn_803406C0(void *, int, unsigned int);
extern unsigned int fn_801BE3F8(void *);
extern unsigned int fn_801BE49C(void *);
extern int fn_801BF580(void *, unsigned int, int);
extern void *fn_8019BAA0(void);
extern unsigned int fn_801ABD24(const void *);
extern void *fn_8019B69C(void *, int);
extern void fn_802EE354(void);
extern void OSReport(const char *, const char *, ...);
extern const char lbl_80471076[];
extern const char lbl_804A5130[];
void fn_801ABB78(char *self)
{
    void *a;
    void *b;
    void *c;
    int d;
    unsigned int n;
    void *g;
    int r;

    fn_80169180();
    a = fn_801A0F14();
    fn_80169180();
    b = fn_801A0F0C();
    c = fn_801BD27C();
    fn_802EE2D8();
    if (fn_801ABD14(0) == 0) {
        fn_802EE2D8();
        fn_802EE354();
        return;
    }
    fn_802EE2D8();
    fn_802EE31C();
    fn_801BD27C();
    d = fn_801BD548();
    n = (fn_801BE3EC(c) >> 14) + 1;
    r = 1;
    fn_803406C0(a, 0, fn_801BE46C(c));
    fn_803406C0(b, 0, fn_801BE46C(c));
    if (d == 0) {
        n = fn_801BE3F8(c);
        r = 3;
        fn_803406C0(a, 0, fn_801BE49C(c));
        fn_803406C0(b, 0, fn_801BE49C(c));
    }
    *(unsigned char *)(self + 0x12e0) = fn_801BF580(c, n, r);
    g = fn_8019BAA0();
    *(unsigned int *)(self + 0x12e8) = fn_801ABD24(c);
    switch ((int)fn_801ABD24(c)) {
    case 0x12:
    case 0x14:
        *(void **)(self + 0x12e4) = fn_8019B69C(g, 0x22e);
        break;
    case 0x15:
    case 0x16:
        *(void **)(self + 0x12e4) = fn_8019B69C(g, 0x22f);
        break;
    }
    OSReport(lbl_80471076, lbl_80471076 + 0x58, lbl_804A5130);
}
