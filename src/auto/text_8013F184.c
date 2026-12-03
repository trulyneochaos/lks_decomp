// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" int fn_801336B4(void *, int *);
extern "C" float fn_8013375C(const char *, int *);
extern "C" int fn_8014B214(void *, int);
extern "C" unsigned long fn_8014A978(void);
extern "C" void fn_80149AF4(void *, unsigned int, unsigned short, float, float);
extern float lbl_8055A8AC;

class Inner8013F184 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

extern "C" int fn_8013F184(char *self, int arg)
{
    int cursor;
    int a;
    float f1;
    float f2;
    int b;

    cursor = arg;
    a = fn_801336B4(self, &cursor);
    f1 = fn_8013375C(self, &cursor);
    f2 = fn_8013375C(self, &cursor);
    b = (*(Inner8013F184 **)(self + 0x10))->v2();
    f2 *= lbl_8055A8AC;
    a = (short)fn_801336B4(self, &cursor);
    fn_8014B214((void *)fn_8014A978(), (short)b);
    fn_80149AF4(self, a, (unsigned short)a, f1, f2);
    return 0;
}
