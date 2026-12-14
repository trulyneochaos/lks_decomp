// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VBaseCEEDC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v3b(void *); virtual void v4(void *); virtual void v5(void *); virtual void v6(void *); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
};

extern "C" void *lbl_80557568;
extern "C" double lbl_805595C0;
extern "C" float lbl_80559668;

extern "C" void fn_801B4544(void);
extern "C" void fn_801B5834(void *, int);
extern "C" void *fn_80056614(void *, int);
extern "C" void fn_800D026C(float);
extern "C" void fn_800CEEDC(char *self)
{
    switch (*(int *)(self + 0x24)) {
    case 0:
        fn_801B4544();
        fn_801B5834(self, 1);
        ((VBaseCEEDC *)fn_80056614(lbl_80557568, 1))->v4(self + 0x34);
        *(int *)(self + 0x28) = 0;
        (*(int *)(self + 0x24))++;
        break;
    case 1:
        fn_800D026C((float)(*(int *)(self + 0x28) + 1 - lbl_805595C0) / lbl_80559668);
        if (++*(int *)(self + 0x28) >= 0x1e) {
            (*(int *)(self + 0x24))++;
        }
        break;
    case 2:
        *(int *)(self + 0x20) = 7;
        break;
    }
}
