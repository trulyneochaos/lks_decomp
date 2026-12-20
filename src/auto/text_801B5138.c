// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern void fn_800724AC(float *v);
extern float fn_80079E34(void *self, int index);
extern void fn_8008A03C(void *p, float *out);
extern void *fn_8005FE94(int);
extern int fn_80181F60(void *a, int b);
extern void fn_80050D1C(void);
extern float fn_8022904C(void);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float x, float y, float z);
extern void PSMTXMultVec(float *m, float *v, float *out);
extern void fn_8004BFF4(float *dst, float *a, float *b);
extern void fn_800E7670(void *p);
extern void fn_800E9268(void *a, void *b, void *c, void *d, void *e);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
extern int fn_8008D1F8(float *out, float a0, float a1, float l1, float l2);
extern void fn_8004BDB4(float *dst, float *src);
extern void fn_8004E590(void *self, float f);
extern int fn_8018E73C(int i);
extern char lbl_804D6B80[];
extern char lbl_804D8578[];
extern float lbl_80555DF0, lbl_80555DF4, lbl_8055B8EC, lbl_8055B8F0, lbl_8055B8F4, lbl_8055B8F8;
extern float lbl_805556C0, lbl_8055B8B0, lbl_8055B8C0, lbl_8055B8D0;
extern float lbl_8055B8FC, lbl_8055B900, lbl_8055B904, lbl_8055B908, lbl_8055B90C;
#endif
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800724AC(float *v);
extern "C" float fn_80079E34(void *self, int index);
extern "C" void fn_8008A03C(void *p, float *out);
extern "C" void *fn_8005FE94(int);
extern "C" int fn_80181F60(void *a, int b);
extern "C" void fn_80050D1C(void);
extern "C" float fn_8022904C(void);
extern "C" void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float x, float y, float z);
extern "C" void PSMTXMultVec(float *m, float *v, float *out);
extern "C" void fn_8004BFF4(float *dst, float *a, float *b);
extern "C" void fn_800E7670(void *p);
extern "C" void fn_800E9268(void *a, void *b, void *c, void *d, void *e);
extern "C" float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
extern "C" int fn_8008D1F8(float *out, float a0, float a1, float l1, float l2);
extern "C" void fn_8004BDB4(float *dst, float *src);
extern "C" void fn_8004E590(void *self, float f);
extern "C" int fn_8018E73C(int i);
extern "C" char lbl_804D6B80[];
extern "C" char lbl_804D8578[];
extern "C" float lbl_80555DF0, lbl_80555DF4, lbl_8055B8EC, lbl_8055B8F0, lbl_8055B8F4, lbl_8055B8F8;
extern "C" float lbl_805556C0, lbl_8055B8B0, lbl_8055B8C0, lbl_8055B8D0;
extern "C" float lbl_8055B8FC, lbl_8055B900, lbl_8055B904, lbl_8055B908, lbl_8055B90C;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_801B5138(char *self, char *arg1, char *arg2)
{
    class Comp {
    public:
        virtual void v0() = 0;
        virtual void v4() = 0;
        virtual void v8() = 0;
        virtual void vc() = 0;
        virtual void v10() = 0;
        virtual void v14(float *) = 0;
        virtual void v18(float *, int) = 0;
        virtual void v1c() = 0;
        virtual void v20(float *) = 0;
        virtual void v24() = 0;
        virtual void v28() = 0;
        virtual void v2c() = 0;
        virtual void v30() = 0;
        virtual void v34() = 0;
        virtual void v38(int, int) = 0;
        virtual void v3c() = 0;
        virtual void v40() = 0;
        virtual void v44() = 0;
        virtual void v48() = 0;
        virtual void v4c() = 0;
        virtual void v50() = 0;
        virtual void v54() = 0;
        virtual void v58() = 0;
        virtual void v5c() = 0;
        virtual void v60() = 0;
        virtual void v64() = 0;
        virtual void v68() = 0;
        virtual void v6c() = 0;
        virtual void v70() = 0;
        virtual void v74() = 0;
        virtual void v78() = 0;
        virtual void v7c() = 0;
        virtual void v80() = 0;
        virtual void v84() = 0;
        virtual void v88() = 0;
        virtual void *v8c() = 0;
    };
    float f30, f31, f29;
    float v74[4];
    float v68[4];
    float v5c[4];
    float m80[16];
    float v50[4];
    float v44[4];
    float v38[4];
    float v2c[4];
    float v20[4];
    float v14[4];
    char *r;
    Comp *comp = (Comp *)arg2;

    if (arg1 == 0 || arg2 == 0)
        return;
    fn_800724AC((float *)lbl_804D6B80);
    f30 = fn_80079E34(lbl_804D8578, 0);
    f31 = f30 * f30;
    comp->v18(v74, 0x74);
    comp->v20(v68);
    fn_8008A03C(*(void **)(arg1 + 0x9c), v5c);
    f29 = lbl_80555DF0;
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0) != 0) {
        f29 = f29 * lbl_80555DF4;
        f29 = f29 * f31;
        f29 = f29 * lbl_8055B8EC;
        fn_80050D1C();
        f29 = f29 * fn_8022904C();
    }
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(m80, lbl_8055B8B0, lbl_8055B8F0 * v5c[1], lbl_8055B8B0);
    v50[0] = lbl_8055B8B0;
    v50[1] = lbl_8055B8B0;
    v50[2] = lbl_8055B8B0;
    v50[1] = lbl_8055B8F8 * *(float *)(self + 0xb34) + lbl_8055B8C0 * f29 * (f30 > lbl_8055B8B0 ? lbl_8055B8D0 : lbl_8055B8F4);
    *(float *)(self + 0xb34) = v50[1];
    PSMTXMultVec(m80, v50, v44);
    fn_8004BFF4(v38, v74, v44);
    r = (char *)comp->v8c();
    fn_800E7670(r);
    *(float *)(r + 0) = lbl_805556C0;
    *(float *)(r + 4) = lbl_805556C0;
    *(float *)(r + 8) = lbl_805556C0;
    fn_800E9268(v38, v2c, v20, v14, r);
    {
        float a = Atan2FIdx__Q24nw4r4mathFff(v44[2] - lbl_8055B8D0, v44[0]) * lbl_8055B8FC;
        if (!(a > lbl_8055B900)) {
            fn_8008D1F8(v2c + 2, v2c[2], lbl_8055B904, lbl_8055B908, lbl_8055B900);
            v38[0] = v44[0];
            v38[1] = v44[1];
            v38[2] = v44[2];
            v38[2] = lbl_8055B90C;
            fn_8004BDB4(v38, (float *)lbl_804D6B80);
            comp->v14(v38);
        }
        fn_8004E590(arg2, v2c[2]);
    }
    if (!(f31 > lbl_8055B8B0)) {
        comp->v38(0, 0x11);
    } else if (lbl_80555DF0 > *(float *)(self + 0xb34)) {
        comp->v38(2, 0x11);
    } else {
        comp->v38(1, 0x11);
    }
}
