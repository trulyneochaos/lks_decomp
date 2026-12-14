// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VBaseCEBD8 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void *); virtual void v5(void *); virtual void v6(void *); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
};

extern "C" void *lbl_80557568;
extern "C" void fn_800D0174(void *);
extern "C" void *fn_800651A8(void);
extern "C" void fn_800FFBE0(int, int);
extern "C" void *fn_801009C0(void);
extern "C" void *fn_80056614(void *, int);
extern "C" void *fn_800AEE70(void);
extern "C" void fn_800B2F50(void *, int, int);
extern "C" void fn_800BB010(int);

extern "C" void fn_800CEBD8(char *self)
{
    fn_800D0174(self);
    *(int *)(self + 0x20) = 1;
    *(char *)(self + 0x44) = 1;
    fn_800FFBE0((int)fn_800651A8() + 4, *(short *)(self + 0x2c));
    *(int *)(self + 0x30) = (int)fn_801009C0() + 4;
    ((VBaseCEBD8 *)fn_80056614(lbl_80557568, 1))->v4(self + 0x34);
    fn_800B2F50(fn_800AEE70(), 9, 0);
    fn_800BB010(0);
}
