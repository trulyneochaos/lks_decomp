// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VObj {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(void *); virtual void v18(void *); virtual void v1C(void *);
    virtual void v20(); virtual void f24(int); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(char *, int); virtual int f3C();
};

extern "C" char lbl_8046361D[];
extern "C" void *lbl_80557568;
extern "C" float lbl_80559488;
extern "C" float lbl_805594A4;
extern "C" float lbl_80559720;
extern "C" float lbl_80559724;
extern "C" float lbl_80554F98;
extern "C" void *fn_8005631C(void *, int);
extern "C" void fn_8004C018();
extern "C" VObj *fn_80050844(void *, int);
extern "C" int fn_8007F794(VObj *);
extern "C" float fn_8008538C();
extern "C" void fn_801B4544(float);
extern "C" void *fn_801B62B8();
extern "C" void fn_800E9268(void *, void *, void *, void *, void *);

extern "C" int fn_800C50D4(unsigned char *self)
{
    VObj *obj;
    unsigned char c;
    float f;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    void *p1;
    void *p2;

    obj = (VObj *)fn_8005631C(lbl_80557568, 1);
    if (obj == 0)
        return 1;
    fn_8004C018();
    obj->v18(0);
    switch (self[0x18]) {
    case 0:
        obj->v38(lbl_8046361D + 0x680, 0);
        if (fn_8007F794((VObj *)fn_80050844(obj, 0)) != 0) {
            *(float *)(self + 0x28) = fn_8008538C();
        } else {
            *(float *)(self + 0x28) = lbl_805594A4;
        }
        self[0x18] = self[0x18] + 1;
        break;
    case 1:
        f = lbl_80559488;
        *(float *)(self + 0x40) = f;
        *(float *)(self + 0x38) = f;
        *(float *)(self + 0x3c) = f;
        if (*(float *)(self + 0x28) > lbl_80559720) {
            *(float *)(self + 0x30) = f;
            *(float *)(self + 0x2c) = f;
            *(float *)(self + 0x34) = lbl_80559724;
            fn_801B4544(*(float *)(self + 0x28));
            f1 = 0.0f;
            p2 = fn_801B62B8();
            fn_800E9268((char *)&f1 + 8, (char *)&f1 + 4, (char *)&f1, (char *)&f1 - 4, p2);
            obj->v14(&f1);
        }
        obj->v1C(&f);
        *(float *)(self + 0x28) = *(float *)(self + 0x28) - lbl_805594A4;
        if (obj->f3C() != 0)
            break;
        if (*(float *)(self + 0x28) <= lbl_80559488)
            return 1;
        break;
    }
    return 2;
}
