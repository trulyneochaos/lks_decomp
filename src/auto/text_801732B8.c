// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct V801732B8 {
        virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(); virtual void v9(); virtual void v10(); virtual void v11();
};

struct S801732B8 {
    char pad[4];
    unsigned short w4;
    unsigned short w6;
};

struct T801732B8 {
    char pad[0x14];
    int field14;
};
extern "C" T801732B8 *fn_802EF168(void);
extern "C" S801732B8 *fn_800721C0(const char *);
extern "C" char *fn_8017FA20(int);
extern "C" int fn_801808D0(void);
extern "C" V801732B8 *fn_80180A94(char *);
extern "C" short fn_8016FEB0(void *);
extern "C" void fn_802EF4A4(void *, int);

extern int lbl_80555C18;
extern char lbl_804D846C[];

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_801732B8(void *self, int mode)
{
    if (mode != 1) {
        return 0;
    }
    {
        S801732B8 *s;
        char *p;
        V801732B8 *v;
        int n;
        int r;

        fn_802EF168();
        s = fn_800721C0(lbl_804D846C);
        n = s->w4 * s->w6 + 0x200;
        p = fn_8017FA20(n);
        lbl_80555C18 = fn_801808D0();
        v = fn_80180A94(p);
        r =         r = v->v3(n);
        fn_802EF168()->field14 = r;
        fn_802EF4A4(fn_802EF168(), fn_8016FEB0(self));
    }
    return 1;
}
