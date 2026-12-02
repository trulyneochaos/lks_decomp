#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Inner80141E6C {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};

extern "C" int fn_801336B4(void *, int *);
extern "C" int fn_8013360C(void *, int *);
extern "C" unsigned long fn_8014A978(void);
extern "C" void *fn_8014B214(void *, int);
extern "C" void fn_8014A29C(void *, int, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80141E6C(char *self, int arg)
{
    int v = (*(Inner80141E6C **)(self + 0x10))->v2();
    void *h = fn_8014B214((void *)fn_8014A978(), (short)v);
    int s = fn_801336B4(self, &arg);
    int t = fn_8013360C(self, &arg);
    fn_8014A29C(h, s, t);
    return 0;
}
