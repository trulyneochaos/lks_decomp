// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Inner80142C98 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

extern "C" float fn_8013375C(void *, int *);
extern "C" unsigned long fn_8014A978(void);
extern "C" char *fn_8014B214(char *, int);
extern "C" void fn_8014A798(void *, float, int);

extern "C" int fn_80142C98(char *self, int arg)
{
    float f = fn_8013375C(self, &arg);
    int v = (*(Inner80142C98 **)(self + 0x10))->v2();
    char *p = (char *)fn_8014A978();
    fn_8014A798(fn_8014B214(p, (short)v), f, 0);
    return 0;
}
