// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34();     virtual void v38(); virtual void f3C(char *, int);
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual int v80();
};

extern "C" char lbl_8046361D[];
extern "C" void *lbl_80557568;
extern "C" float lbl_80559670;
extern "C" float lbl_805594A4;
extern "C" float lbl_80559488;
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_8005631C(void *, int);
extern "C" VObj *fn_80050844(void *, int);
extern "C" int fn_8007F794(void *);
extern "C" float fn_8008538C();
extern "C" void fn_802D89BC(void);
extern "C" void fn_802D89C8(void);

extern "C" int fn_800C4F48(unsigned char *self)
{
    VObj *obj;

    obj = (VObj *)fn_8005631C(&lbl_80557568, 1);
    if (obj == 0)
        return 1;
    switch (self[0x18]) {
    case 0:
        fn_802D89BC();
        fn_802D89C8();
        OSReport(lbl_8046361D + 0x659);
        ((void (*)(void *, char *, int))(*(char **)obj)[0x3c])(obj, lbl_8046361D + 0x667, 0);
        if (fn_8007F794(fn_80050844(obj, 0)) != 0) {
            *(float *)(self + 0x28) = lbl_80559670 * fn_8008538C();
        } else {
            *(float *)(self + 0x28) = lbl_805594A4;
        }
        self[0x18] = self[0x18] + 1;
        break;
    case 1:
        *(float *)(self + 0x28) = *(float *)(self + 0x28) - lbl_805594A4;
        if (obj->v80() == 0) {
            if (*(float *)(self + 0x28) <= lbl_80559488) {
                OSReport(lbl_8046361D + 0x672);
                return 1;
            }
        }
        break;
    }
    return 2;
}
