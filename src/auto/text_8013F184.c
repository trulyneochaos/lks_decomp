// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
    short a;
    short a2;
    float f1;
    float f2;
    float f3;
    float f4;
    int b;

    cursor = arg;
    a = (short)fn_801336B4(self, &cursor);
    f1 = fn_8013375C(self, &cursor);
    f2 = fn_8013375C(self, &cursor);
    f3 = lbl_8055A8AC * f2;
    b = (*(Inner8013F184 **)(self + 0x10))->v2();
    a2 = (short)fn_801336B4(self, &cursor);
    fn_8014B214((void *)fn_8014A978(), (short)b);
    fn_80149AF4(self, a, a2, f1, f3);
    return 0;
}
