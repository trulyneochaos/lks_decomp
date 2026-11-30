#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Inner8014207C {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

extern "C" int fn_801336B4(void *, int *);
extern "C" unsigned long fn_8014A978(void);
extern "C" char *fn_8014B214(char *, int);
extern "C" void fn_8014943C(void *, int, int, int);

extern "C" int fn_8014207C(char *self, int arg)
{
    short s1 = (short)fn_801336B4(self, &arg);
    short s2 = (short)(*(Inner8014207C **)(self + 0x10))->v2();
    char *p = (char *)fn_8014A978();
    fn_8014943C(fn_8014B214(p, s2), 0xe, s1, 0);
    return 0;
}
