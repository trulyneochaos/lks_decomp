// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_800651A8();
extern int fn_80067830();
extern void fn_80332888();
extern void fn_803327B0();
extern int fn_803307F8();
extern void fn_8007BBFC();
extern void fn_800FB108();
extern void fn_800FB14C();
extern void fn_80108CE0();
extern int fn_800FB230();
extern void fn_8007FAF4();
extern void fn_800FB38C();
extern void fn_800FB39C();
extern void fn_800FB8A8();
extern void fn_800FB8B0();
extern void fn_800FB268();
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804971D5[], lbl_804971AE[], lbl_8049C4BC[], lbl_8049C4A0[];
extern char lbl_80555838[], lbl_80555848[], lbl_80465C3C[];
extern char lbl_80555838[1], lbl_80555848[1], lbl_80465C3C[];
#pragma use_lmw_stmw on
void fn_801074E4(char *self, int arg)
{
    char obj[0x2c];
    int a;
    int d;
    int e;
    int f;
    int c;
    char *p;
    unsigned int i;
    int v;
    int orig;
    int pad[4];

    orig = *(int *)(fn_800651A8() + 0x1800);
    a = orig;
    if ((a & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
    }
    fn_80332888(&a);
    c = a;
    fn_803327B0(&a, &c);
    fn_8007BBFC(obj);
    obj[0x18] = 0;
    obj[0x19] = 0;
    *(int *)(obj + 0x1c) = 1;
    *(int *)(obj + 4) = orig;
    if (a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049C4BC, 0x3c, lbl_8049C4A0, lbl_80555838, lbl_80555848);
    }
    *(int *)(obj + 8) = *(int *)(a + 8);
    *(int *)(obj + 0xc) = arg;
    *(int *)(obj + 0x2c) = 0;
    fn_800651A8();
    d = fn_80067830();
    fn_803327B0(&a, &d);
    v = fn_803307F8(&a, 0);
    p = self + 4;
    for (i = 0; i < 9; i++) {
        fn_800FB108(p);
        e = v;
        fn_800FB14C(p, &e, obj);
        fn_80108CE0(self, p);
        if (fn_800FB230(p) != 0) {
            f = a;
            (*(void (**)(char *, int *, char *))(*(int *)(p + 4) + 0x5c))(p + 4, &f, obj);
            fn_8007FAF4(p + 4, lbl_80465C3C + 0xb, 1);
            fn_800FB38C(p, 0);
            fn_800FB39C(p, 0);
            fn_800FB8A8(p);
            fn_800FB8B0(p);
            fn_800FB268(p, 1);
        }
        p += 0x148;
    }
    self[0xbdc] = 1;
}

