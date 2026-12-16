// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef struct Vec { float x, y, z; } Vec;
class IVObj {
public:
    virtual void v0() = 0; virtual void v1() = 0;
    virtual void setVector(float *p) = 0;
    virtual void v7() = 0;
    virtual void setVector2(float *p) = 0;
    virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
    virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0;
    virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void *v20() = 0;
};
extern "C" void *lbl_80557568;
extern "C" char *fn_80056288(void *);
extern "C" char *fn_8011E738(char *);
extern "C" float fn_803D4D3C(float, float, float);
extern "C" float PSVECMag(const void *);
extern "C" void fn_801B4544(void);
extern "C" int fn_801B6320(void);
extern "C" void fn_800EBE00(void *);
extern "C" void fn_800EC424(void *);
extern "C" void fn_8008DB80(void);
extern "C" void fn_8008DBB4(unsigned int);
extern "C" Vec lbl_804D9690;
extern "C" Vec lbl_804D96A8;
extern "C" Vec lbl_804D96B4;
extern "C" float lbl_804D6B80;
extern "C" float lbl_805593EC;
extern "C" float lbl_805593F0;
extern "C" float lbl_805593F8;
extern "C" float lbl_805593FC;
extern "C" float lbl_80559400;
extern "C" float lbl_80559404;
extern "C" double lbl_80559408;
extern "C" float lbl_80559410;
extern "C" float lbl_80559414;
extern "C" float lbl_80555228;
extern "C" float lbl_80557644;

#pragma push
#pragma name_mangling off
#pragma cplusplus on
extern "C" void fn_800B0A28(char *self)
{
    char *obj;
    char *st;

    obj = fn_80056288(lbl_80557568);
    st = fn_8011E738(*(char **)(self + 0x77e8));
    if (obj != 0) {
        ((IVObj *)obj)->setVector((float *)(self + 0x7864));
        ((IVObj *)obj)->setVector2((float *)(self + 0x7870));
        *(float *)(st + 0x2c) = *(float *)(obj + 0x3bc);
        *(float *)(st + 0x30) = *(float *)(obj + 0x3c0);
        *(float *)(st + 0x34) = *(float *)(obj + 0x3c4);
        *(unsigned int *)(st + 0x10) = *(unsigned int *)(*(char **)(obj + 0x3bc));
    } else {
        float zero = lbl_805593F0;
        float vec[3];
        *(float *)(st + 0x2c) = zero;
        *(float *)(st + 0x30) = zero;
        *(float *)(st + 0x34) = zero;
        vec[0] = zero;
        vec[1] = zero;
        vec[2] = zero;
        *(unsigned int *)(st + 0x10) = 1;
    }
    *(float *)(st + 0x14) = *(float *)(self + 0x7864);
    *(float *)(st + 0x18) = *(float *)(self + 0x7868);
    *(float *)(st + 0x1c) = *(float *)(self + 0x786c);
    *(float *)(st + 0x20) = *(float *)(self + 0x7870);
    *(float *)(st + 0x28) = *(float *)(self + 0x7878);
    *(float *)(st + 0x24) = *(float *)(self + 0x7874);
    *(float *)(st + 0x50) = lbl_805593F0;
    fn_801B4544();
    if (fn_801B6320() != 0) {
        char *p = *(char **)(self + 0x77e8);
        *(float *)(p + 0x668) = *(float *)(p + 0x668) + lbl_805593F8;
        if (!(lbl_805593EC < *(float *)(*(char **)(self + 0x77e8) + 0x668))) {
            *(float *)(*(char **)(self + 0x77e8) + 0x668) = lbl_805593EC;
        }
    } else {
        char *p = *(char **)(self + 0x77e8);
        *(float *)(p + 0x668) = *(float *)(p + 0x668) - lbl_805593F8;
        if (!(*(float *)(*(char **)(self + 0x77e8) + 0x668) < lbl_805593F0)) {
            *(float *)(*(char **)(self + 0x77e8) + 0x668) = lbl_805593F0;
        }
    }
    fn_800EBE00(*(void **)(self + 0x77e8));
    fn_800EC424(*(void **)(self + 0x77e8));
    fn_800EBE00(*(void **)(self + 0x77ec));
    fn_800EC424(*(void **)(self + 0x77ec));
    fn_8008DB80();
    lbl_804D9690.x = *(float *)(st + 0x14);
    lbl_804D9690.y = *(float *)(st + 0x18);
    lbl_804D9690.z = *(float *)(st + 0x1c);
    lbl_804D96A8.x = *(float *)(st + 0x20);
    lbl_804D96A8.y = *(float *)(st + 0x24);
    lbl_804D96A8.z = *(float *)(st + 0x28);
    lbl_80557644 = PSVECMag((const void *)(st + 0x2c));
    lbl_804D96B4.x = *(float *)(st + 0x2c);
    lbl_804D96B4.y = *(float *)(st + 0x30);
    lbl_804D96B4.z = *(float *)(st + 0x34);
    fn_8008DBB4((unsigned int)st);
    {
        float t = *(float *)(st + 0x2c) * *(float *)(st + 0x2c) + *(float *)(st + 0x30) * *(float *)(st + 0x30) + *(float *)(st + 0x34) * *(float *)(st + 0x34);
        if (lbl_805593F0 < t) {
            lbl_80555228 = lbl_805593EC;
        } else {
            lbl_80555228 = lbl_80555228 - lbl_805593FC;
            if (lbl_80555228 < lbl_80559400) {
                lbl_80555228 = lbl_80559400;
            }
        }
    }
    {
        float a = lbl_80559404 + (lbl_804D96A8.y - lbl_804D96B4.y);
        float r = fn_803D4D3C(a, lbl_80559408, 0.0f);
        lbl_804D96B4.z = lbl_804D96A8.z;
        lbl_804D96B4.x = lbl_804D96A8.x;
        lbl_804D96B4.y = lbl_804D96B4.y + (r - lbl_80559410) * lbl_80559414;
    }
}
