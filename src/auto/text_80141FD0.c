// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef struct {
    unsigned short count;
    unsigned short flags;
    float value;
} Cmd80141FD0;

class Inner80141FD0 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_801336B4(void *, int *);
extern "C" float fn_8013375C(void *, int *);
extern "C" unsigned long fn_8014A978(void);
extern "C" char *fn_8014B214(char *, int);
extern "C" void fn_8014943C(void *, int, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80141FD0(char *self, int arg)
{
    int d;
    short s1 = (short)fn_801336B4(self, &arg);
    float f = fn_8013375C(self, &arg);
    int v = (*(Inner80141FD0 **)(self + 0x10))->v2();
    char *p = (char *)fn_8014A978();
    char *q = fn_8014B214(p, (short)v);
    ((Cmd80141FD0 *)&d)->count = (*(Inner80141FD0 **)(self + 0x10))->v2();
    ((Cmd80141FD0 *)&d)->value = f;
    fn_8014943C(q, 0xd, s1, &d);
    return 0;
}
