#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Inner8013B814 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

extern "C" int fn_801336B4(void *, int *);
extern "C" unsigned long fn_8014A978(void);
extern "C" int fn_8014B214(void *, int);
extern "C" void fn_80148D08(void *, int);
extern "C" void fn_80148BBC(void *, int, int);

extern "C" int fn_8013B814(char *self, int arg)
{
    unsigned short s = (unsigned short)fn_801336B4(self, &arg);
    int v = (*(Inner8013B814 **)(self + 0x10))->v2();
    char *h = (char *)fn_8014B214((void *)fn_8014A978(), (short)v);
    fn_80148D08(h, 1);
    fn_80148BBC(h, s, 0);
    return 1;
}
