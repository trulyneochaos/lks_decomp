// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct V801B04A4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    void v8(); void v9(); void v10();
    virtual int v8(int);
};

extern char lbl_80471391[];
extern char lbl_804A5268[];

extern "C" void OSReport(const char *, ...);
extern "C" void fn_8018FCD0(void);
extern "C" int fn_80190480(void);
extern "C" void *fn_8017FA20(void);
extern "C" int fn_801808D0(void);
extern "C" V801B04A4 *fn_80180A94(void *);
extern "C" int fn_801722A4(void *);
extern "C" void fn_801B0350(void *, int, int, int, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_801B04A4(void *self, int mode)
{
    if (mode != 1) {
        return 0;
    }
    {
        V801B04A4 *v;
        int a, b, c, d;
        char *p;

        p = lbl_80471391;
        OSReport(lbl_80471391 + 0x27, lbl_804A5268);
        fn_8018FCD0();
        if (fn_80190480() != 0) {
            OSReport(p + 0x2b);
            return 0;
        }
        {
            void *h = fn_8017FA20();
            fn_801808D0();
            v = fn_80180A94(h);
        }
        a = v->v8(0x18);
        b = v->v8(0x14);
        c = v->v8(4);
        d = v->v8(4);
        fn_801722A4(self);
        fn_801B0350(self, a, b, c, d, v);
    }
    return 1;
}
